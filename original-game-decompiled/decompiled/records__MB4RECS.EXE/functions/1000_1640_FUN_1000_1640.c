
/* ==== FUN_1000_1640 @ 1000:1640 ==== 
 * signature: undefined __stdcall16far FUN_1000_1640(undefined4 param_1, undefined2 param_2, int param_3)
 * body: 1000:1640-1000:1723
 */

void __stdcall16far FUN_1000_1640(undefined4 param_1,undefined2 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  code *pcVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  if (param_3 < 0) {
    if (*(int *)&DAT_1010_15d0 == 0) {
      DEFHOOKPROC(unaff_CS,400,unaff_SS,param_1,param_2);
    }
    else {
      CALLNEXTHOOKEX(unaff_CS,param_1,param_2,param_3,*(undefined2 *)&DAT_1010_0190);
    }
  }
  else {
    uVar5 = *(uint *)((int)param_1 + 8);
    if (((*(int *)((int)param_1 + 6) == 0x24) || (*(int *)((int)param_1 + 6) == 0x81)) &&
       (lVar2 = FUN_1000_1584(uVar5), lVar2 == 0)) {
      FUN_1000_15aa(*(int *)&DAT_1010_018c,*(int *)&DAT_1010_018e,uVar5);
      pcVar3 = (code *)SETWINDOWLONG(0x1000,0x1614,0x1000,0xfffc);
      if (pcVar3 != FUN_1000_1614) {
        puVar1 = (undefined4 *)*(undefined4 *)&DAT_1010_018c;
        puVar4 = (undefined2 *)((int)*puVar1 + 0x4c);
        puVar4 = (undefined2 *)
                 (*(code *)*puVar4)(0x1190,(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),uVar5);
        *puVar4 = (code *)pcVar3;
        ((undefined2 *)puVar4)[1] = (int)((ulong)pcVar3 >> 0x10);
      }
      if (*(int *)&DAT_1010_15d0 == 0) {
        UNHOOKWINDOWSHOOK(0x1190,0x1640,0x1000);
      }
      else {
        UNHOOKWINDOWSHOOKEX(0x1190,*(undefined2 *)&DAT_1010_0190,*(undefined2 *)&DAT_1010_0192);
      }
      *(undefined2 *)&DAT_1010_018e = 0;
      *(undefined2 *)&DAT_1010_018c = 0;
    }
  }
  return;
}


