
/* ==== FUN_1010_686c @ 1010:686c ==== 
 * signature: undefined __stdcall16far FUN_1010_686c(undefined4 param_1, byte * param_2, undefined2 param_3, int param_4)
 * body: 1010:686c-1010:68dc
 */

void __stdcall16far FUN_1010_686c(undefined4 param_1,byte *param_2,undefined2 param_3,int param_4)

{
  byte *pbVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  
  uVar3 = FUN_1008_6dfc((byte *)CONCAT22(param_1._2_2_,
                                         (byte *)(param_4 * 0x5c + (int)param_1 + 0x90)),
                        (byte *)CONCAT22(param_3,param_2),0x5c);
  if (uVar3 != 0) {
    *(undefined2 *)((int)param_1 + 0x40) = 1;
    puVar5 = (undefined2 *)((int)param_1 + param_4 * 0x5c + 0x90);
    for (iVar4 = 0x2e; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      pbVar1 = param_2;
      param_2 = param_2 + 2;
      *puVar2 = *(undefined2 *)pbVar1;
    }
  }
  if (*(int *)((int)param_1 + 0x82) != 0) {
    FUN_1010_68de((int)param_1,param_1._2_2_,*(undefined2 *)((int)param_1 + 0x84),
                  *(undefined2 *)((int)param_1 + 0x82),*(undefined2 *)((int)param_1 + 0x80));
  }
  return;
}


