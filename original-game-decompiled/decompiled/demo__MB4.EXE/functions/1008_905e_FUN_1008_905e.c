
/* ==== FUN_1008_905e @ 1008:905e ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_905e(uint * param_1)
 * body: 1008:905e-1008:913a;1008:913c-1008:9188
 */

undefined2 * __cdecl16far FUN_1008_905e(uint *param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_BP;
  undefined2 uVar5;
  undefined2 unaff_SS;
  bool bVar6;
  undefined2 *local_c;
  uint local_8;
  int local_6;
  undefined2 *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (undefined2 *)&DAT_1048_1048;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (-1 < (int)((uint *)param_1)[1]) {
    FUN_1008_921e();
    uVar1 = *param_1 - DAT_1048_831e;
    iVar4 = (((uint *)param_1)[1] - DAT_1048_8320) - (uint)(*param_1 < DAT_1048_831e);
    if (iVar4 < 0) {
      local_8 = uVar1 + 0x5180;
      iVar3 = iVar4 + 1 + (uint)(0xae7f < uVar1);
      if (-1 < iVar3) {
        local_6 = iVar3;
        puVar2 = FUN_1008_8eb8((uint *)CONCAT22(unaff_SS,&local_8));
        puVar2[5] = 0x45;
        puVar2[4] = 0xb;
        puVar2[3] = 0x1f;
        puVar2[6] = 3;
        puVar2[7] = 0x16c;
        return puVar2;
      }
      local_8 = uVar1 + 0xae80;
      iVar4 = (iVar4 + -1) - (uint)(uVar1 < 0x5180);
      if (iVar4 < 0) {
        return local_c;
      }
      local_6 = iVar4;
      puVar2 = FUN_1008_8eb8((uint *)CONCAT22(unaff_SS,&local_8));
      puVar2[3] = puVar2[3] + 1;
      puVar2[6] = puVar2[6] + 1;
      puVar2[7] = puVar2[7] + 1;
      return puVar2;
    }
    local_8 = uVar1;
    local_6 = iVar4;
    puVar2 = FUN_1008_8eb8((uint *)CONCAT22(unaff_SS,&local_8));
    if (DAT_1048_8322 == 0) {
      return puVar2;
    }
    iVar3 = FUN_1008_9388((undefined2 *)CONCAT22(iVar4,puVar2));
    if (iVar3 == 0) {
      return puVar2;
    }
    bVar6 = 0xf1ef < local_8;
    local_8 = local_8 + 0xe10;
    local_6 = local_6 + (uint)bVar6;
    if (-1 < local_6) {
      puVar2 = FUN_1008_8eb8((uint *)CONCAT22(unaff_SS,&local_8));
      puVar2[8] = 1;
      return puVar2;
    }
  }
  return (undefined2 *)0x0;
}


