
/* ==== FUN_1008_0166 @ 1008:0166 ==== 
 * signature: undefined __stdcall16far FUN_1008_0166(undefined4 * param_1)
 * body: 1008:0166-1008:01a3
 */

void __stdcall16far FUN_1008_0166(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined1 local_a [8];
  
  uVar2 = unaff_CS;
  if (DAT_1048_9730 == 0) {
    uVar2 = 0x1590;
    DAT_1048_9730 = LOADCURSOR(unaff_CS,0x7901,0);
    if (DAT_1048_9730 == 0) {
      return;
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  (*(code *)*puVar1)(uVar2,param_1,local_a);
  return;
}


