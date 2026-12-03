
/* ==== FUN_1010_72f8 @ 1010:72f8 ==== 
 * signature: undefined __stdcall16far FUN_1010_72f8(int param_1, undefined2 param_2)
 * body: 1010:72f8-1010:736c
 */

void __stdcall16far FUN_1010_72f8(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 unaff_CS;
  
  if (*(int *)(param_1 + 0x714) != 0) {
    uVar1 = *(undefined2 *)(param_1 + 0x714);
    *(undefined2 *)(param_1 + 0x98) = uVar1;
    unaff_CS = 0x1018;
    FUN_1018_c510(param_1,param_2,uVar1);
  }
  puVar2 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x1e4) + 0x34);
  (*(code *)*puVar2)(unaff_CS,(undefined4 *)(param_1 + 0x1e4),param_2);
  puVar3 = (undefined4 *)CONCAT11((char)((uint)param_1 >> 8) + '\x02',(char)param_1);
  iVar4 = 5;
  do {
    puVar2 = (undefined2 *)((int)*puVar3 + 0x34);
    (*(code *)*puVar2)(unaff_CS,puVar3,param_2);
    puVar3 = puVar3 + 7;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_1018_b0bc(param_1,param_2);
  return;
}


