
/* ==== FUN_1010_0e26 @ 1010:0e26 ==== 
 * signature: undefined4 __stdcall16far FUN_1010_0e26(undefined4 param_1, int param_2)
 * body: 1010:0e26-1010:0e3e;1010:0e40-1010:0e72;1010:0e74-1010:0eaa
 */

undefined4 __stdcall16far FUN_1010_0e26(undefined4 param_1,int param_2)

{
  undefined2 in_DX;
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(int *)((int)param_1 + 0xb6) == 0) {
    return CONCAT22(in_DX,param_2);
  }
  uVar3 = DAT_1048_0010;
  uVar4 = DAT_1048_0012;
  if (param_2 < 0) {
    lVar1 = FUN_1008_aaf2(DAT_1048_0010,DAT_1048_0012,2,0);
    lVar1 = (long)-param_2 * -0x280 - lVar1;
  }
  else {
    lVar1 = FUN_1008_aaf2(DAT_1048_0010,DAT_1048_0012,2,0);
    lVar1 = (long)param_2 * 0x280 + lVar1;
  }
  uVar2 = FUN_1008_aaf2((uint)lVar1,(uint)((ulong)lVar1 >> 0x10),uVar3,uVar4);
  return uVar2;
}


