
/* ==== FUN_1018_696e @ 1018:696e ==== 
 * signature: undefined2 __stdcall16far FUN_1018_696e(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1018:696e-1018:69ee;1018:69f0-1018:6a42;1018:6a44-1018:6acc;1018:6ace-1018:6ad6
 */

undefined2 __stdcall16far FUN_1018_696e(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_1018_c3f6((int)param_1,param_1._2_2_,0,CONCAT22(param_3,param_2));
  iVar1 = iVar1 / 2 + *(int *)((int)param_1 + 0x766);
  if (*(int *)0x6c4a <= iVar1) {
    iVar3 = 0;
    piVar2 = (int *)0x6c4e;
    do {
      if (iVar1 < *piVar2) {
        if (*(int *)((*(int *)((int)param_1 + 0x764) * 9 + iVar3) * 0x34 + (int)param_1 + 0x184) !=
            0) {
          return 1;
        }
        *(int *)((int)param_1 + 0x7a4) = iVar3;
        *(undefined2 *)((int)param_1 + 0x7a8) = 0xfff6;
        *(undefined2 *)((int)param_1 + 0x7ac) = 10;
        *(undefined2 *)((int)param_1 + 0x7a6) = 0x8001;
        *(undefined2 *)((int)param_1 + 0x7aa) = 0x7fff;
        iVar1 = iVar3 + -1;
        if (iVar1 < 0) goto LAB_1018_6a67;
        piVar2 = (int *)((*(int *)((int)param_1 + 0x764) * 9 + iVar1) * 0x34 + (int)param_1 + 0x188)
        ;
        goto LAB_1018_6a33;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 6;
    } while (piVar2 < (int *)0x6cba);
  }
  return 1;
  while( true ) {
    piVar2 = piVar2 + -0x1a;
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) break;
LAB_1018_6a33:
    if (*piVar2 != 0) {
      *(undefined2 *)((int)param_1 + 0x7a6) =
           *(undefined2 *)
            ((*(int *)((int)param_1 + 0x764) * 9 + iVar1) * 0x34 + (int)param_1 + 0x196);
      *(int *)((int)param_1 + 0x7a8) = iVar1;
      break;
    }
  }
LAB_1018_6a67:
  iVar3 = iVar3 + 1;
  if (iVar3 < 9) {
    piVar2 = (int *)((*(int *)((int)param_1 + 0x764) * 9 + iVar3) * 0x34 + (int)param_1 + 0x188);
    do {
      if (*piVar2 != 0) {
        *(undefined2 *)((int)param_1 + 0x7aa) =
             *(undefined2 *)
              ((*(int *)((int)param_1 + 0x764) * 9 + iVar3) * 0x34 + (int)param_1 + 0x196);
        *(int *)((int)param_1 + 0x7ac) = iVar3;
        return 0;
      }
      piVar2 = piVar2 + 0x1a;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 9);
  }
  return 0;
}


