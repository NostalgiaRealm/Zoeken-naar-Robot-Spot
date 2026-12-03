
/* ==== FUN_1008_546c @ 1008:546c ==== 
 * signature: undefined __stdcall16far FUN_1008_546c(int param_1, undefined2 param_2)
 * body: 1008:546c-1008:549b
 */

void __stdcall16far FUN_1008_546c(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  while (*(int *)(param_1 + 0x34) != 0) {
    uVar2 = FUN_1000_4ce4(param_1 + 0x28,param_2);
    uVar1 = (undefined2)((ulong)uVar2 >> 0x10);
    *(undefined2 *)((int)uVar2 + 0x1e) = 0;
    *(undefined2 *)((int)uVar2 + 0x1c) = 0;
  }
  return;
}


