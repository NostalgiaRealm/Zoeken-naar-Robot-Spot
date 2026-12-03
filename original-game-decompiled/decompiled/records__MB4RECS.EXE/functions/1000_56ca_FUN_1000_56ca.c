
/* ==== FUN_1000_56ca @ 1000:56ca ==== 
 * signature: undefined __stdcall16far FUN_1000_56ca(int param_1, undefined2 param_2, uint param_3)
 * body: 1000:56ca-1000:5786
 */

void __stdcall16far FUN_1000_56ca(int param_1,undefined2 param_2,uint param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_CS;
  
  if (*(uint *)(param_1 + 0x18) < *(uint *)(param_1 + 0x10)) {
    iVar3 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
    if (0 < iVar3) {
      unaff_CS = 0x1008;
      FUN_1008_a756((undefined2 *)
                    CONCAT22(*(undefined2 *)(param_1 + 0x1a),
                             (undefined2 *)*(undefined2 *)(param_1 + 0x18)),
                    (undefined2 *)
                    CONCAT22(*(undefined2 *)(param_1 + 0x12),
                             (undefined2 *)*(undefined2 *)(param_1 + 0x10)),
                    *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10));
    }
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0xc) + 0x2c);
    uVar4 = (*(code *)*puVar2)(unaff_CS,*(undefined2 *)(param_1 + 0xc),
                               *(undefined2 *)(param_1 + 0xe),-(iVar3 - *(int *)(param_1 + 10)),
                               *(int *)(param_1 + 0x18) + iVar3,*(undefined2 *)(param_1 + 0x1a));
    uVar1 = *(undefined2 *)(param_1 + 0x1a);
    *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_1 + 0x18);
    *(undefined2 *)(param_1 + 0x12) = uVar1;
    uVar1 = *(undefined2 *)(param_1 + 0x1a);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x18) + iVar3 + uVar4;
    *(undefined2 *)(param_1 + 0x16) = uVar1;
    if (uVar4 < param_3) {
      FUN_1000_579e(3);
    }
  }
  return;
}


