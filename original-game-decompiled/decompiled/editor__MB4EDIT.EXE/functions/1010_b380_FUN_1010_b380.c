
/* ==== FUN_1010_b380 @ 1010:b380 ==== 
 * signature: undefined __stdcall16far FUN_1010_b380(undefined2 * param_1, undefined2 param_2)
 * body: 1010:b380-1010:b412
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1010_b380(undefined2 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  *param_1 = 0xb7b6;
  param_1[1] = 0x1010;
  if (param_1[10] != 0) {
    FUN_1008_054e();
    uVar4 = *(undefined4 *)((int)_DAT_1018_0512 + 0x1e);
    uVar5 = *(undefined2 *)((int)uVar4 + 0x14);
    ENABLEWINDOW(0x1008,1);
    if (param_1[9] != 0 || param_1[8] != 0) {
      puVar3 = (undefined2 *)((int)**(undefined4 **)(param_1 + 8) + 0x34);
      (*(code *)*puVar3)(0x1208,param_1[8],param_1[9],uVar5);
      puVar1 = (undefined4 *)param_1[8];
      iVar2 = param_1[9];
      if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
        puVar3 = (undefined2 *)((int)*puVar1 + 4);
        (*(code *)*puVar3)(0x1208,puVar1,iVar2,1);
      }
    }
  }
  FUN_1008_03d4((undefined4 *)(param_1 + 0xd),param_2);
  return;
}


