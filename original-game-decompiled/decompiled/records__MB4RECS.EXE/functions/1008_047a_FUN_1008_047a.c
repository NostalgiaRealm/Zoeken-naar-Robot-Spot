
/* ==== FUN_1008_047a @ 1008:047a ==== 
 * signature: undefined4 __stdcall16far FUN_1008_047a(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1008:047a-1008:0504
 */

undefined4 __stdcall16far FUN_1008_047a(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = GETSTOCKOBJECT();
  if (((param_3 < 10) || (SBORROW2(param_3,10))) ||
     ((param_3 != 0xe && 3 < param_3 + -10 && (param_3 != 0x10)))) {
    if (*(int *)(param_1 + 1) != 0) {
      SELECTOBJECT(0x1190,iVar1);
    }
    uVar2 = SELECTOBJECT(0x1190,iVar1);
    uVar3 = FUN_1008_4d16(uVar2);
  }
  else {
    uVar2 = SELECTOBJECT(0x1190,iVar1);
    uVar3 = FUN_1008_4d16(uVar2);
    if (*(int *)(param_1 + 6) != iVar1) {
      *(int *)(param_1 + 6) = iVar1;
      FUN_1008_0506((undefined4 *)CONCAT22(param_2,param_1));
    }
  }
  return uVar3;
}


