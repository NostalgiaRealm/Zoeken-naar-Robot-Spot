
/* ==== FUN_1008_47ca @ 1008:47ca ==== 
 * signature: undefined __stdcall16far FUN_1008_47ca(undefined2 param_1, undefined2 param_2, int param_3, int param_4, undefined4 * param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1008:47ca-1008:4846;1008:4861-1008:48b9
 */

void __stdcall16far
FUN_1008_47ca(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined4 *param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_c [4];
  int local_4;
  
  local_4 = param_3;
  iVar1 = FUN_1000_2ed4(param_5,param_6,0x7ef2,0x1048);
  if (iVar1 == 0) {
    iVar2 = FUN_1000_2ed4(param_5,param_6,0x7d16,0x1048);
    iVar1 = local_4;
    if (iVar2 == 0) {
      iVar2 = FUN_1000_2ed4(param_5,param_6,0x7d3e,0x1048);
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
    FUN_1000_367a(local_c,unaff_SS);
    FUN_1008_2aa0(param_7,param_8,iVar1,local_c,unaff_SS);
    FUN_1008_2060();
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_c));
  }
  return;
}


