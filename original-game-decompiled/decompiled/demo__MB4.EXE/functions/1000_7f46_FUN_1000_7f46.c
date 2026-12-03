
/* ==== FUN_1000_7f46 @ 1000:7f46 ==== 
 * signature: undefined __stdcall16far FUN_1000_7f46(undefined4 param_1, uint param_2)
 * body: 1000:7f46-1000:8022
 */

void __stdcall16far FUN_1000_7f46(undefined4 param_1,uint param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 *unaff_CS;
  int local_a;
  
  if (*(uint *)((int)param_1 + 0x18) < *(uint *)((int)param_1 + 0x10)) {
    uVar3 = *(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10);
    if (0 < (int)uVar3) {
      unaff_CS = (undefined2 *)&DAT_1048_1008;
      FUN_1008_ae1a((undefined2 *)
                    CONCAT22(*(undefined2 *)((int)param_1 + 0x1a),
                             (undefined2 *)*(undefined2 *)((int)param_1 + 0x18)),
                    (undefined2 *)
                    CONCAT22(*(undefined2 *)((int)param_1 + 0x12),
                             (undefined2 *)*(undefined2 *)((int)param_1 + 0x10)),
                    *(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10));
    }
    iVar4 = *(int *)((int)param_1 + 10) - uVar3;
    uVar1 = *(undefined2 *)((int)param_1 + 0x1a);
    local_a = *(int *)((int)param_1 + 0x18) + uVar3;
    do {
      puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0xc) + 0x2c);
      iVar5 = (*(code *)*puVar2)(unaff_CS,*(undefined2 *)((int)param_1 + 0xc),
                                 *(undefined2 *)((int)param_1 + 0xe),iVar4,local_a,uVar1);
      local_a = local_a + iVar5;
      uVar3 = uVar3 + iVar5;
      iVar4 = iVar4 - iVar5;
      if ((iVar5 == 0) || (iVar4 == 0)) break;
    } while (uVar3 < param_2);
    uVar1 = *(undefined2 *)((int)param_1 + 0x1a);
    *(undefined2 *)((int)param_1 + 0x10) = *(undefined2 *)((int)param_1 + 0x18);
    *(undefined2 *)((int)param_1 + 0x12) = uVar1;
    uVar1 = *(undefined2 *)((int)param_1 + 0x1a);
    *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x18) + uVar3;
    *(undefined2 *)((int)param_1 + 0x16) = uVar1;
  }
  if ((uint)(*(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10)) < param_2) {
    FUN_1000_803a(3);
  }
  return;
}


