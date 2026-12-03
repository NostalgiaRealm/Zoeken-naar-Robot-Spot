
/* ==== FUN_1018_0000 @ 1018:0000 ==== 
 * signature: undefined __stdcall16far FUN_1018_0000(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1018:0000-1018:01c0
 */

void __stdcall16far FUN_1018_0000(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint *puVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_1a;
  undefined2 local_18;
  int local_16;
  undefined2 local_14;
  int local_12;
  int iStack_10;
  int local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  uint local_4;
  
                    /* Segment:    4
                       Offset:     00029b00
                       Length:     ee0b
                       Min Alloc:  ee0b
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  local_4 = GETSTOCKOBJECT();
  uVar4 = FUN_1008_3ada(local_4);
  iStack_10 = (int)((ulong)uVar4 >> 0x10);
  local_12 = (int)uVar4;
  uVar4 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(uint *)0x95d2);
  uVar5 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(int *)0x95d4);
  local_a = (undefined2)uVar5;
  uVar5 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(uint *)0x95d6);
  local_8 = (int)uVar5;
  uVar5 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(int *)0x95d8);
  local_14 = (undefined2)uVar5;
  iVar2 = *(int *)(param_1 + 0x18e) / 2;
  local_1a = ((int)uVar4 + local_8) / 2;
  local_16 = *(int *)(param_1 + 0x18e) + (local_1a - iVar2) + 1;
  local_1a = local_1a - iVar2;
  local_18 = local_a;
  if (iStack_10 == 0 && local_12 == 0) {
    local_6 = 0;
  }
  else {
    local_6 = *(int *)(local_12 + 4);
  }
  local_e = local_16;
  local_c = local_14;
  FILLRECT(0x1010,local_6,&local_1a,unaff_SS);
  local_4 = 0;
  puVar3 = (uint *)0x95a2;
  do {
    uVar4 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                          *puVar3);
    local_6 = (int)uVar4;
    uVar4 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                          puVar3[1]);
    local_a = (undefined2)uVar4;
    uVar4 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                          puVar3[2]);
    iVar2 = local_6;
    uVar1 = local_a;
    local_8 = (int)uVar4;
    uVar5 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                          puVar3[3]);
    local_14 = (undefined2)uVar5;
    local_1a = iVar2;
    local_18 = uVar1;
    local_16 = (int)uVar4;
    FUN_1018_01c2(CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,&local_1a),local_4,1,
                  (undefined4 *)param_3,(int)((ulong)param_3 >> 0x10));
    local_4 = local_4 + 1;
    puVar3 = puVar3 + 6;
  } while (puVar3 < (uint *)0x95d2);
  return;
}


