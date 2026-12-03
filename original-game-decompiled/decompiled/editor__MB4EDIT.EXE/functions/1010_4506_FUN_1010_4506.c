
/* ==== FUN_1010_4506 @ 1010:4506 ==== 
 * signature: bool __stdcall16far FUN_1010_4506(undefined4 * param_1, undefined2 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 1010:4506-1010:4593
 */

bool __stdcall16far
FUN_1010_4506(undefined4 *param_1,undefined2 param_2,undefined4 param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined2 uVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  if (*(int *)(iVar3 + 0x2a) == 1000) {
    uVar2 = 2;
  }
  else if (*(int *)(iVar3 + 0x2a) == 100) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *(undefined2 *)(param_1 + 0xb) = uVar2;
  *(undefined2 *)((int)param_1 + 0x2e) = *(undefined2 *)(iVar3 + 0x26);
  *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(iVar3 + 0x28);
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0xf) = 9999;
  bVar1 = FUN_1000_40de(param_1,param_2,param_4,param_5,0x70,0);
  bVar1 = CONCAT11(extraout_AH,bVar1) != 0;
  if (bVar1) {
    FUN_1010_393c((int)param_1,param_2,1);
    FUN_1000_37b6(param_1,param_2,0);
  }
  return bVar1;
}


