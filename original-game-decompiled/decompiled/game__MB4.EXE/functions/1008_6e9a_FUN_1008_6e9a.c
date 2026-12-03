
/* ==== FUN_1008_6e9a @ 1008:6e9a ==== 
 * signature: int __cdecl16far FUN_1008_6e9a(int * param_1)
 * body: 1008:6e9a-1008:6ec4;1008:6ec6-1008:6ef5
 */

int __cdecl16far FUN_1008_6e9a(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_1008_6f8a(0);
  }
  else {
    iVar1 = FUN_1008_6ef6((int *)param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)((int *)param_1 + 0x78) & 0x40) != 0) {
        iVar1 = FUN_1008_8b4e((uint)*(byte *)((int)(int *)param_1 + 0xb));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


