
/* ==== FUN_1010_1c98 @ 1010:1c98 ==== 
 * signature: undefined __stdcall16far FUN_1010_1c98(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1010:1c98-1010:1f4c
 */

void __stdcall16far
FUN_1010_1c98(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 uVar5;
  int unaff_SS;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 local_30;
  int local_2e;
  undefined4 local_24;
  undefined2 local_20;
  undefined4 local_1a;
  undefined4 local_16;
  undefined2 local_12;
  undefined4 local_10;
  undefined2 local_c;
  int local_a;
  int iStack_8;
  int local_6;
  int iStack_4;
  
  FUN_1008_02f0((undefined2 *)&local_24,unaff_SS);
  if (*(int *)(param_1 + 0xbf8) != 0) {
    uVar8 = *(undefined2 *)((int)*(undefined4 *)(param_1 + 0xbf0) + 4);
    GETOBJECT();
    uVar4 = CREATECOMPATIBLEDC(0x1208,0,uVar8);
    FUN_1008_0348(&local_24,unaff_SS,uVar4);
    local_10 = FUN_1008_07ea(&local_24,unaff_SS,1,*(int *)(param_1 + 0xbf4),
                             *(int *)(param_1 + 0xbf6));
    iVar1 = *(int *)(param_1 + 0xbf0);
    iVar2 = *(int *)(param_1 + 0xbf2);
    _local_6 = CONCAT22(iVar2,iVar1);
    if (iVar2 == 0 && iVar1 == 0) {
      local_c = 0;
    }
    else {
      local_c = *(undefined2 *)(iVar1 + 4);
    }
    uVar6 = FUN_1008_0620(local_c);
    iStack_8 = (int)((ulong)uVar6 >> 0x10);
    local_a = (int)uVar6;
    local_16 = FUN_1008_07ea(param_3,param_4,0,*(int *)(param_1 + 0xbf4),*(int *)(param_1 + 0xbf6));
    REALIZEPALETTE(0x1008,*(undefined2 *)(param_3 + 1));
    FUN_1008_08fe((undefined4 *)CONCAT22(param_4,param_3),3);
    _local_6 = CONCAT22(*(undefined2 *)(param_1 + 0xbbe),*(undefined2 *)(param_1 + 0xbbc));
    if (unaff_SS == 0 && &stack0x0000 == (undefined1 *)0x24) {
      local_20 = 0;
    }
    uVar8 = *(undefined2 *)(param_3 + 1);
    local_c = local_20;
    STRETCHBLT(0x1008,0x20,0xcc,local_2e + -0x28,local_30,0x14,0,local_20,
               *(undefined2 *)(param_1 + 0xbbe),*(undefined2 *)(param_1 + 0xbbc),0,0);
    FUN_1008_07ea(&local_24,unaff_SS,1,(int)local_10,(int)((ulong)local_10 >> 0x10));
    if (iStack_8 == 0 && local_a == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined2 *)(local_a + 4);
    }
    _local_6 = CONCAT22(uVar5,local_6);
    FUN_1008_0620(uVar5);
    FUN_1008_07ea(param_3,param_4,1,(int)local_16,(int)((ulong)local_16 >> 0x10));
    uVar6 = *param_3;
    puVar3 = (undefined2 *)((int)uVar6 + 0x30);
    uVar7 = (*(code *)*puVar3)(0x1008,param_3,param_4,param_1 + 0xbea,param_2,uVar8);
    local_10 = uVar7;
    local_12 = FUN_1008_0872((undefined4 *)CONCAT22(param_4,param_3),1);
    puVar3 = (undefined2 *)((int)uVar6 + 0x38);
    uVar6 = (*(code *)*puVar3)(0x1008,param_3,param_4,0xffff,0xff);
    local_c = (undefined2)uVar6;
    _local_a = CONCAT22(*(undefined2 *)(param_1 + 0xbda),(int)((ulong)uVar6 >> 0x10));
    _local_6 = CONCAT22(*(undefined2 *)(param_1 + 0xbde),*(undefined2 *)(param_1 + 0xbdc));
    uVar8 = *(undefined2 *)((int)param_3 + 6);
    local_1a = GETTEXTEXTENT(0x1008,*(undefined2 *)(param_1 + 0xbde),
                             *(undefined2 *)(param_1 + 0xbda),*(undefined2 *)(param_1 + 0xbdc));
    puVar3 = (undefined2 *)((int)*param_3 + 100);
    (*(code *)*puVar3)(0x1208,param_3,param_4,*(undefined2 *)(param_1 + 0xbd6),
                       *(undefined2 *)(param_1 + 0xbd2),*(undefined2 *)(param_1 + 0xbd4),
                       *(int *)(param_1 + 0xbc2) - (int)((ulong)local_1a >> 0x10),
                       *(undefined2 *)(param_1 + 0xbc0),uVar8);
    puVar3 = (undefined2 *)((int)*param_3 + 100);
    (*(code *)*puVar3)(0x1208,param_3,param_4,*(undefined2 *)(param_1 + 0xbde),
                       *(undefined2 *)(param_1 + 0xbda),*(undefined2 *)(param_1 + 0xbdc),
                       *(int *)(param_1 + 0xbc6) - local_1a._2_2_,*(undefined2 *)(param_1 + 0xbc4));
    if (*(int *)(param_1 + 0xbaa) != 0) {
      puVar3 = (undefined2 *)((int)*param_3 + 100);
      (*(code *)*puVar3)(0x1208,param_3,param_4,*(undefined2 *)(param_1 + 0xbe6),
                         *(undefined2 *)(param_1 + 0xbe2),*(undefined2 *)(param_1 + 0xbe4),
                         *(int *)(param_1 + 0xbca) - *(int *)(param_1 + 0xbce),
                         *(undefined2 *)(param_1 + 0xbc8));
    }
    uVar6 = *param_3;
    puVar3 = (undefined2 *)((int)uVar6 + 0x30);
    (*(code *)*puVar3)(0x1208,param_3,param_4,local_10);
    FUN_1008_0872((undefined4 *)CONCAT22(param_4,param_3),local_12);
    puVar3 = (undefined2 *)((int)uVar6 + 0x38);
    (*(code *)*puVar3)(0x1008,param_3,param_4,local_c,local_a);
  }
  FUN_1008_03d4(&local_24,unaff_SS);
  return;
}


