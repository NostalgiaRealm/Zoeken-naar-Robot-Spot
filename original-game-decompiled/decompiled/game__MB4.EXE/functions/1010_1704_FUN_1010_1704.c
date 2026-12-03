
/* ==== FUN_1010_1704 @ 1010:1704 ==== 
 * signature: undefined __stdcall16far FUN_1010_1704(int param_1, undefined2 param_2)
 * body: 1010:1704-1010:1741
 */

void __stdcall16far FUN_1010_1704(int param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  piVar1 = (int *)(param_1 + 0xce);
  iVar2 = 4;
  do {
    uVar3 = unaff_CS;
    if (*piVar1 != 0) {
      uVar3 = 0x1578;
      FREEMODULE(unaff_CS,*piVar1);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
    unaff_CS = uVar3;
  } while (iVar2 != 0);
  FUN_1000_97a0(param_1,param_2);
  return;
}


