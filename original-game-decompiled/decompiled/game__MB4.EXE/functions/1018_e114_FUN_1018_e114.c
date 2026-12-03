
/* ==== FUN_1018_e114 @ 1018:e114 ==== 
 * signature: undefined __stdcall16far FUN_1018_e114(undefined4 param_1, int param_2, int param_3)
 * body: 1018:e114-1018:e17d
 */

void __stdcall16far FUN_1018_e114(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  *(int *)((int)param_1 + 0x24) = param_2;
  *(int *)((int)param_1 + 0x26) = param_3;
  if (param_3 == 0 && param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x24) + 4);
  }
  iVar2 = 0;
  if (0 < *(int *)((int)param_1 + 0x32)) {
    do {
      NEWANIMZONEBITMAP(unaff_CS,uVar1);
      iVar2 = iVar2 + 1;
      unaff_CS = 0x1578;
    } while (iVar2 < *(int *)((int)param_1 + 0x32));
  }
  return;
}


