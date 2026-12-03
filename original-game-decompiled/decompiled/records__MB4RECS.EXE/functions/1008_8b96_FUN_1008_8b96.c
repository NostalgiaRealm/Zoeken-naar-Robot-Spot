
/* ==== FUN_1008_8b96 @ 1008:8b96 ==== 
 * signature: int __cdecl16far FUN_1008_8b96(int * param_1)
 * body: 1008:8b96-1008:8bc0;1008:8bc2-1008:8bf1
 */

int __cdecl16far FUN_1008_8b96(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_1008_8c86(0);
  }
  else {
    iVar1 = FUN_1008_8bf2((int *)param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)((int *)param_1 + 0x78) & 0x40) != 0) {
        iVar1 = FUN_1008_9f7a((uint)*(byte *)((int)(int *)param_1 + 0xb));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


