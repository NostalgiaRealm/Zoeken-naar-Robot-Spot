
/* ==== FUN_1000_b8c2 @ 1000:b8c2 ==== 
 * signature: undefined __stdcall16far FUN_1000_b8c2(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1000:b8c2-1000:b925
 */

void __stdcall16far FUN_1000_b8c2(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  uint extraout_DX;
  long lVar2;
  undefined2 uVar3;
  
  lVar2 = FUN_1000_4e46(1,*(undefined2 *)(param_2 + 1),*(undefined2 *)((int)param_1 + 0x14));
  if (lVar2 == 0) {
    *(undefined2 *)((int)param_2 + 0x16) = 1;
  }
  else {
    uVar3 = *(undefined2 *)((int)lVar2 + 0x14);
    GETWINDOWLONG(0x1000,0xfff0);
    puVar1 = (undefined2 *)((int)*param_2 + 4);
    (*(code *)*puVar1)(0x1578,param_2,param_3,(extraout_DX & 0x1000) != 0,uVar3);
  }
  return;
}


