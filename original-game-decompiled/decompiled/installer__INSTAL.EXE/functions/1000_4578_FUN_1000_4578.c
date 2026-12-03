
/* ==== FUN_1000_4578 @ 1000:4578 ==== 
 * signature: int * __stdcall16far FUN_1000_4578(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 1000:4578-1000:45ed
 */

int * __stdcall16far FUN_1000_4578(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  
  if (param_1 != -1) {
    piVar3 = FUN_1000_2e02((param_5 + 9) * 4,param_1);
    uVar2 = (undefined2)((ulong)piVar3 >> 0x10);
    piVar1 = (int *)piVar3;
    if (piVar3 != (int *)0x0) {
      piVar1[4] = param_5;
      piVar1[2] = 0;
      piVar1[1] = 0;
      piVar1[3] = param_4;
      *piVar3 = param_1;
      piVar1[5] = param_2;
      piVar1[6] = param_3;
      piVar1[7] = 1;
      goto LAB_1000_45e5;
    }
  }
  piVar1 = (int *)0x0;
  uVar2 = 0;
LAB_1000_45e5:
  return (int *)CONCAT22(uVar2,piVar1);
}


