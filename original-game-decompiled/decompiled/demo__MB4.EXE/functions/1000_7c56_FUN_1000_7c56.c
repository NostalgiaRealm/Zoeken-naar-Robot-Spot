
/* ==== FUN_1000_7c56 @ 1000:7c56 ==== 
 * signature: undefined __stdcall16far FUN_1000_7c56(int param_1, undefined2 param_2)
 * body: 1000:7c56-1000:7cc8
 */

void __stdcall16far FUN_1000_7c56(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *unaff_CS;
  
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 8) == 0) {
    unaff_CS = (undefined2 *)&DAT_1048_1008;
    FUN_1008_83a2(CONCAT22(*(undefined2 *)(param_1 + 0x1a),*(undefined2 *)(param_1 + 0x18)));
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 0x18) = 0;
  }
  puVar1 = (undefined4 *)*(int *)(param_1 + 0x1e);
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*puVar1 + 4);
    (*(code *)*puVar3)(unaff_CS,puVar1,iVar2,1);
  }
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  return;
}


