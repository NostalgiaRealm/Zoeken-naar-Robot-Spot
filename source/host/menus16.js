// USER menus: menu objects and resources, the menu bar, popup menus as real windows (class #32768) and the
// modal menu loop (mouse and keyboard), accelerator tables, and the system-menu commands used by the game.
// The drawing follows the Windows 3.1 look (System font, white menu, inverted selection); sizes are host chrome,
// not original game code.
import { R, Rgn } from './gdi16.js';
import { WM, WS, SYSCOLORS } from './user16.js';

const MF = { GRAYED: 1, DISABLED: 2, BITMAP: 4, CHECKED: 8, POPUP: 0x10, MENUBARBREAK: 0x20, MENUBREAK: 0x40, END: 0x80,
  OWNERDRAW: 0x100, BYPOSITION: 0x400, SEPARATOR: 0x800, HILITE: 0x80, HELP: 0x4000 };
const BAR_PAD = 8, POP_ITEM_H = 18, POP_SEP_H = 8, POP_LEFT = 16, POP_RIGHT = 13;   // item height, width and top edge measured on Windows 3.1 (validation/pixel-compare)

export function installMenus(m, sys) {
  const H = m.handlers, U = sys.user, gdi = sys.gdi;
  const s16 = v => (v << 16) >> 16;

  // ---------------- menu objects ----------------
  function newMenu(popup) { const h = U.nextMenu; U.nextMenu += 2; U.menus.set(h, { h, popup, items: [] }); return h; }
  const M = h => U.menus.get(h & 0xffff) || null;
  U.M = M;
  function parseTemplate(d) {
    let p = 4;   // versionNumber, offset
    const level = popup => {
      const h = newMenu(popup); const menu = M(h);
      for (;;) {
        if (p + 2 > d.length) break;
        const flags = d[p] | (d[p + 1] << 8); p += 2;
        let id = 0;
        if (!(flags & MF.POPUP)) { id = d[p] | (d[p + 1] << 8); p += 2; }
        let t = ''; while (d[p]) t += sys.cp1252(d[p++]); p++;
        const it = { id, text: t, flags: flags & ~MF.END & ~(t || (flags & MF.POPUP) ? 0 : 0), sub: 0, bmpChecked: 0, bmpUnchecked: 0 };
        if (!t && !(flags & MF.POPUP) && !id) it.flags |= MF.SEPARATOR;
        if (flags & MF.POPUP) it.sub = level(true);
        menu.items.push(it);
        if (flags & MF.END) break;
      }
      return h;
    };
    return level(false);
  }
  U.loadMenu = function (hInst, name) {
    const d = m.loadResourceData(hInst, typeof name === 'number' ? name : String(name).toUpperCase(), 4);
    return d ? parseTemplate(d) : 0;
  };
  U.destroyMenu = function destroy(h) {
    const mn = M(h); if (!mn) return 0;
    for (const it of mn.items) if (it.sub) destroy(it.sub);
    U.menus.delete(h & 0xffff); return 1;
  };
  /** find an item by command id (searching popups) or by position: {menu, index, item} */
  function find(h, which, flags) {
    const mn = M(h); if (!mn) return null;
    if (flags & MF.BYPOSITION) return which < mn.items.length ? { menu: mn, index: which, item: mn.items[which] } : null;
    for (let i = 0; i < mn.items.length; i++) {
      const it = mn.items[i];
      if (!(it.flags & MF.POPUP) && it.id === which && !(it.flags & MF.SEPARATOR)) return { menu: mn, index: i, item: it };
      if (it.sub) { const r = find(it.sub, which, 0); if (r) return r; }
    }
    return null;
  }

  H['USER.LoadMenu'] = (hInst, name) => U.loadMenu(hInst, m.resName(name));
  H['USER.DestroyMenu'] = h => U.destroyMenu(h);
  H['USER.GetMenu'] = hwnd => { const w = U.W(hwnd); return w && !(w.style & WS.CHILD) ? w.menu : 0; };
  H['USER.SetMenu'] = (hwnd, h) => {
    const w = U.W(hwnd); if (!w || (w.style & WS.CHILD)) return 0;
    const had = !!w.menu; w.menu = h;
    if (had !== !!h) { const oc = { ...w.client }; U.calcClient(w); if (U.visible(w)) U.invalidateAll(w);
      const cw = w.client.r - w.client.l, ch = w.client.b - w.client.t;
      if (cw !== oc.r - oc.l || ch !== oc.b - oc.t) U.send(hwnd, WM.SIZE, 0, ((ch & 0xffff) << 16) | (cw & 0xffff)); }
    else { w.ncPaint = true; U.paintPending = true; }
    return 1;
  };
  H['USER.DrawMenuBar'] = hwnd => { const w = U.W(hwnd); if (w) { w.ncPaint = true; U.paintPending = true; } };
  H['USER.GetSubMenu'] = (h, pos) => { const mn = M(h); const it = mn && mn.items[pos]; return it && it.sub ? it.sub : 0; };
  H['USER.GetMenuItemCount'] = h => { const mn = M(h); return mn ? mn.items.length : 0xffff; };
  H['USER.GetMenuItemID'] = (h, pos) => { const mn = M(h); const it = mn && mn.items[pos]; if (!it) return 0xffff; return it.sub ? 0xffff : it.id; };
  H['USER.GetMenuState'] = (h, which, flags) => {
    const f = find(h, which, flags); if (!f) return 0xffff;
    const it = f.item; return it.sub ? ((M(it.sub).items.length << 8) | (it.flags & 0xff)) : it.flags & 0xffff;
  };
  H['USER.GetMenuString'] = (h, which, buf, n, flags) => { const f = find(h, which, flags); return f ? m.putStr(buf, f.item.text, n) : 0; };
  H['USER.CheckMenuItem'] = (h, which, flags) => {
    const f = find(h, which, flags); if (!f) return 0xffff;
    const old = f.item.flags & MF.CHECKED; f.item.flags = (f.item.flags & ~MF.CHECKED) | (flags & MF.CHECKED); return old;
  };
  H['USER.EnableMenuItem'] = (h, which, flags) => {
    const f = find(h, which, flags); if (!f) return 0xffff;
    const old = f.item.flags & 3; f.item.flags = (f.item.flags & ~3) | (flags & 3);
    if (old !== (flags & 3)) barChanged(h);
    return old;
  };
  function barChanged(h) { for (const w of U.wins.values()) if (w.menu === h) { w.ncPaint = true; U.paintPending = true; } }
  function itemFrom(flags, id, data) {
    const it = { id: flags & MF.POPUP ? 0 : id, text: '', flags: flags & ~(MF.BYPOSITION | MF.END), sub: flags & MF.POPUP ? id : 0, bmpChecked: 0, bmpUnchecked: 0 };
    if (flags & MF.SEPARATOR) it.text = '';
    else if (flags & MF.BITMAP) it.bitmap = data & 0xffff;
    else if (flags & MF.OWNERDRAW) it.data = data;
    else it.text = data ? m.str(data) : '';
    return it;
  }
  H['USER.InsertMenu'] = (h, pos, flags, id, data) => {
    const mn = M(h); if (!mn) return 0;
    let idx = mn.items.length;
    if (s16(pos) !== -1) { if (flags & MF.BYPOSITION) idx = Math.min(pos, mn.items.length); else { const f = find(h, pos, 0); if (f) { f.menu.items.splice(f.index, 0, itemFrom(flags, id, data)); barChanged(h); return 1; } } }
    mn.items.splice(idx, 0, itemFrom(flags, id, data)); barChanged(h); return 1;
  };
  H['USER.AppendMenu'] = (h, flags, id, data) => { const mn = M(h); if (!mn) return 0; mn.items.push(itemFrom(flags, id, data)); barChanged(h); return 1; };
  H['USER.ModifyMenu'] = (h, pos, flags, id, data) => {
    const f = find(h, pos, flags); if (!f) return 0;
    const it = itemFrom(flags, id, data); it.bmpChecked = f.item.bmpChecked; it.bmpUnchecked = f.item.bmpUnchecked;
    f.menu.items[f.index] = it; barChanged(h); return 1;
  };
  H['USER.DeleteMenu'] = (h, pos, flags) => {
    const f = find(h, pos, flags); if (!f) return 0;
    if (f.item.sub) U.destroyMenu(f.item.sub);
    f.menu.items.splice(f.index, 1); barChanged(h); return 1;
  };
  H['USER.RemoveMenu'] = (h, pos, flags) => { const f = find(h, pos, flags); if (!f) return 0; f.menu.items.splice(f.index, 1); barChanged(h); return 1; };
  H['USER.CreateMenu'] = () => newMenu(false);
  H['USER.CreatePopupMenu'] = () => newMenu(true);
  H['USER.GetMenuCheckMarkDimensions'] = () => (POP_ITEM_H << 16) | 13;
  H['USER.SetMenuItemBitmaps'] = (h, pos, flags, hUn, hCh) => { const f = find(h, pos, flags); if (!f) return 0; f.item.bmpUnchecked = hUn; f.item.bmpChecked = hCh; return 1; };
  H['USER.GetSystemMenu'] = (hwnd, revert) => { const w = U.W(hwnd); if (!w) return 0; if (!w.sysMenuH || revert) w.sysMenuH = sysMenu(w); return revert ? 0 : w.sysMenuH; };
  H['USER.HiliteMenuItem'] = () => 1;

  // system menu (Windows 3.1 Dutch would be "Herstellen ... Sluiten"; the game window is always maximized, so only Close
  // and the task switch matter)
  function sysMenu(w) {
    const h = newMenu(true); const mn = M(h);
    const add = (id, text, flags = 0) => mn.items.push({ id, text, flags, sub: 0 });
    add(0xf120, '&Restore', MF.GRAYED); add(0xf010, '&Move', w.style & WS.MAXIMIZE ? MF.GRAYED : 0); add(0xf000, '&Size', MF.GRAYED);
    add(0xf020, 'Mi&nimize', MF.GRAYED); add(0xf030, 'Ma&ximize', MF.GRAYED); add(0, '', MF.SEPARATOR);
    add(0xf060, '&Close\tAlt+F4'); add(0, '', MF.SEPARATOR); add(0xf140, 'S&witch To...\tCtrl+Esc', MF.GRAYED);
    return h;
  }

  // ---------------- layout and drawing ----------------
  const font = () => sys.fontFor('System', 700);
  function barLayout(w) {
    const mn = M(w.menu); if (!mn) return [];
    const f = font(); let x = w.client.l - (U.ncSizes(w).l ? 0 : 0);
    const n = U.ncSizes(w);
    const l = w.rect.l + n.l, r = w.rect.r - n.r, top = w.client.t - 19;
    x = l; const out = [];
    mn.items.forEach((it, i) => {
      const tw = it.bitmap ? 16 : sys.textExtent(f, sys.stripPrefix(it.text).text);
      let rc = { l: x, t: top, r: x + tw + 2 * BAR_PAD, b: top + 18 };
      if (it.flags & MF.HELP) { const rest = mn.items.slice(i).reduce((a, b) => a + sys.textExtent(f, sys.stripPrefix(b.text).text) + 2 * BAR_PAD, 0); rc = R.off(rc, Math.max(0, r - rest - x), 0); }
      out.push({ it, i, rc }); x = rc.r;
    });
    return out;
  }
  U.drawMenuBar = function (w, dc, rc) {
    const col = c => gdi.devColor(dc, c);
    gdi.fillRectDev(dc, rc, col(SYSCOLORS[4]));
    const sel = U.inMenu && U.inMenu.owner === w.hwnd && U.inMenu.bar ? U.inMenu.barSel : -1;
    for (const { it, i, rc: ir } of barLayout(w)) {
      const hi = i === sel;
      if (hi) gdi.fillRectDev(dc, ir, col(SYSCOLORS[13]));
      const gray = it.flags & MF.GRAYED;
      sys.drawTextDev(dc, it.text, ir, hi ? SYSCOLORS[14] : gray ? SYSCOLORS[17] : SYSCOLORS[7], 'center', 'System', 700);
    }
  };
  function popupSize(h) {
    const mn = M(h); const f = font(); let wmax = 0, hgt = 0, tabw = 0;
    for (const it of mn.items) {
      if (it.flags & MF.SEPARATOR) { hgt += POP_SEP_H; continue; }
      const [a, b] = it.text.split('\t');
      wmax = Math.max(wmax, sys.textExtent(f, sys.stripPrefix(a).text)); if (b) tabw = Math.max(tabw, sys.textExtent(f, b));
      hgt += POP_ITEM_H;
    }
    return { w: POP_LEFT + wmax + (tabw ? tabw + 16 : 0) + POP_RIGHT + 2, h: hgt + 2, tabw };
  }
  function popupItems(st) {
    const out = []; let y = 1; const mn = M(st.hmenu);
    mn.items.forEach((it, i) => { const hh = it.flags & MF.SEPARATOR ? POP_SEP_H : POP_ITEM_H; out.push({ it, i, rc: { l: 1, t: y, r: st.size.w - 1, b: y + hh } }); y += hh; });
    return out;
  }
  // popup window class
  const popupProc = (hwnd, msg, wp, lp) => {
    const w = U.W(hwnd); const st = w && w.menuState;
    if (msg === WM.PAINT && st) {
      const ps = sys.scratch(32); const hdc = H['USER.BeginPaint'](hwnd, ps); const dc = gdi.dc(hdc);
      const toDev = r => R.off(r, dc.ox, dc.oy);
      const col = c => gdi.devColor(dc, c);
      const W2 = st.size.w, H2 = st.size.h;
      gdi.fillRectDev(dc, toDev({ l: 0, t: 0, r: W2, b: H2 }), col(0));
      gdi.fillRectDev(dc, toDev({ l: 1, t: 1, r: W2 - 1, b: H2 - 1 }), col(SYSCOLORS[4]));
      for (const { it, i, rc } of popupItems(st)) {
        if (it.flags & MF.SEPARATOR) { gdi.fillRectDev(dc, toDev({ l: 1, t: rc.t + 3, r: W2 - 1, b: rc.t + 4 }), col(0)); continue; }
        const hi = i === st.sel;
        if (hi) gdi.fillRectDev(dc, toDev(rc), col(SYSCOLORS[13]));
        const fg = hi ? SYSCOLORS[14] : (it.flags & MF.GRAYED) ? SYSCOLORS[17] : SYSCOLORS[7];
        const [a, b] = it.text.split('\t');
        sys.drawTextDev(dc, a, toDev({ l: POP_LEFT, t: rc.t, r: rc.r, b: rc.b }), fg, 'left', 'System', 700);
        if (b) sys.drawTextDev(dc, b, toDev({ l: rc.r - POP_RIGHT - st.size.tabw, t: rc.t, r: rc.r - POP_RIGHT, b: rc.b }), fg, 'left', 'System', 700, false);
        if (it.flags & MF.CHECKED) {
          const c = col(fg), x = dc.ox + 5, y = dc.oy + rc.t + 5;
          const pts = it.bmpChecked ? null : [[0, 4], [1, 5], [2, 6], [3, 5], [4, 4], [5, 3], [6, 2], [7, 1], [0, 5], [1, 6], [2, 7], [3, 6], [4, 5], [5, 4], [6, 3], [7, 2]];
          if (pts) for (const [px, py] of pts) gdi.setPixelDev(dc, x + px, y + py, c);
          else { const bm = gdi.get(it.bmpChecked); if (bm) { const sdc = { surf: bm.surf, vis: Rgn.rect(0, 0, bm.surf.w, bm.surf.h), clip: null, ox: 0, oy: 0, pal: dc.pal, bk: 0xffffff, text: 0 }; gdi.blit(dc, dc.ox + 1, dc.oy + rc.t, bm.surf.w, bm.surf.h, sdc, 0, 0, bm.surf.w, bm.surf.h, 0xcc0020); } }
        }
        if (it.sub) { const c = col(fg), x = dc.ox + rc.r - 8, y = dc.oy + rc.t + 4; for (let k = 0; k < 4; k++) gdi.fillRectDev(dc, { l: x + k, t: y + k, r: x + k + 1, b: y + 8 - k }, c); }
      }
      H['USER.EndPaint'](hwnd, ps);
      return 0;
    }
    if (msg === WM.ERASEBKGND) return 1;
    if (msg === WM.NCHITTEST) return 1;
    if (msg === WM.MOUSEACTIVATE) return 3;   // MA_NOACTIVATE
    return sys.defWindowProc(hwnd, msg, wp, lp);   // WM_NCCREATE must return TRUE or the popup is destroyed
  };
  U.regClass({ name: '#32768', style: 0x0800 /* CS_SAVEBITS */, proc: m.hostProc(popupProc), system: true, wndExtra: 0, clsExtra: 0, hbr: 0 });

  // ---------------- the modal menu loop ----------------
  function openPopup(st, hmenu, x, y, fromIndex) {
    const owner = st.owner;
    U.send(owner, WM.INITMENUPOPUP, hmenu, ((st.bar && st.stack.length === 0 ? 0 : 0) << 16) | (fromIndex & 0xffff));
    const size = popupSize(hmenu);
    x = Math.max(0, Math.min(640 - size.w, x)); if (y + size.h > 480) y = Math.max(0, 480 - size.h);
    const hwnd = U.createWindow({ className: '#32768', style: WS.POPUP, x, y, cx: size.w, cy: size.h, noHooks: true });
    const p = { hmenu, hwnd, sel: -1, size, x, y };
    U.W(hwnd).menuState = p;
    st.stack.push(p);
    U.showWindow(hwnd, 8);
    return p;
  }
  function closeFrom(st, level) { while (st.stack.length > level) { const p = st.stack.pop(); U.destroyWindow(p.hwnd); } }
  function selectNotify(st, hmenu, idx) {
    const mn = M(hmenu); const it = mn && mn.items[idx];
    if (!it) { U.send(st.owner, WM.MENUSELECT, 0, 0xffff); return; }    // lParam MAKELONG(0xFFFF, 0): menu closed / nothing
    const flags = (it.flags & 0xff) | (it.sub ? MF.POPUP : 0) | MF.HILITE;
    U.send(st.owner, WM.MENUSELECT, it.sub ? it.sub : it.id, ((hmenu & 0xffff) << 16 | flags) >>> 0);
  }
  function setPopupSel(st, p, i) {
    if (p.sel === i) return; p.sel = i; U.invalidateAll(U.W(p.hwnd));
    if (i >= 0) selectNotify(st, p.hmenu, i);
  }
  function setBarSel(st, i, open) {
    const w = U.W(st.owner);
    if (st.barSel !== i) { st.barSel = i; w.ncPaint = true; U.paintPending = true; if (i >= 0) selectNotify(st, st.bar, i); }
    closeFrom(st, 0);
    if (open && i >= 0) {
      const it = M(st.bar).items[i]; const lay = barLayout(w)[i];
      if (it && it.sub && !(it.flags & MF.GRAYED)) { const p = openPopup(st, it.sub, lay.rc.l, lay.rc.b, i); if (st.keyboard) setPopupSel(st, p, firstEnabled(p.hmenu, 0, 1)); }
    }
  }
  function firstEnabled(hmenu, from, dir) {
    const mn = M(hmenu); const n = mn.items.length;
    for (let k = 0; k < n; k++) { const i = ((from + k * dir) % n + n) % n; if (!(mn.items[i].flags & MF.SEPARATOR)) return i; }
    return -1;
  }
  function choose(st, it) {
    if (!it || (it.flags & (MF.GRAYED | MF.DISABLED)) || (it.flags & MF.SEPARATOR)) return;
    if (it.sub) return;
    st.result = it.id; st.done = true;
  }
  function hitTest(st, x, y) {
    for (let k = st.stack.length - 1; k >= 0; k--) {
      const p = st.stack[k];
      if (x >= p.x && x < p.x + p.size.w && y >= p.y && y < p.y + p.size.h) {
        const hit = popupItems(p).find(e => y - p.y >= e.rc.t && y - p.y < e.rc.b);
        return { level: k, p, i: hit ? hit.i : -1 };
      }
    }
    if (st.bar) for (const e of barLayout(U.W(st.owner))) if (R.has(e.rc, x, y)) return { level: -1, i: e.i };
    return null;
  }
  function onMouse(st, ev) {
    const x = U.mouse.x, y = U.mouse.y;
    const h = hitTest(st, x, y);
    if (ev.type === 'move' && !(U.mouse.buttons & 1) && !st.dragged) { if (h && h.level >= 0) { closeFrom(st, h.level + 1); setPopupSel(st, h.p, h.i); } return; }
    if (ev.type === 'down' || ev.type === 'move') {
      if (ev.type === 'move') st.dragged = true;
      if (!h) { if (ev.type === 'down') { st.done = true; st.result = 0; } return; }
      if (h.level < 0) { if (h.i !== st.barSel || !st.stack.length) setBarSel(st, h.i, true); else if (ev.type === 'down' && st.stack.length) { /* click on the open bar item: keep */ } return; }
      closeFrom(st, h.level + 1); setPopupSel(st, h.p, h.i);
      const it = M(h.p.hmenu).items[h.i];
      if (it && it.sub && !(it.flags & MF.GRAYED)) { const rc = popupItems(h.p)[h.i].rc; openPopup(st, it.sub, h.p.x + rc.r - 4, h.p.y + rc.t, h.i); }
      return;
    }
    if (ev.type === 'up') {
      if (!h) { if (st.dragged) { st.done = true; st.result = 0; } return; }
      if (h.level < 0) return;
      const it = M(h.p.hmenu).items[h.i];
      choose(st, it);
    }
  }
  function onKey(st, ev) {
    const vk = ev.vk;
    const top = st.stack[st.stack.length - 1];
    if (vk === 0x1b) { if (st.stack.length > (st.bar ? 1 : 1)) closeFrom(st, st.stack.length - 1); else if (st.bar && st.stack.length) { closeFrom(st, 0); } else { st.done = true; st.result = 0; } return; }
    if (vk === 0x12 || vk === 0x79) { st.done = true; st.result = 0; return; }
    if (vk === 0x0d) {
      if (top && top.sel >= 0) { const it = M(top.hmenu).items[top.sel]; if (it.sub) { const rc = popupItems(top)[top.sel].rc; const p = openPopup(st, it.sub, top.x + rc.r - 4, top.y + rc.t, top.sel); setPopupSel(st, p, firstEnabled(p.hmenu, 0, 1)); } else choose(st, it); }
      else if (st.bar && st.barSel >= 0) setBarSel(st, st.barSel, true);
      return;
    }
    if (vk === 0x26 || vk === 0x28) {
      if (!top) { if (st.bar && st.barSel >= 0) setBarSel(st, st.barSel, true); return; }
      const d = vk === 0x28 ? 1 : -1; setPopupSel(st, top, firstEnabled(top.hmenu, top.sel < 0 ? (d > 0 ? 0 : -1) : top.sel + d, d)); return;
    }
    if (vk === 0x25 || vk === 0x27) {
      if (vk === 0x27 && top && top.sel >= 0 && M(top.hmenu).items[top.sel].sub) { const it = M(top.hmenu).items[top.sel]; const rc = popupItems(top)[top.sel].rc; const p = openPopup(st, it.sub, top.x + rc.r - 4, top.y + rc.t, top.sel); setPopupSel(st, p, firstEnabled(p.hmenu, 0, 1)); return; }
      if (vk === 0x25 && st.stack.length > 1) { closeFrom(st, st.stack.length - 1); return; }
      if (st.bar) { const n = M(st.bar).items.length; const had = st.stack.length > 0; setBarSel(st, ((st.barSel < 0 ? 0 : st.barSel) + (vk === 0x27 ? 1 : -1) + n) % n, had); }
      return;
    }
    // mnemonic
    const ch = ev.ch ? String.fromCharCode(ev.ch).toUpperCase() : (vk >= 0x30 && vk <= 0x5a ? String.fromCharCode(vk) : '');
    if (!ch) return;
    const list = top ? M(top.hmenu).items : st.bar ? M(st.bar).items : [];
    const idx = list.findIndex(it => { const s = sys.stripPrefix(it.text); return s.ul >= 0 && s.text[s.ul].toUpperCase() === ch; });
    if (idx < 0) { sys.beep?.(); return; }
    if (top) { setPopupSel(st, top, idx); const it = list[idx]; if (it.sub) { const rc = popupItems(top)[idx].rc; const p = openPopup(st, it.sub, top.x + rc.r - 4, top.y + rc.t, idx); setPopupSel(st, p, firstEnabled(p.hmenu, 0, 1)); } else choose(st, it); }
    else setBarSel(st, idx, true);
  }
  /**
   * run the menu loop for a window's menu bar (or a track-popup); returns the chosen command id (0 = cancelled)
   * opts: {bar: hmenu|0, popup: hmenu|0, x, y, keyboard, initial: bar index, ch}
   */
  U.trackMenu = function (owner, opts) {
    if (U.inMenu) return 0;
    const st = { owner, bar: opts.bar || 0, barSel: -1, stack: [], done: false, result: 0, keyboard: !!opts.keyboard, events: [] };
    U.inMenu = st;
    U.menuMouse = ev => st.events.push(ev);
    U.menuKey = ev => st.events.push(ev);
    const oldCapture = U.capture;
    U.send(owner, WM.INITMENU, st.bar || opts.popup, 0);
    if (opts.popup) { const p = openPopup(st, opts.popup, opts.x, opts.y, 0); if (st.keyboard) setPopupSel(st, p, firstEnabled(p.hmenu, 0, 1)); }
    else if (opts.ch) { setBarSel(st, -1, false); onKey(st, { vk: 0, ch: opts.ch }); if (st.barSel < 0 && !st.done) st.done = true; }
    else setBarSel(st, opts.initial ?? (st.keyboard ? 0 : -1), !st.keyboard && opts.initial !== undefined);
    if (opts.mouseDown) onMouse(st, { type: 'down' });
    while (!st.done) {
      sys.pumpInput();
      while (st.events.length && !st.done) { const ev = st.events.shift(); if (ev.type === 'keydown') onKey(st, ev); else if (ev.type !== 'keyup' && ev.type !== 'char') onMouse(st, ev); }
      if (st.done) break;
      // other messages keep flowing: paint and timers (the game's animations run under an open menu in Windows too)
      const q = U.peek(0, 0, 0, false);
      if (q && (q.msg === WM.PAINT || q.msg === WM.TIMER || q.msg >= WM.USER || q.msg < WM.KEYDOWN)) {
        U.peek(0, q.msg, q.msg, true);
        if (q.msg === WM.TIMER && q.lp) U.callProc(q.lp, q.hwnd, WM.TIMER, q.wp, U.now());
        else if (q.hwnd) { const w = U.W(q.hwnd); if (w) { U.callProc(w.proc, q.hwnd, q.msg, q.wp, q.lp); if (q.msg === WM.PAINT && w.update && !w.update.empty) { w.update = null; w.erase = false; } } }
        continue;
      }
      if (q) U.peek(0, q.msg, q.msg, true);     // stray input messages queued before the loop started
      U.send(owner, WM.ENTERIDLE, 2, st.stack.length ? st.stack[st.stack.length - 1].hwnd : 0);
      if (!st.events.length) U.idleWait(100);
    }
    closeFrom(st, 0);
    st.barSel = -1;
    const w = U.W(owner); if (w) { w.ncPaint = true; U.paintPending = true; }
    U.inMenu = null; U.capture = oldCapture;
    U.send(owner, WM.MENUSELECT, 0, 0xffff);
    return st.result;
  };
  /** DefWindowProc SC_MOUSEMENU / SC_KEYMENU */
  U.menuCommand = function (hwnd, sc, lp) {
    const w = U.W(hwnd); if (!w) return;
    const top = U.topLevel(w);
    if (!top.menu) { if (sc === 0xf100 && lp === 0x20 || sc === 0xf100 && !lp) return; return; }
    let id = 0;
    if (sc === 0xf090) {
      const h = hitTest({ owner: top.hwnd, bar: top.menu, stack: [] }, U.mouse.x, U.mouse.y);
      id = U.trackMenu(top.hwnd, { bar: top.menu, initial: h ? h.i : -1, mouseDown: false });
    } else {
      id = U.trackMenu(top.hwnd, { bar: top.menu, keyboard: true, ch: lp & 0xff ? lp & 0xff : 0 });
    }
    if (id) {
      if (id >= 0xf000) U.post(top.hwnd, WM.SYSCOMMAND, id, 0);
      else U.post(top.hwnd, WM.COMMAND, id, 0);
    }
  };
  H['USER.TrackPopupMenu'] = (hmenu, flags, x, y, res, hwnd) => {
    const id = U.trackMenu(hwnd, { popup: hmenu, x: s16(x), y: s16(y) });
    if (id) U.post(hwnd, WM.COMMAND, id, 0);
    return 1;
  };

  // ---------------- accelerators ----------------
  U.accels = new Map(); let nextAcc = 0x2800;
  H['USER.LoadAccelerators'] = (hInst, name) => {
    const d = m.loadResourceData(hInst, m.resName(name), 9); if (!d) return 0;
    const list = [];
    for (let p = 0; p + 5 <= d.length; p += 5) { const fl = d[p]; list.push({ flags: fl, key: d[p + 1] | (d[p + 2] << 8), cmd: d[p + 3] | (d[p + 4] << 8) }); if (fl & 0x80) break; }
    const h = nextAcc++; U.accels.set(h, list); return h;
  };
  H['USER.TranslateAccelerator'] = (hwnd, hacc, lpMsg) => {
    const list = U.accels.get(hacc); if (!list || !hwnd) return 0;
    const q = U.readMsg(lpMsg);
    if (q.msg !== WM.KEYDOWN && q.msg !== WM.SYSKEYDOWN && q.msg !== WM.CHAR && q.msg !== WM.SYSCHAR) return 0;
    const shift = (U.keys[0x10] & 0x80) !== 0, ctrl = (U.keys[0x11] & 0x80) !== 0, alt = (U.keys[0x12] & 0x80) !== 0;
    for (const a of list) {
      const virt = a.flags & 1;
      if (virt) {
        if (q.msg !== WM.KEYDOWN && q.msg !== WM.SYSKEYDOWN) continue;
        if ((q.wp & 0xff) !== (a.key & 0xff)) continue;
        if (!!(a.flags & 4) !== shift || !!(a.flags & 8) !== ctrl || !!(a.flags & 0x10) !== alt) continue;
      } else {
        if (q.msg !== WM.CHAR && q.msg !== WM.SYSCHAR) continue;
        if ((q.wp & 0xff) !== (a.key & 0xff)) continue;
        if (!!(a.flags & 0x10) !== (q.msg === WM.SYSCHAR)) continue;
      }
      const w = U.W(hwnd); const top = w && U.topLevel(w);
      const f = top && top.menu ? find(top.menu, a.cmd, 0) : null;
      if (f) {
        U.send(hwnd, WM.INITMENU, top.menu, 0);
        if (f.item.flags & (MF.GRAYED | MF.DISABLED)) return 1;
      }
      if (U.capture) return 1;
      U.send(hwnd, a.cmd >= 0xf000 ? WM.SYSCOMMAND : WM.COMMAND, a.cmd, 1 << 16);
      return 1;
    }
    return 0;
  };
}
