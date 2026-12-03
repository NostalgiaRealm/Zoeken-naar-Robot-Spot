// Shows the 640x480 palette screen with WebGL2: palette indices and the system palette as textures, looked up and
// scaled in the fragment shader, fitted 4:3 into the viewport buffer. Two filters: "sharp bilinear" (square pixels,
// edges blended over one output pixel) and nearest neighbour (every output pixel takes one source pixel).
import { W, H } from '../channel.js';

const VS = `#version 300 es
in vec2 p; out vec2 uv;
void main() { uv = vec2(p.x * 0.5 + 0.5, 0.5 - p.y * 0.5); gl_Position = vec4(p, 0.0, 1.0); }`;
const FS = `#version 300 es
precision highp float; precision highp usampler2D;
uniform usampler2D idx; uniform sampler2D pal; uniform vec2 scale; uniform bool nearest;
in vec2 uv; out vec4 o;
vec3 col(ivec2 q) { q = clamp(q, ivec2(0), ivec2(${W - 1}, ${H - 1})); uint i = texelFetch(idx, q, 0).r; return texelFetch(pal, ivec2(int(i), 0), 0).rgb; }
void main() {
  if (nearest) { o = vec4(col(ivec2(floor(uv * vec2(${W}.0, ${H}.0)))), 1.0); return; }
  vec2 t = uv * vec2(${W}.0, ${H}.0) - 0.5;
  ivec2 b = ivec2(floor(t)); vec2 f = fract(t);
  vec2 r = clamp((f - 0.5) * scale + 0.5, 0.0, 1.0);
  vec3 c = mix(mix(col(b), col(b + ivec2(1, 0)), r.x), mix(col(b + ivec2(0, 1)), col(b + ivec2(1, 1)), r.x), r.y);
  o = vec4(c, 1.0);
}`;

export class Renderer {
  constructor(canvas) {
    this.canvas = canvas;
    const gl = this.gl = canvas.getContext('webgl2', { antialias: false, alpha: false, preserveDrawingBuffer: false, powerPreference: 'low-power' });
    if (!gl) throw new Error('WebGL2 is niet beschikbaar in deze browser.');
    const sh = (t, src) => { const s = gl.createShader(t); gl.shaderSource(s, src); gl.compileShader(s); if (!gl.getShaderParameter(s, gl.COMPILE_STATUS)) throw new Error(gl.getShaderInfoLog(s)); return s; };
    const pr = this.prog = gl.createProgram();
    gl.attachShader(pr, sh(gl.VERTEX_SHADER, VS)); gl.attachShader(pr, sh(gl.FRAGMENT_SHADER, FS)); gl.linkProgram(pr);
    if (!gl.getProgramParameter(pr, gl.LINK_STATUS)) throw new Error(gl.getProgramInfoLog(pr));
    gl.useProgram(pr);
    const vb = gl.createBuffer(); gl.bindBuffer(gl.ARRAY_BUFFER, vb);
    gl.bufferData(gl.ARRAY_BUFFER, new Float32Array([-1, -1, 1, -1, -1, 1, 1, 1]), gl.STATIC_DRAW);
    const loc = gl.getAttribLocation(pr, 'p'); gl.enableVertexAttribArray(loc); gl.vertexAttribPointer(loc, 2, gl.FLOAT, false, 0, 0);
    this.idxTex = this.tex(0, gl.R8UI, W, H, gl.RED_INTEGER);
    this.palTex = this.tex(1, gl.RGBA8, 256, 1, gl.RGBA);
    gl.uniform1i(gl.getUniformLocation(pr, 'idx'), 0); gl.uniform1i(gl.getUniformLocation(pr, 'pal'), 1);
    this.uScale = gl.getUniformLocation(pr, 'scale'); this.uNearest = gl.getUniformLocation(pr, 'nearest');
    gl.pixelStorei(gl.UNPACK_ALIGNMENT, 1);
    this.pal = new Uint8Array(256 * 4).fill(255); this.lastPal = new Uint8Array(768); this.palValid = false;
    this.stage = { x: 0, y: 0, w: W, h: H }; this.nearest = false;
  }
  tex(unit, ifmt, w, h, fmt) {
    const gl = this.gl, t = gl.createTexture();
    gl.activeTexture(gl.TEXTURE0 + unit); gl.bindTexture(gl.TEXTURE_2D, t);
    gl.texStorage2D(gl.TEXTURE_2D, 1, ifmt, w, h);
    for (const p of [gl.TEXTURE_MIN_FILTER, gl.TEXTURE_MAG_FILTER]) gl.texParameteri(gl.TEXTURE_2D, p, gl.NEAREST);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_S, gl.CLAMP_TO_EDGE); gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_T, gl.CLAMP_TO_EDGE);
    void fmt; return t;
  }
  /** frame: Uint8Array view of one slot (W*H indices then 768 palette bytes) */
  upload(frame) {
    const gl = this.gl;
    gl.activeTexture(gl.TEXTURE0); gl.bindTexture(gl.TEXTURE_2D, this.idxTex);
    gl.texSubImage2D(gl.TEXTURE_2D, 0, 0, 0, W, H, gl.RED_INTEGER, gl.UNSIGNED_BYTE, frame.subarray(0, W * H));
    const p = frame.subarray(W * H, W * H + 768);
    let same = this.palValid;
    if (same) for (let i = 0; i < 768; i++) if (p[i] !== this.lastPal[i]) { same = false; break; }
    if (!same) {
      this.lastPal.set(p); this.palValid = true;
      for (let i = 0; i < 256; i++) { this.pal[i * 4] = p[i * 3]; this.pal[i * 4 + 1] = p[i * 3 + 1]; this.pal[i * 4 + 2] = p[i * 3 + 2]; }
      gl.activeTexture(gl.TEXTURE1); gl.bindTexture(gl.TEXTURE_2D, this.palTex);
      gl.texSubImage2D(gl.TEXTURE_2D, 0, 0, 0, 256, 1, gl.RGBA, gl.UNSIGNED_BYTE, this.pal);
    }
  }
  /** size the drawing buffer: bufW x bufH device pixels for a cssW x cssH canvas; the stage is fitted 4:3, or is
   * `whole` times 640x480 (nearest neighbour, pixel perfect), centred on black */
  resize(bufW, bufH, whole = 0) {
    const c = this.canvas, max = this.gl.getParameter(this.gl.MAX_RENDERBUFFER_SIZE);
    const k = Math.min(1, max / Math.max(bufW, bufH));
    bufW = Math.max(1, Math.round(bufW * k)); bufH = Math.max(1, Math.round(bufH * k));
    if (c.width !== bufW || c.height !== bufH) { c.width = bufW; c.height = bufH; }
    const s = whole || Math.min(bufW / W, bufH / H), w = Math.round(W * s), h = Math.round(H * s);
    this.stage = { x: Math.floor((bufW - w) / 2), y: Math.floor((bufH - h) / 2), w, h };
  }
  draw() {
    const gl = this.gl, s = this.stage;
    gl.viewport(0, 0, this.canvas.width, this.canvas.height);
    gl.clearColor(0, 0, 0, 1); gl.clear(gl.COLOR_BUFFER_BIT);
    gl.viewport(s.x, this.canvas.height - s.y - s.h, s.w, s.h);
    gl.uniform2f(this.uScale, s.w / W, s.h / H); gl.uniform1i(this.uNearest, this.nearest ? 1 : 0);
    gl.drawArrays(gl.TRIANGLE_STRIP, 0, 4);
  }
}

