
/* ==== FUN_1008_a840 @ 1008:a840 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_a840(uint param_1, uint * param_2)
 * body: 1008:a840-1008:a948;1008:a94a-1008:a9a0
 */

undefined2 __cdecl16far FUN_1008_a840(uint param_1,uint *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint in_DX;
  uint *puVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined4 uVar4;
  ulong uVar5;
  undefined2 local_26 [2];
  uint local_22;
  uint local_20;
  int local_1a;
  undefined2 local_18;
  uint local_16;
  uint local_a;
  undefined4 local_8;
  undefined2 *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (undefined2 *)&DAT_1048_1048;
  local_18 = 0x4400;
  local_16 = param_1;
  FUN_1008_8e4a((undefined2 *)CONCAT22(unaff_SS,&local_18),(undefined2 *)CONCAT22(unaff_SS,local_26)
               );
  if (local_1a == 0) {
    local_a = local_20 & 0x80;
    uVar1 = (undefined2)((ulong)param_2 >> 0x10);
    puVar3 = (uint *)param_2;
    *param_2 = local_20 & 0x3f;
    puVar3[6] = local_20 & 0x3f;
    puVar3[2] = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[1] = param_1;
    puVar3[3] = 1;
    puVar3[2] = (-(uint)((*(byte *)(param_1 + 0x80ce) & 0x10) == 0) & 0x92) + 0x124;
    local_18 = 0x5700;
    FUN_1008_8e4a((undefined2 *)CONCAT22(unaff_SS,&local_18),
                  (undefined2 *)CONCAT22(unaff_SS,local_26));
    uVar5 = CONCAT22(local_22 >> 0xb,local_20) & 0xffff001f;
    uVar2 = FUN_1008_945c(local_20 >> 9,(local_20 & 0x1e0) >> 5,(uint)uVar5,(int)(uVar5 >> 0x10),
                          (local_22 & 0x7e0) >> 5,(local_22 & 0x1f) * 2);
    puVar3[0xd] = uVar2;
    puVar3[0xe] = in_DX;
    puVar3[0xb] = uVar2;
    puVar3[0xc] = in_DX;
    puVar3[9] = uVar2;
    puVar3[10] = in_DX;
    if (local_a == 0) {
      local_8 = FUN_1008_7f88((undefined2 *)&DAT_1048_1008,param_1,0,0,1);
      uVar4 = FUN_1008_7f88((undefined2 *)&DAT_1048_1008,param_1,0,0,2);
      puVar3[7] = (uint)uVar4;
      puVar3[8] = (uint)((ulong)uVar4 >> 0x10);
      FUN_1008_7f88((undefined2 *)&DAT_1048_1008,param_1,(uint)local_8,local_8._2_2_,0);
      *(byte *)((int)puVar3 + 5) = *(byte *)((int)puVar3 + 5) | 0x80;
    }
    else {
      puVar3[8] = 0;
      puVar3[7] = 0;
      *param_2 = param_1;
      puVar3[6] = param_1;
      *(byte *)((int)puVar3 + 5) = *(byte *)((int)puVar3 + 5) | 0x20;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffff;
  }
  return uVar1;
}


