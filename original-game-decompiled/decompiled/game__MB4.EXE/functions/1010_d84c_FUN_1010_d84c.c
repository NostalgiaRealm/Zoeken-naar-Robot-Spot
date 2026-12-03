
/* ==== FUN_1010_d84c @ 1010:d84c ==== 
 * signature: undefined __stdcall16far FUN_1010_d84c(undefined4 param_1)
 * body: 1010:d84c-1010:d868;1010:d86a-1010:d8a0
 */

void __stdcall16far FUN_1010_d84c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(undefined2 *)(iVar2 + 0x70a) = *(undefined2 *)(iVar2 + 0x708);
  if (*(int *)(iVar2 + 0x70c) == 0xf) {
    iVar1 = 6;
  }
  else {
    iVar1 = 7;
  }
  FUN_1018_e220(iVar2,uVar3,*(int *)(iVar2 + 0x70a),iVar1);
  FUN_1010_a1be(param_1);
  FUN_1010_a83e(param_1,0,0,0);
  FUN_1020_0060(param_1);
  return;
}


