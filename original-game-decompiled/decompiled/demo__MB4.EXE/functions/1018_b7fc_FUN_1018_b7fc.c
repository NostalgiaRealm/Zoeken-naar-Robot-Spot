
/* ==== FUN_1018_b7fc @ 1018:b7fc ==== 
 * signature: undefined __stdcall16far FUN_1018_b7fc(undefined4 param_1, int param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1018:b7fc-1018:b89c
 */

void __stdcall16far
FUN_1018_b7fc(undefined4 param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  
  *(int *)((int)param_1 + 0x24) = param_4;
  *(int *)((int)param_1 + 0x26) = param_5;
  if (param_5 == 0 && param_4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x24) + 4);
  }
  iVar3 = 0;
  if (0 < *(int *)((int)param_1 + 0x32)) {
    do {
      NEWANIMZONEBITMAP(unaff_CS,uVar2);
      iVar3 = iVar3 + 1;
      unaff_CS = 0x1590;
    } while (iVar3 < *(int *)((int)param_1 + 0x32));
  }
  uVar1 = FUN_1008_3b26((int)param_1 + 0x28,param_1._2_2_);
  *(uint *)((int)param_1 + 0x2e) = uVar1;
  DELETEOBJECT((undefined2 *)&DAT_1048_1008,uVar1);
  uVar1 = FUN_1008_3b26(param_2,param_3);
  *(uint *)((int)param_1 + 0x2e) = uVar1;
  FUN_1008_3aec((int)param_1 + 0x28,param_1._2_2_,uVar1);
  return;
}


