
/* ==== FUN_1018_08fc @ 1018:08fc ==== 
 * signature: undefined __stdcall16near FUN_1018_08fc(undefined2 param_1, int param_2, undefined2 param_3, undefined2 param_4, undefined4 param_5)
 * body: 1018:08fc-1018:097f
 */

void FUN_1018_08fc(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4,
                  undefined4 param_5)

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
  
  uVar1 = SELECTOBJECT(unaff_CS,*(undefined2 *)(param_2 + 0x158));
  uVar2 = SETBKMODE(0x1578,1);
  uVar4 = SETTEXTCOLOR(0x1578,0xffff,0);
  uVar8 = *(undefined2 *)((int)param_5 + 2);
  uVar7 = *(undefined2 *)(param_2 + 0x2f8);
  uVar6 = *(undefined2 *)(param_2 + 0x2f6);
  uVar5 = *(undefined2 *)(param_2 + 0x2f8);
  uVar3 = LSTRLEN(0x1578,*(undefined2 *)(param_2 + 0x2f6));
  TEXTOUT(0x1578,uVar3,uVar5,uVar6,uVar7,uVar8);
  SELECTOBJECT(0x1578,uVar1);
  SETBKMODE(0x1578,uVar2);
  SETTEXTCOLOR(0x1578,uVar4);
  return;
}


