
/* ==== FUN_1008_5aa6 @ 1008:5aa6 ==== 
 * signature: undefined __stdcall16far FUN_1008_5aa6(undefined2 param_1, undefined2 param_2, int param_3, int param_4, undefined4 * param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1008:5aa6-1008:5b22;1008:5b3d-1008:5b95
 */

void __stdcall16far
FUN_1008_5aa6(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined4 *param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_c [4];
  int local_4;
  
  local_4 = param_3;
  iVar1 = FUN_1000_065a(param_5,param_6,0x2b2,0x1010);
  if (iVar1 == 0) {
    iVar2 = FUN_1000_065a(param_5,param_6,0x126,0x1010);
    iVar1 = local_4;
    if (iVar2 == 0) {
      iVar2 = FUN_1000_065a(param_5,param_6,0x14e,0x1010);
      if (iVar2 != 0) {
        switch(*(undefined2 *)(param_5 + 1)) {
        case 1:
        case 4:
        case 6:
        case 8:
        case 9:
        case 10:
          iVar1 = -0xeda - (uint)(param_4 == 0);
          break;
        case 2:
        case 3:
          iVar1 = -0xedf;
          break;
        case 5:
          iVar1 = -0xedc - (uint)(param_4 == 0);
          break;
        case 0xd:
          iVar1 = -0xede;
        }
      }
    }
    else {
      iVar2 = *(int *)(param_5 + 1);
      if ((iVar2 == 3) || (((0 < iVar2 + -4 && (!SBORROW2(iVar2 + -4,1))) && (iVar2 + -6 < 2)))) {
        iVar1 = -0xee0;
      }
    }
    FUN_1000_0e00(local_c,unaff_SS);
    FUN_1000_b772(param_7,param_8,iVar1,local_c,unaff_SS);
    FUN_1000_ad82();
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_c));
  }
  return;
}