/** Canvas 2D fallback when WebGL2 is missing: palette lookup on the CPU, nearest upscale to a whole multiple,
 * then one smoothed scale to the stage (the same "sharp bilinear" look), or one unsmoothed scale for nearest. */
export class Renderer2D {
  constructor(canvas) {
    this.canvas = canvas; this.ctx = canvas.getContext('2d', { alpha: false });
    if (!this.ctx) throw new Error('Canvas is niet beschikbaar in deze browser.');
    this.src = document.createElement('canvas'); this.src.width = W; this.src.height = H;
    this.sctx = this.src.getContext('2d', { alpha: false });
    this.img = this.sctx.createImageData(W, H); this.px = new Uint32Array(this.img.data.buffer);
    this.lut = new Uint32Array(256); this.up = document.createElement('canvas'); this.uctx = this.up.getContext('2d', { alpha: false });
    this.k = 0; this.stage = { x: 0, y: 0, w: W, h: H }; this.nearest = false;
  }
  upload(frame) {
    const p = frame.subarray(W * H, W * H + 768), lut = this.lut;
    for (let i = 0; i < 256; i++) lut[i] = 0xff000000 | (p[i * 3 + 2] << 16) | (p[i * 3 + 1] << 8) | p[i * 3];
    const px = this.px; for (let i = 0; i < W * H; i++) px[i] = lut[frame[i]];
    this.sctx.putImageData(this.img, 0, 0);
    if (this.k > 1) { this.uctx.imageSmoothingEnabled = false; this.uctx.drawImage(this.src, 0, 0, W * this.k, H * this.k); }
  }
  resize(bufW, bufH, whole = 0) {
    const c = this.canvas;
    bufW = Math.max(1, Math.min(8192, bufW)); bufH = Math.max(1, Math.min(8192, bufH));
    if (c.width !== bufW || c.height !== bufH) { c.width = bufW; c.height = bufH; }
    const s = whole || Math.min(bufW / W, bufH / H), w = Math.round(W * s), h = Math.round(H * s);
    this.stage = { x: Math.floor((bufW - w) / 2), y: Math.floor((bufH - h) / 2), w, h };
    const k = Math.max(1, Math.min(4, Math.ceil(s)));
    if (k !== this.k) { this.k = k; this.up.width = W * k; this.up.height = H * k; if (k > 1) { this.uctx.imageSmoothingEnabled = false; this.uctx.drawImage(this.src, 0, 0, W * k, H * k); } }
  }
  draw() {
    const g = this.ctx, s = this.stage;
    g.fillStyle = '#000'; g.fillRect(0, 0, this.canvas.width, this.canvas.height);
    if (this.nearest) { g.imageSmoothingEnabled = false; g.drawImage(this.src, s.x, s.y, s.w, s.h); return; }
    g.imageSmoothingEnabled = true; g.imageSmoothingQuality = 'medium';
    g.drawImage(this.k > 1 ? this.up : this.src, s.x, s.y, s.w, s.h);
  }
}
