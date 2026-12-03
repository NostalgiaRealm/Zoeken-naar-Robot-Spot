
/* ==== FUN_1008_3918 @ 1008:3918 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_3918(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1008:3918-1008:39b1
 */

undefined2 __stdcall16far
FUN_1008_3918(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_8 [2];
  uint local_4;
  
  if (param_4 != 1) {
    uVar2 = FUN_1000_152c(param_1,param_2);
    return uVar2;
  }
  GETCURSORPOS();
  uVar2 = 0x1190;
  SCREENTOCLIENT();
  if (*(int *)(param_1 + 0x21) != 2) {
    uVar2 = 0x1008;
    iVar1 = FUN_1008_3288(param_1,param_2,(uint *)CONCAT22(unaff_SS,&local_4),
                          (int *)CONCAT22(unaff_SS,local_8));
    if (iVar1 != 0) {
      if (*(int *)((int)param_1 + 0x8e) == 0) {
        uVar2 = LOADCURSOR(0x1008,0x7902,0);
        *(undefined2 *)((int)param_1 + 0x8e) = uVar2;
      }
      goto LAB_1008_3999;
    }
  }
  LOADCURSOR(uVar2,0x7f00,0);
LAB_1008_3999:
  SETCURSOR();
  return 0;
}


