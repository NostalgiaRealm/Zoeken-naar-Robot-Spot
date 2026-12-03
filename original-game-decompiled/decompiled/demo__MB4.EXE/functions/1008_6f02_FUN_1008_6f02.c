
/* ==== FUN_1008_6f02 @ 1008:6f02 ==== 
 * signature: int __cdecl16far FUN_1008_6f02(int * param_1)
 * body: 1008:6f02-1008:6f2c;1008:6f2e-1008:6f5d
 */

int __cdecl16far FUN_1008_6f02(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_1008_6ff2(0);
  }
  else {
    iVar1 = FUN_1008_6f5e((int *)param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)((int *)param_1 + 0x78) & 0x40) != 0) {
        iVar1 = FUN_1008_8bb8((uint)*(byte *)((int)(int *)param_1 + 0xb));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


