
/* ==== FUN_1000_a272 @ 1000:a272 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_a272(undefined4 param_1, int * param_2, int param_3, int param_4)
 * body: 1000:a272-1000:a399
 */

undefined2 __stdcall16far FUN_1000_a272(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (param_4 == 1) {
    FUN_1000_3462(param_1,(int *)0x0,0,(int *)CONCAT22(param_3,param_2),1,0xe900,0xffff,0);
  }
  else if (param_4 == 2) {
    if ((param_3 != 0 || param_2 != (int *)0x0) && (iVar2 = ISICONIC(), iVar2 == 0)) {
      FUN_1000_3462(param_1,(int *)0x0,0,(int *)CONCAT22(unaff_SS,&local_a),1,0xe900,0xffff,0);
      if (local_6 - param_2[2] <= *param_2 + local_a) {
        return 0;
      }
      if (local_4 - param_2[3] <= param_2[1] + local_8) {
        return 0;
      }
    }
  }
  else if (param_4 == 3) {
    if (param_3 == 0 && param_2 == (int *)0x0) {
      if ((((*(int *)((int)param_1 + 0x2e) == 0) && (*(int *)((int)param_1 + 0x32) == 0)) &&
          (*(int *)((int)param_1 + 0x30) == 0)) && (*(int *)((int)param_1 + 0x34) == 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        return 0;
      }
      SETRECTEMPTY();
    }
    else {
      if (param_3 != 0 || param_2 != (int *)0x0) {
        unaff_CS = 0x1208;
        iVar2 = EQUALRECT();
        if (iVar2 != 0) {
          return 0;
        }
      }
      COPYRECT(unaff_CS,param_2,param_3,(int)param_1 + 0x2e);
    }
  }
  return 1;
}


