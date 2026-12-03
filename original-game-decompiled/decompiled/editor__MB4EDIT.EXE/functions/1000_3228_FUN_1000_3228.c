
/* ==== FUN_1000_3228 @ 1000:3228 ==== 
 * signature: undefined __stdcall16far FUN_1000_3228(int param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5, int param_6, undefined2 param_7)
 * body: 1000:3228-1000:32b6
 */

void __stdcall16far
FUN_1000_3228(int param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,int param_6,
             undefined2 param_7)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  uVar1 = GETTOPWINDOW();
  while (uVar1 != 0) {
    if (param_1 == 0) {
      uVar3 = 0x1208;
      SENDMESSAGE(0x1208,param_3,param_4,param_5,param_6);
    }
    else {
      uVar3 = 0x1000;
      puVar5 = (undefined4 *)FUN_1000_227e(uVar1);
      if (puVar5 != (undefined4 *)0x0) {
        uVar3 = 0x1000;
        FUN_1000_2108(param_3,param_4,param_5,param_6,*(undefined2 *)((undefined4 *)puVar5 + 5),
                      puVar5);
      }
    }
    uVar4 = uVar3;
    if (param_2 != 0) {
      uVar4 = 0x1208;
      iVar2 = GETTOPWINDOW(uVar3,uVar1,param_7);
      if (iVar2 != 0) {
        uVar4 = 0x1000;
        FUN_1000_3228(param_1,param_2,param_3,param_4,param_5,param_6,uVar1);
      }
    }
    uVar1 = GETNEXTWINDOW(uVar4,2);
  }
  return;
}


