
/* ==== FUN_1010_cdf6 @ 1010:cdf6 ==== 
 * signature: undefined __stdcall16far FUN_1010_cdf6(int param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1010:cdf6-1010:ce84
 */

void __stdcall16far
FUN_1010_cdf6(int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar1 = SELECTOBJECT(unaff_CS,*(undefined2 *)(param_1 + 0x158));
  uVar2 = SETBKMODE(0x1590,1);
  uVar4 = SETTEXTCOLOR(0x1590,0xffff,0);
  uVar8 = *(undefined2 *)((int)param_4 + 2);
  uVar7 = *(undefined2 *)(param_1 + 0x2f8);
  uVar6 = *(undefined2 *)(param_1 + 0x2f6);
  uVar5 = *(undefined2 *)(param_1 + 0x2f8);
  uVar3 = LSTRLEN(0x1590,*(undefined2 *)(param_1 + 0x2f6));
  TEXTOUT(0x1590,uVar3,uVar5,uVar6,uVar7,uVar8);
  SELECTOBJECT(0x1590,uVar1);
  SETBKMODE(0x1590,uVar2);
  SETTEXTCOLOR(0x1590,uVar4);
  return;
}


