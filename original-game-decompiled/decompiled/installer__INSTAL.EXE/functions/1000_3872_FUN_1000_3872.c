
/* ==== FUN_1000_3872 @ 1000:3872 ==== 
 * signature: int * __stdcall16far FUN_1000_3872(undefined2 param_1, undefined2 param_2, uint param_3, int param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:3872-1000:39a0
 */

int * __stdcall16far
FUN_1000_3872(undefined2 param_1,undefined2 param_2,uint param_3,int param_4,undefined2 param_5,
             undefined2 param_6)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int *piVar4;
  int *piVar5;
  
  iVar1 = FUN_1000_2ec0();
  if (iVar1 != -1) {
    piVar4 = FUN_1000_2e02(0x20d,iVar1);
    uVar3 = (undefined2)((ulong)piVar4 >> 0x10);
    piVar2 = (int *)piVar4;
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar1;
      piVar2[0x92] = param_3;
      piVar2[0x93] = param_4;
      piVar2[0x105] = 0;
      piVar2[0x104] = 0;
      LSTRCPY(unaff_CS,param_5,param_6,(int)piVar2 + 0x93);
      piVar5 = FUN_1000_4578(iVar1,0,0,4,0x3d7);
      piVar2[0x94] = (int)(int *)piVar5;
      piVar2[0x95] = (int)((ulong)piVar5 >> 0x10);
      piVar5 = FUN_1000_4578(iVar1,0,0,4,0x3d7);
      piVar2[0x96] = (int)(int *)piVar5;
      piVar2[0x97] = (int)((ulong)piVar5 >> 0x10);
      piVar2[0x9e] = 0;
      if ((param_3 & 4) == 0) {
        if ((param_3 & 1) == 0) {
          if ((param_3 & 2) == 0) {
            if ((param_3 & 8) == 0) goto LAB_1000_3997;
            iVar1 = FUN_1000_3ece(piVar4);
          }
          else {
            iVar1 = FUN_1000_3fa6();
          }
        }
        else {
          iVar1 = FUN_1000_3ec6();
        }
      }
      else {
        iVar1 = FUN_1000_3bfa();
        if (iVar1 == 0) goto LAB_1000_3891;
        iVar1 = FUN_1000_43fe();
      }
      if (iVar1 != 0) goto LAB_1000_3997;
    }
  }
LAB_1000_3891:
  piVar2 = (int *)0x0;
  uVar3 = 0;
LAB_1000_3997:
  return (int *)CONCAT22(uVar3,piVar2);
}


