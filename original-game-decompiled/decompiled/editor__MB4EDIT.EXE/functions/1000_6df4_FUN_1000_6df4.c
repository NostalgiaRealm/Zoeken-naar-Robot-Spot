
/* ==== FUN_1000_6df4 @ 1000:6df4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_6df4(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5, undefined2 param_6, int param_7)
 * body: 1000:6df4-1000:6ee0
 */

undefined2 * __stdcall16far
FUN_1000_6df4(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint param_5,undefined2 param_6,int param_7)

{
  byte *pbVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_1000_41ae(param_1,param_2,param_3,param_4,0);
  param_1[0x14] = param_1 + 0x16;
  param_1[0x15] = param_2;
  *param_1 = 0xc644;
  param_1[1] = 0x1010;
  FUN_1008_6eb6((undefined2 *)CONCAT22(param_2,param_1 + 0x16),0,0x34);
  puVar2 = *(undefined2 **)(param_1 + 0x14);
  *puVar2 = 0x34;
  ((undefined2 *)puVar2)[1] = 0;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x14) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x14);
  *(uint *)(iVar3 + 0xc) = param_5 | 0x3000;
  *(undefined2 *)(iVar3 + 0xe) = param_6;
  iVar3 = FUN_1000_42f0();
  if (iVar3 != 0) {
    pbVar1 = (byte *)((int)*(undefined4 *)(param_1 + 0x14) + 0xd);
    *pbVar1 = *pbVar1 | 8;
  }
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x14) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x14);
  *(undefined2 *)(iVar3 + 0x20) = 0x6aa0;
  *(undefined2 *)(iVar3 + 0x22) = 0x1000;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x14) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x14);
  *(undefined2 *)(iVar3 + 0x24) = 0x6aa0;
  *(undefined2 *)(iVar3 + 0x26) = 0x1000;
  if (param_7 == 0) {
    param_1[0xe] = 0x7008;
    pbVar1 = (byte *)((int)*(undefined4 *)(param_1 + 0x14) + 0xd);
    *pbVar1 = *pbVar1 | 1;
  }
  else {
    param_1[0xe] = 0x7009;
    pbVar1 = (byte *)((int)*(undefined4 *)(param_1 + 0x14) + 0xc);
    *pbVar1 = *pbVar1 | 0x40;
  }
  pbVar1 = (byte *)((int)*(undefined4 *)(param_1 + 0x14) + 0xd);
  *pbVar1 = *pbVar1 & 0xfd;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


