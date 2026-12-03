
/* ==== FUN_1000_604c @ 1000:604c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_604c(int param_1, int param_2, int param_3, int param_4, int param_5, undefined2 param_6)
 * body: 1000:604c-1000:60c8
 */

undefined2 __stdcall16far
FUN_1000_604c(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6)

{
  bool bVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  undefined2 *unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_a [2];
  undefined2 local_8;
  undefined2 local_6;
  
  if ((((param_3 == 0) || (param_4 == 1)) || (param_4 == 0)) || (param_4 == 5)) {
LAB_1000_60c2:
    uVar2 = 0;
  }
  else {
    if (param_4 == 2) {
      unaff_CS = (undefined2 *)&DAT_1048_1008;
      bVar1 = FUN_1008_3ebe(2,param_5);
      if (CONCAT11(extraout_AH,bVar1) == 0) goto LAB_1000_60c2;
    }
    GETOBJECT(unaff_CS,local_a,unaff_SS,8);
    SETBKCOLOR(0x1590,local_8,local_6);
    uVar3 = CONCAT22(param_2,param_1);
    if ((param_1 == -1) && (uVar3 = CONCAT22(param_2,param_1), param_2 == -1)) {
      uVar3 = GETSYSCOLOR(0x1590,8,param_6,param_3);
    }
    SETTEXTCOLOR(0x1590,uVar3);
    uVar2 = 1;
  }
  return uVar2;
}


