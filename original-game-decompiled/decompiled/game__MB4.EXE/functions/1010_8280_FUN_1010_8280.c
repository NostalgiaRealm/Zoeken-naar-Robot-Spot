
/* ==== FUN_1010_8280 @ 1010:8280 ==== 
 * signature: undefined __stdcall16far FUN_1010_8280(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4, undefined2 param_5, undefined2 * param_6, undefined2 * param_7, undefined2 param_8, undefined2 * param_9, undefined2 * param_10, undefined2 * param_11)
 * body: 1010:8280-1010:83f0;1010:83f2-1010:86cf
 */

void __stdcall16far
FUN_1010_8280(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             undefined2 param_5,undefined2 *param_6,undefined2 *param_7,undefined2 param_8,
             undefined2 *param_9,undefined2 *param_10,undefined2 *param_11)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined2 unaff_SS;
  bool bVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint local_1aa;
  int local_1a8;
  char local_19a [32];
  char local_17a [32];
  char local_15a [32];
  char local_13a [32];
  char local_11a [32];
  char local_fa [16];
  char local_ea [16];
  char local_da [144];
  uint local_4a [4];
  char *local_42;
  undefined2 local_40;
  char *local_3a;
  undefined2 local_38;
  undefined2 local_32 [4];
  int local_2a [4];
  uint local_22 [2];
  uint local_1e;
  undefined2 local_1c;
  uint local_1a;
  int local_18;
  uint local_16;
  int local_14;
  uint local_12;
  int local_10;
  uint local_e;
  int local_c;
  uint local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  if (*(int *)(param_1 + 0x10c) != 0) {
    FUN_1000_367a(&local_3a,unaff_SS);
    FUN_1000_6264((int *)&local_3a,unaff_SS,param_8);
    FUN_1000_675a();
    FUN_1000_3994((char *)0x93c0,0x1010,
                  (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0xdc)),
                  (undefined4 *)local_2a,unaff_SS);
    FUN_1000_367a(&local_42,unaff_SS);
    FUN_1000_3110(local_32,unaff_SS);
    FUN_1000_6264((int *)&local_42,unaff_SS,0x9d0b);
    FUN_1008_8afe(local_42,local_40,(byte *)0x95f8,0x1010);
    iVar1 = FUN_1008_a93a();
    if (iVar1 != 0) {
      FUN_1000_31f8((int)local_32,unaff_SS,0,0,0x1010);
      FUN_1000_341a((int)local_32,unaff_SS);
    }
    iVar1 = FUN_1000_31f8((int)local_32,unaff_SS,0,0,0x12);
    while (iVar1 == 0) {
      FUN_1000_367a(&local_a,unaff_SS);
      FUN_1000_6264((int *)&local_a,unaff_SS,0x9d58);
      _WSPRINTF(0x1000,local_da);
      FUN_1000_388e((int *)&local_a,unaff_SS,local_da,unaff_SS);
      iVar1 = FUN_1008_2060();
      if (iVar1 == 7) {
        puVar3 = &local_a;
        goto LAB_1010_868e;
      }
      FUN_1000_677e();
      FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_a));
      iVar1 = FUN_1000_31f8((int)local_32,unaff_SS,0,0,0x12);
    }
    local_1c = 0xd0;
    local_8 = 0;
    local_a = 0;
    local_10 = 0;
    local_12 = 0;
    local_6 = 0xffff;
    local_4 = 0x7fff;
    local_14 = 0;
    local_16 = 0;
    local_1a = 0xffff;
    local_18 = -1;
    local_e = 0xffff;
    local_c = -1;
    puVar5 = FUN_1000_37a6((undefined4 *)local_4a,unaff_SS,(char *)0x96d6,0x1010);
    iVar1 = (int)((ulong)puVar5 >> 0x10);
    while( true ) {
      bVar4 = 0xfffe < local_1a;
      local_1a = local_1a + 1;
      local_18 = local_18 + (uint)bVar4;
      uVar2 = FUN_1000_32f4();
      if (uVar2 < 0xd0) break;
      iVar1 = LSTRCMP(0x1000,local_19a,unaff_SS,local_4a[0]);
      if (iVar1 == 0) {
        local_e = local_1a;
        local_c = local_18;
      }
      uVar6 = LSTRCMP(0x1578,local_19a,unaff_SS,*param_11);
      iVar1 = (int)((ulong)uVar6 >> 0x10);
      if ((int)uVar6 == 0) {
        bVar4 = 0xfffe < local_a;
        local_a = local_a + 1;
        local_8 = local_8 + (uint)bVar4;
        if ((local_10 <= local_1a8) && ((local_10 < local_1a8 || (local_12 < local_1aa)))) {
          local_12 = local_1aa;
          local_10 = local_1a8;
        }
        if ((local_1a8 <= local_4) && ((local_1a8 < local_4 || (local_1aa < local_6)))) {
          local_6 = local_1aa;
          local_4 = local_1a8;
          local_16 = local_1a;
          local_14 = local_18;
        }
        iVar1 = (int)local_1e >> 0xf;
        if ((iVar1 <= local_8) && ((iVar1 < local_8 || (local_1e <= local_a)))) break;
      }
    }
    FUN_1008_9120((int *)CONCAT22(unaff_SS,local_22));
    FUN_1008_8ff4((uint *)CONCAT22(unaff_SS,local_22));
    if ((local_e != 0xffff) || (local_c != -1)) {
      local_1a = local_e;
      local_18 = local_c;
    }
    if (((int)local_1e >> 0xf <= local_8) &&
       (((int)local_1e >> 0xf < local_8 || (local_1e <= local_a)))) {
      local_1a = local_16;
      local_18 = local_14;
    }
    local_4 = iVar1;
    FUN_1008_878a((char *)CONCAT22(unaff_SS,local_19a),
                  (char *)CONCAT22(((undefined2 *)param_11)[1],(char *)*param_11),0x20);
    FUN_1008_878a((char *)CONCAT22(unaff_SS,local_17a),
                  (char *)CONCAT22(((undefined2 *)param_10)[1],(char *)*param_10),0x20);
    FUN_1008_878a((char *)CONCAT22(unaff_SS,local_15a),
                  (char *)CONCAT22(((undefined2 *)param_9)[1],(char *)*param_9),0x20);
    FUN_1008_878a((char *)CONCAT22(unaff_SS,local_13a),(char *)CONCAT22(local_38,local_3a),0x20);
    FUN_1008_878a((char *)CONCAT22(unaff_SS,local_11a),
                  (char *)CONCAT22(((undefined2 *)param_7)[1],(char *)*param_7),0x20);
    FUN_1008_878a((char *)CONCAT22(unaff_SS,local_fa),
                  (char *)CONCAT22(((undefined2 *)param_6)[1],(char *)*param_6),0x10);
    FUN_1008_878a((char *)CONCAT22(unaff_SS,local_ea),
                  (char *)CONCAT22(((undefined2 *)param_3)[1],(char *)*param_3),0x10);
    FUN_1008_ab8c(local_1a,local_18,0xd0,0);
    FUN_1000_3380();
    FUN_1000_3330(local_32,unaff_SS,0xd0);
    FUN_1000_341a((int)local_32,unaff_SS);
    puVar3 = local_4a;
LAB_1010_868e:
    FUN_1000_3736((int *)CONCAT22(unaff_SS,puVar3));
    FUN_1000_3162(local_32,unaff_SS);
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_42));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_2a));
    FUN_1000_676c();
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_3a));
  }
  return;
}


