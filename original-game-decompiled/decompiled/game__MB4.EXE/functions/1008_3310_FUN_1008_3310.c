
/* ==== FUN_1008_3310 @ 1008:3310 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_3310(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1008:3310-1008:3345
 */

undefined4 __stdcall16far
FUN_1008_3310(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
  if (param_5 == 0 && param_4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_4 + 4);
  }
  uVar1 = SELECTPALETTE(unaff_CS,param_3,uVar2);
  uVar3 = FUN_1008_3a94(uVar1);
  return uVar3;
}


