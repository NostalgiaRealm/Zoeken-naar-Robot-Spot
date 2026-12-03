
/* ==== FUN_1000_420c @ 1000:420c ==== 
 * signature: byte * __cdecl16near FUN_1000_420c(byte * param_1, int * param_2)
 * body: 1000:420c-1000:42b1
 */

byte * __cdecl16near FUN_1000_420c(byte *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  int *piVar6;
  int *local_10;
  int local_e;
  uint local_8;
  
  pbVar2 = param_1;
  param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
  uVar3 = (uint)*pbVar2;
  if (0x1e < uVar3) {
    FUN_1000_43f0(0xfece);
    return (byte *)0x0;
  }
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_2;
  piVar4[0x9e] = uVar3;
  for (local_8 = 0; local_8 < uVar3; local_8 = local_8 + 1) {
    bVar1 = *param_1;
    piVar6 = FUN_1000_2e02(bVar1 + 2,*param_2);
    param_1 = FUN_1000_42b2((byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1),(uint)bVar1,piVar6);
    local_e = (int)((ulong)piVar6 >> 0x10);
    local_10 = (int *)piVar6;
    piVar4[local_8 * 2 + 0x9f] = (int)local_10;
    piVar4[local_8 * 2 + 0xa0] = local_e;
  }
  return (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
}


