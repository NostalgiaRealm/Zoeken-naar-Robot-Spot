
/* ==== FUN_1010_d6e6 @ 1010:d6e6 ==== 
 * signature: undefined __stdcall16far FUN_1010_d6e6(undefined4 param_1)
 * body: 1010:d6e6-1010:d70a;1010:d70c-1010:d71b
 */

void __stdcall16far FUN_1010_d6e6(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x1e0) != 0) {
    *(undefined2 *)(iVar1 + 0x174) = 1;
    *(undefined2 *)(iVar1 + 0x176) = 0;
    *(undefined2 *)(iVar1 + 0x178) = 0;
    return;
  }
  FUN_1008_208c(0xffff,0,0x9d15);
  return;
}


