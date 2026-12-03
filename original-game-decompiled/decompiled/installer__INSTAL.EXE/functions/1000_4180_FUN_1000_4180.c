
/* ==== FUN_1000_4180 @ 1000:4180 ==== 
 * signature: int * __cdecl16near FUN_1000_4180(int * param_1)
 * body: 1000:4180-1000:420b
 */

int * __cdecl16near FUN_1000_4180(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  int *piVar4;
  uint local_8;
  
  piVar3 = FUN_1000_2e02(0x86,*param_1);
  uVar2 = (undefined2)((ulong)piVar3 >> 0x10);
  piVar1 = (int *)piVar3;
  if (piVar3 != (int *)0x0) {
    piVar1[2] = 4;
    piVar1[3] = 2;
    local_8 = 0;
    while( true ) {
      if ((uint)((int *)param_1)[0x9e] <= local_8) {
        return piVar3;
      }
      piVar4 = FUN_1000_2e02(10,*param_1);
      piVar1[local_8 * 2 + 7] = (int)(int *)piVar4;
      piVar1[local_8 * 2 + 8] = (int)((ulong)piVar4 >> 0x10);
      if (piVar1[local_8 * 2 + 8] == 0 && piVar1[local_8 * 2 + 7] == 0) break;
      local_8 = local_8 + 1;
    }
  }
  FUN_1000_43f0(0xfed4);
  return (int *)0x0;
}


