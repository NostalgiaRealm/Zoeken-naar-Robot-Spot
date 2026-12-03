
/* ==== FUN_1008_00b4 @ 1008:00b4 ==== 
 * signature: undefined __stdcall16far FUN_1008_00b4(int param_1, int param_2)
 * body: 1008:00b4-1008:011e
 */

void __stdcall16far FUN_1008_00b4(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  long lVar5;
  
  lVar5 = FUN_1000_4dac(param_1,param_2);
  if (lVar5 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)((int)lVar5 + 0x14);
  }
  puVar3 = (undefined2 *)0x1590;
  for (uVar2 = GETLASTACTIVEPOPUP(0x1000,uVar1); puVar4 = puVar3, uVar2 != 0;
      uVar2 = FUN_1008_3f5a(uVar2)) {
    puVar4 = (undefined2 *)0x1590;
    lVar5 = SENDMESSAGE(puVar3,0,0,0,0x365);
    if (lVar5 != 0) break;
    puVar3 = (undefined2 *)&DAT_1048_1008;
  }
  if (uVar2 == 0) {
    SENDMESSAGE(puVar4,0,0,0xe146,0x111);
  }
  return;
}


