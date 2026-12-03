
/* ==== FUN_1000_a638 @ 1000:a638 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_a638(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1000:a638-1000:a6ca
 */

undefined2 __stdcall16far FUN_1000_a638(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  uint in_stack_00000012;
  
  if (in_stack_00000012 == 0x39) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x74);
    iVar3 = (*(code *)*puVar1)();
    *param_3 = iVar3;
    ((int *)param_3)[1] = iVar3 >> 0xf;
  }
  else {
    if (0x39 < in_stack_00000012) {
      return 0;
    }
    cVar2 = (char)in_stack_00000012;
    if (cVar2 == '+') {
      puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
      (*(code *)*puVar1)();
    }
    else if (cVar2 == ',') {
      puVar1 = (undefined2 *)((int)*param_1 + 0x70);
      (*(code *)*puVar1)();
    }
    else {
      if (cVar2 != '-') {
        return 0;
      }
      puVar1 = (undefined2 *)((int)*param_1 + 0x78);
      (*(code *)*puVar1)();
    }
  }
  return 1;
}


