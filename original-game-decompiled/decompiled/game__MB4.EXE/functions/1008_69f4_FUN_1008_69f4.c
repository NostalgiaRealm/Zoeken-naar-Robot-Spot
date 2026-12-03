
/* ==== FUN_1008_69f4 @ 1008:69f4 ==== 
 * signature: int * __stdcall16near FUN_1008_69f4(void)
 * body: 1008:69f4-1008:6a35
 */

int * FUN_1008_69f4(void)

{
  int *piVar1;
  int in_AX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined2 unaff_CS;
  int in_stack_00000000;
  undefined2 uVar5;
  
  iVar3 = in_AX;
  FUN_1008_6702();
  FUN_1008_6a6d(in_AX);
  piVar2 = FUN_1008_6a36(iVar3);
  if (piVar2 != (int *)0x0) {
    iVar3 = 9;
    if ((char)*piVar2 == 'M') {
      iVar3 = 0xf;
    }
    piVar2 = (int *)((int)piVar2 + iVar3);
    iVar3 = 0x22;
    piVar4 = piVar2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      piVar1 = piVar4;
      piVar4 = (int *)((int)piVar4 + 1);
    } while ((char)*piVar1 != '\r');
    *(char *)((int)piVar4 + -1) = '\0';
  }
  uVar5 = 0;
  FATALAPPEXIT(unaff_CS,piVar2,0x1048);
  FATALEXIT(0x1578,0xff,uVar5);
  piVar2 = (int *)&DAT_1048_87f8;
  do {
    piVar1 = piVar2;
    piVar2 = piVar2 + 1;
    piVar4 = piVar2;
    if ((*piVar1 == in_stack_00000000) || (piVar4 = (int *)0x0, *piVar1 == -1)) {
      return piVar4;
    }
    iVar3 = -1;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      piVar1 = piVar2;
      piVar2 = (int *)((int)piVar2 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}


