
/* ==== FUN_1000_40c4 @ 1000:40c4 ==== 
 * signature: undefined __stdcall16far FUN_1000_40c4(undefined2 param_1, undefined2 param_2)
 * body: 1000:40c4-1000:4114
 */

void __stdcall16far FUN_1000_40c4(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  if (DAT_1048_9764 == 0) {
    uVar2 = SETWINDOWSHOOK(unaff_CS,0x3fe0,0x1000);
  }
  else {
    uVar7 = 4;
    uVar6 = 0x1000;
    uVar5 = 0x3fe0;
    uVar4 = 0;
    uVar1 = GETMODULEHANDLE(unaff_CS,DAT_1048_80a4);
    uVar3 = 0x1578;
    uVar5 = GETCURRENTTASK(0x1578,uVar1,uVar4,uVar5,uVar6,uVar7);
    uVar2 = SETWINDOWSHOOKEX(0x1578,uVar5,uVar3,uVar1,uVar4);
  }
  DAT_1048_7d80 = (int)uVar2;
  DAT_1048_7d82 = (int)((ulong)uVar2 >> 0x10);
  DAT_1048_7d7c = param_1;
  DAT_1048_7d7e = param_2;
  return;
}


