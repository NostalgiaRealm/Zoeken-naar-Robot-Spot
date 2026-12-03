
/* ==== FUN_1000_1724 @ 1000:1724 ==== 
 * signature: undefined __stdcall16far FUN_1000_1724(undefined2 param_1, undefined2 param_2)
 * body: 1000:1724-1000:1774
 */

void __stdcall16far FUN_1000_1724(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  if (DAT_1010_15d0 == 0) {
    uVar2 = SETWINDOWSHOOK(unaff_CS,0x1640,0x1000);
  }
  else {
    uVar7 = 4;
    uVar6 = 0x1000;
    uVar5 = 0x1640;
    uVar4 = 0;
    uVar1 = GETMODULEHANDLE(unaff_CS,DAT_1010_049e);
    uVar3 = 0x1190;
    uVar5 = GETCURRENTTASK(0x1190,uVar1,uVar4,uVar5,uVar6,uVar7);
    uVar2 = SETWINDOWSHOOKEX(0x1190,uVar5,uVar3,uVar1,uVar4);
  }
  DAT_1010_0190 = (int)uVar2;
  DAT_1010_0192 = (int)((ulong)uVar2 >> 0x10);
  DAT_1010_018c = param_1;
  DAT_1010_018e = param_2;
  return;
}


