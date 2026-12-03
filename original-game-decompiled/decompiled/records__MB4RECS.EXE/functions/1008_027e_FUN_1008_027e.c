
/* ==== FUN_1008_027e @ 1008:027e ==== 
 * signature: int __stdcall16far FUN_1008_027e(int param_1, undefined2 param_2)
 * body: 1008:027e-1008:02e0
 */

int __stdcall16far FUN_1008_027e(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  uVar2 = *(undefined2 *)(param_1 + 6);
  iVar1 = SAVEDC();
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined2 *)(param_1 + 0x10) = 0x7fff;
  }
  else {
    uVar2 = GETSTOCKOBJECT(0x1190,0xd,*(undefined2 *)(param_1 + 4),uVar2);
    SELECTOBJECT(0x1190,uVar2);
    iVar3 = SAVEDC(0x1190,*(undefined2 *)(param_1 + 4));
    *(int *)(param_1 + 0x10) = iVar3 - iVar1;
    SELECTOBJECT(0x1190,*(undefined2 *)(param_1 + 0x16));
  }
  return iVar1;
}


