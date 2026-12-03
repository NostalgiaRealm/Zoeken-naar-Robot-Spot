
/* ==== FUN_1000_44f6 @ 1000:44f6 ==== 
 * signature: int * __stdcall16far FUN_1000_44f6(int param_1, int param_2, int param_3, int param_4)
 * body: 1000:44f6-1000:4576
 */

int * __stdcall16far FUN_1000_44f6(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  int *piVar4;
  
  iVar1 = FUN_1000_2ec0();
  piVar4 = FUN_1000_2e02((param_4 + 9) * 4,iVar1);
  uVar3 = (undefined2)((ulong)piVar4 >> 0x10);
  piVar2 = (int *)piVar4;
  if (piVar4 == (int *)0x0) {
    piVar2 = (int *)0x0;
    uVar3 = 0;
  }
  else {
    piVar2[4] = param_4;
    piVar2[2] = 0;
    piVar2[1] = 0;
    piVar2[3] = param_3;
    *piVar4 = iVar1;
    piVar2[5] = param_1;
    piVar2[6] = param_2;
    piVar2[7] = 0;
  }
  return (int *)CONCAT22(uVar3,piVar2);
}


