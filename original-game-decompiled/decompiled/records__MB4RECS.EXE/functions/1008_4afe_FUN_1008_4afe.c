
/* ==== FUN_1008_4afe @ 1008:4afe ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_4afe(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:4afe-1008:4b5d
 */

undefined4 * __stdcall16far
FUN_1008_4afe(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 extraout_AH;
  
  FUN_1008_4026((undefined2 *)param_1,param_2);
  *(undefined2 *)param_1 = 0xe396;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  if (param_4 == 0 && param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_3 + 0x14);
  }
  *(undefined2 *)((int)param_1 + 10) = uVar2;
  uVar3 = GETDC(0x1008,uVar2);
  bVar1 = FUN_1008_407e(param_1,param_2,uVar3);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    FUN_1008_3faa();
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


