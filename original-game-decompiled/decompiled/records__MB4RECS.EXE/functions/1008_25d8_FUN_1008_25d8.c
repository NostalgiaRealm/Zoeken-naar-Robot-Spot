
/* ==== FUN_1008_25d8 @ 1008:25d8 ==== 
 * signature: undefined __stdcall16far FUN_1008_25d8(undefined4 param_1)
 * body: 1008:25d8-1008:2650
 */

void __stdcall16far FUN_1008_25d8(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 uVar5;
  int in_stack_00000010;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  if (in_stack_00000010 != 0) {
    uVar1 = GETFOCUS();
    uVar8 = 0x1190;
    uVar3 = 0x1000;
    uVar7 = 0x25ef;
    lVar4 = FUN_1000_1572(uVar1);
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    if (lVar4 != 0) {
      if (lVar4 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined2 *)((int)lVar4 + 0x14);
      }
      uVar5 = *(undefined4 *)((int)param_1 + 0x50);
      uVar7 = 0x1000;
      uVar3 = 0x1190;
      iVar2 = ISCHILD(0x1000,uVar8,*(undefined2 *)((int)uVar5 + 0x14));
      if (iVar2 != 0) {
        return;
      }
    }
    uVar5 = *(undefined4 *)((int)param_1 + 0x50);
    uVar6 = *(undefined2 *)((int)uVar5 + 0x14);
    uVar1 = GETDLGITEM(uVar3,0xe304);
    uVar5 = FUN_1000_1572(uVar1);
    uVar1 = SETFOCUS(0x1000,*(undefined2 *)((int)uVar5 + 0x14),uVar6,uVar7,uVar8);
    FUN_1000_1572(uVar1);
  }
  return;
}


