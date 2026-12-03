
/* ==== FUN_1000_233a @ 1000:233a ==== 
 * signature: undefined __stdcall16far FUN_1000_233a(undefined4 param_1, undefined2 param_2, int param_3)
 * body: 1000:233a-1000:241d
 */

void __stdcall16far FUN_1000_233a(undefined4 param_1,undefined2 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  code *pcVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  if (param_3 < 0) {
    if (*(int *)&DAT_1018_16a8 == 0) {
      DEFHOOKPROC(unaff_CS,0x1d4,unaff_SS,param_1,param_2);
    }
    else {
      CALLNEXTHOOKEX(unaff_CS,param_1,param_2,param_3,*(undefined2 *)&DAT_1018_01d4);
    }
  }
  else {
    uVar5 = *(uint *)((int)param_1 + 8);
    if (((*(int *)((int)param_1 + 6) == 0x24) || (*(int *)((int)param_1 + 6) == 0x81)) &&
       (lVar2 = FUN_1000_227e(uVar5), lVar2 == 0)) {
      FUN_1000_22a4(*(int *)&DAT_1018_01d0,*(int *)&DAT_1018_01d2,uVar5);
      pcVar3 = (code *)SETWINDOWLONG(0x1000,0x230e,0x1000,0xfffc);
      if (pcVar3 != FUN_1000_230e) {
        puVar1 = (undefined4 *)*(undefined4 *)&DAT_1018_01d0;
        puVar4 = (undefined2 *)((int)*puVar1 + 0x4c);
        puVar4 = (undefined2 *)
                 (*(code *)*puVar4)(0x1208,(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),uVar5);
        *puVar4 = (code *)pcVar3;
        ((undefined2 *)puVar4)[1] = (int)((ulong)pcVar3 >> 0x10);
      }
      if (*(int *)&DAT_1018_16a8 == 0) {
        UNHOOKWINDOWSHOOK(0x1208,0x233a,0x1000);
      }
      else {
        UNHOOKWINDOWSHOOKEX(0x1208,*(undefined2 *)&DAT_1018_01d4,*(undefined2 *)&DAT_1018_01d6);
      }
      *(undefined2 *)&DAT_1018_01d2 = 0;
      *(undefined2 *)&DAT_1018_01d0 = 0;
    }
  }
  return;
}


