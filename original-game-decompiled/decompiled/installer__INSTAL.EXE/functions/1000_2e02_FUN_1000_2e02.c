
/* ==== FUN_1000_2e02 @ 1000:2e02 ==== 
 * signature: int * __stdcall16far FUN_1000_2e02(uint param_1, int param_2)
 * body: 1000:2e02-1000:2e82
 */

int * __stdcall16far FUN_1000_2e02(uint param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  int *piVar3;
  undefined2 uVar4;
  
  if ((param_2 == 0x7ffe) || (param_2 == 0x7ffd)) {
    uVar2 = FUN_1000_5170();
    iVar1 = (int)((ulong)uVar2 >> 0x10);
    param_1 = (uint)uVar2;
  }
  else {
    iVar1 = 0;
  }
  uVar4 = 0x42;
  iVar1 = GLOBALALLOC(unaff_CS,param_1 + 4,iVar1 + (uint)(0xfffb < param_1));
  if (iVar1 != 0) {
    piVar3 = (int *)GLOBALLOCK(0x10b8,iVar1,uVar4);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar1;
      ((int *)piVar3)[1] = 0;
      return piVar3 + 2;
    }
  }
  return (int *)0x0;
}


