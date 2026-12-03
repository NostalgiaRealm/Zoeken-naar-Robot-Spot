
/* ==== FUN_1000_39d0 @ 1000:39d0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_39d0(undefined2 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:39d0-1000:3abd
 */

undefined2 __stdcall16far
FUN_1000_39d0(undefined2 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  int iStack0014;
  int iStack0016;
  byte local_58 [80];
  undefined2 local_8 [2];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  if (iStack0016 == 0 && iStack0014 == 0) {
    return 0;
  }
  FUN_1000_4388();
  iVar1 = FUN_1000_4696((undefined2 *)CONCAT22(unaff_SS,local_8),(byte *)CONCAT22(unaff_SS,local_58)
                        ,CONCAT22(*(undefined2 *)(iStack0014 + 0x12a),
                                  *(undefined2 *)(iStack0014 + 0x128)));
  if (iVar1 == 0) {
    return 0;
  }
  if ((param_4 == 1) || (param_4 == 2)) {
LAB_1000_3a5a:
    LSTRCPY();
  }
  else {
    if (param_4 == 3) {
      uVar2 = *(undefined2 *)(local_8[0] + 4);
    }
    else {
      if (param_4 != 4) {
        if (param_4 != 5) {
          return 0;
        }
        goto LAB_1000_3a5a;
      }
      uVar2 = *(undefined2 *)(local_8[0] + 6);
    }
    *param_1 = uVar2;
    ((undefined2 *)param_1)[1] = 0;
  }
  return 1;
}


