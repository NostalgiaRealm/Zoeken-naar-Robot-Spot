
/* ==== FUN_1000_ab2e @ 1000:ab2e ==== 
 * signature: undefined __stdcall16far FUN_1000_ab2e(undefined4 * param_1)
 * body: 1000:ab2e-1000:ab6b
 */

void __stdcall16far FUN_1000_ab2e(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined1 local_a [8];
  
  uVar2 = unaff_CS;
  if (DAT_1018_169e == 0) {
    uVar2 = 0x1208;
    DAT_1018_169e = LOADCURSOR(unaff_CS,0x7901,0);
    if (DAT_1018_169e == 0) {
      return;
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  (*(code *)*puVar1)(uVar2,param_1,local_a);
  return;
}


