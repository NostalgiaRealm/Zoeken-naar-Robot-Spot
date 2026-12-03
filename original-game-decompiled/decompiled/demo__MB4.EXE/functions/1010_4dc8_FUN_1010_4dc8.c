
/* ==== FUN_1010_4dc8 @ 1010:4dc8 ==== 
 * signature: undefined __stdcall16far FUN_1010_4dc8(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1010:4dc8-1010:4e3d
 */

void __stdcall16far
FUN_1010_4dc8(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  int *piVar1;
  int iVar2;
  char local_5a [80];
  int local_a [4];
  
  *(undefined2 *)(param_1 + 0xbe) = param_3;
  *(undefined2 *)(param_1 + 0xc0) = param_4;
  _WSPRINTF();
  FUN_1010_4206(CONCAT22(param_2,param_1),(int *)CONCAT22(param_2,(int *)(param_1 + 0xf4)),3);
  iVar2 = 4;
  piVar1 = (int *)FUN_1000_37a6((undefined4 *)local_a,unaff_SS,local_5a,unaff_SS);
  FUN_1010_4206(CONCAT22(param_2,param_1),piVar1,iVar2);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  return;
}


