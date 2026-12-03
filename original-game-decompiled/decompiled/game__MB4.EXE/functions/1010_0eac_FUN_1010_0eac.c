
/* ==== FUN_1010_0eac @ 1010:0eac ==== 
 * signature: int __stdcall16far FUN_1010_0eac(undefined4 param_1, int param_2)
 * body: 1010:0eac-1010:0f42
 */

int __stdcall16far FUN_1010_0eac(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0xb6) != 0) {
    uVar5 = DAT_1048_0014;
    uVar6 = DAT_1048_0016;
    if (param_2 < 0) {
      lVar3 = FUN_1008_aaf2(DAT_1048_0014,DAT_1048_0016,2,0);
      lVar3 = (long)-param_2 * -0x1b8 - lVar3;
    }
    else {
      lVar3 = FUN_1008_aaf2(DAT_1048_0014,DAT_1048_0016,2,0);
      lVar3 = lVar3 + (long)param_2 * 0x1b8;
    }
    uVar4 = FUN_1008_aaf2((uint)lVar3,(uint)((ulong)lVar3 >> 0x10),uVar5,uVar6);
    param_2 = (int)uVar4;
  }
  if (*(int *)(iVar1 + 0xb4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xb2);
  }
  return param_2 + iVar1 + 0x14;
}


