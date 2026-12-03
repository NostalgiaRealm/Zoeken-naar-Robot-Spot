
/* ==== ANIMOBALIVE @ 1000:1d48 ==== 
 * signature: undefined2 __stdcall16far ANIMOBALIVE(int param_1)
 * body: 1000:1d48-1000:1d6f
 */

undefined2 __stdcall16far ANIMOBALIVE(int param_1)

{
  undefined2 uVar1;
  
  if (((*(uint *)(param_1 + 2) & 1) == 0) && (((byte)*(uint *)(param_1 + 2) & 10) != 2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


