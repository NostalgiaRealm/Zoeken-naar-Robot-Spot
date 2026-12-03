
/* ==== FUN_1008_38dc @ 1008:38dc ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_38dc(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:38dc-1008:393b
 */

undefined4 * __stdcall16far
FUN_1008_38dc(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 extraout_AH;
  
  FUN_1008_2dee((undefined2 *)param_1,param_2);
  *(undefined2 *)param_1 = 0xbfa2;
  *(undefined2 *)((int)param_1 + 2) = 0x1020;
  if (param_4 == 0 && param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_3 + 0x14);
  }
  *(undefined2 *)((int)param_1 + 10) = uVar2;
  uVar3 = GETDC(0x1008,uVar2);
  bVar1 = FUN_1008_2e46(param_1,param_2,uVar3);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    FUN_1008_2d66();
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


