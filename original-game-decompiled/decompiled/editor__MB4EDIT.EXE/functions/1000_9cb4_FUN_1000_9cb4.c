
/* ==== FUN_1000_9cb4 @ 1000:9cb4 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_9cb4(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:9cb4-1000:9d1c
 */

undefined2 __stdcall16far FUN_1000_9cb4(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  uint extraout_DX;
  undefined2 uVar3;
  long lVar4;
  undefined2 uVar5;
  
  lVar4 = FUN_1000_31a0(1,param_3,*(undefined2 *)(param_1 + 5));
  uVar2 = (undefined2)((ulong)lVar4 >> 0x10);
  if (lVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar5 = *(undefined2 *)((int)lVar4 + 0x14);
    GETWINDOWLONG(0x1000,0xfff0);
    if ((extraout_DX & 0x1000) == 0) {
      uVar3 = 5;
    }
    else {
      uVar3 = 0;
    }
    uVar2 = *(undefined2 *)((int)lVar4 + 0x14);
    SHOWWINDOW(0x1208,uVar3);
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)(0x1208,param_1,param_2,1,uVar2,uVar5);
    uVar2 = 1;
  }
  return uVar2;
}


