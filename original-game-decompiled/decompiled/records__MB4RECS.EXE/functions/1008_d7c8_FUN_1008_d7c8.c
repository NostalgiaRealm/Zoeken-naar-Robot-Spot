
/* ==== FUN_1008_d7c8 @ 1008:d7c8 ==== 
 * signature: undefined __stdcall16far FUN_1008_d7c8(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:d7c8-1008:d8fc
 */

void __stdcall16far FUN_1008_d7c8(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  undefined4 local_16;
  int local_12;
  int local_10;
  undefined4 local_e;
  long local_a;
  undefined4 *local_6;
  
  local_10 = FUN_1008_c8fc(CONCAT22(*(undefined2 *)((int)param_1 + 0x1e),
                                    *(undefined2 *)(param_1 + 7)));
  local_10 = local_10 + 0x14;
  uVar2 = GETDC(0x1008);
  local_6 = (undefined4 *)FUN_1008_406c(uVar2);
  local_e._2_2_ = 0;
  local_e._0_2_ = 0;
  iVar6 = 1;
  iVar5 = 0;
  puVar4 = FUN_1000_237e((int)param_1,param_2);
  local_a = FUN_1008_b35c((int)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),iVar5,iVar6);
  uVar3 = (undefined2)((ulong)local_a >> 0x10);
  if (local_a == 0) {
    local_12 = 0;
  }
  else {
    local_12 = *(int *)((int)local_a + 4);
  }
  if (local_12 != 0) {
    puVar1 = (undefined2 *)((int)*local_6 + 0x30);
    local_e = (*(code *)*puVar1)(0x1008,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),
                                 (int)local_a,uVar3);
  }
  local_16 = GETTEXTEXTENT(0x1008,10,0xd96e,0x1008);
  local_1c = (int)((ulong)local_16 >> 0x10);
  local_1a = (int)local_16 * 4;
  if (local_1a < param_4) {
    local_1a = param_4;
  }
  local_18 = local_10 * local_1c;
  local_1e = (int)(local_1a + (local_1a >> 0xf & 3U)) >> 2;
  if (local_1c < param_3) {
    local_1c = param_3;
  }
  local_1c = local_1c / 2;
  if (local_e != 0) {
    puVar1 = (undefined2 *)((int)*local_6 + 0x30);
    (*(code *)*puVar1)();
  }
  RELEASEDC(0x1190,*(undefined2 *)((undefined4 *)local_6 + 1));
  FUN_1008_75d4((undefined4 *)CONCAT22(param_2,param_1),(undefined2 *)CONCAT22(unaff_SS,&local_16),
                (int *)CONCAT22(unaff_SS,&local_1e),local_1a,local_18,1);
  return;
}


