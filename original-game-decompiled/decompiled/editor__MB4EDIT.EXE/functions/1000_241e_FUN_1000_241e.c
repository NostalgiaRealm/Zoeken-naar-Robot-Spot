
/* ==== FUN_1000_241e @ 1000:241e ==== 
 * signature: undefined __stdcall16far FUN_1000_241e(undefined2 param_1, undefined2 param_2)
 * body: 1000:241e-1000:246e
 */

void __stdcall16far FUN_1000_241e(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  if (DAT_1018_16a8 == 0) {
    uVar2 = SETWINDOWSHOOK(unaff_CS,0x233a,0x1000);
  }
  else {
    uVar7 = 4;
    uVar6 = 0x1000;
    uVar5 = 0x233a;
    uVar4 = 0;
    uVar1 = GETMODULEHANDLE(unaff_CS,DAT_1018_0516);
    uVar3 = 0x1208;
    uVar5 = GETCURRENTTASK(0x1208,uVar1,uVar4,uVar5,uVar6,uVar7);
    uVar2 = SETWINDOWSHOOKEX(0x1208,uVar5,uVar3,uVar1,uVar4);
  }
  DAT_1018_01d4 = (int)uVar2;
  DAT_1018_01d6 = (int)((ulong)uVar2 >> 0x10);
  DAT_1018_01d0 = param_1;
  DAT_1018_01d2 = param_2;
  return;
}


