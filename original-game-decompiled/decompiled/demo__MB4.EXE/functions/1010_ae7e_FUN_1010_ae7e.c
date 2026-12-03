
/* ==== FUN_1010_ae7e @ 1010:ae7e ==== 
 * signature: undefined __stdcall16far FUN_1010_ae7e(undefined4 param_1)
 * body: 1010:ae7e-1010:ae9a;1010:ae9c-1010:aed2
 */

void __stdcall16far FUN_1010_ae7e(undefined4 param_1)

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
  FUN_1018_b89e(iVar2,uVar3,*(int *)(iVar2 + 0x70a),iVar1);
  FUN_1010_78a2(param_1);
  FUN_1010_7f22(param_1,0,0,0);
  FUN_1018_c6de(param_1);
  return;
}


