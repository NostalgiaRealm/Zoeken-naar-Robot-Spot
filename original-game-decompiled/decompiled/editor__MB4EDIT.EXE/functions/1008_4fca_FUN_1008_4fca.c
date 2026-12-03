
/* ==== FUN_1008_4fca @ 1008:4fca ==== 
 * signature: int __cdecl16far FUN_1008_4fca(int * param_1)
 * body: 1008:4fca-1008:4ff4;1008:4ff6-1008:5025
 */

int __cdecl16far FUN_1008_4fca(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_1008_50ba(0);
  }
  else {
    iVar1 = FUN_1008_5026((int *)param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)((int *)param_1 + 0x78) & 0x40) != 0) {
        iVar1 = FUN_1008_6a20((uint)*(byte *)((int)(int *)param_1 + 0xb));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


