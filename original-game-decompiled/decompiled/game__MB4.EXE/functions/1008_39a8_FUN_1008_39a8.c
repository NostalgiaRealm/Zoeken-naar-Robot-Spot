
/* ==== FUN_1008_39a8 @ 1008:39a8 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_39a8(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1008:39a8-1008:39fb
 */

undefined4 * __stdcall16far FUN_1008_39a8(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  bool bVar2;
  uint uVar3;
  undefined1 extraout_AH;
  
  FUN_1008_2dee((undefined2 *)param_1,param_2);
  *(undefined2 *)param_1 = 0xc09a;
  *(undefined2 *)((int)param_1 + 2) = 0x1020;
  uVar1 = *(undefined2 *)((int)param_3 + 0x14);
  *(undefined2 *)((int)param_1 + 10) = uVar1;
  uVar3 = BEGINPAINT(0x1008,param_1 + 3,param_2,uVar1);
  bVar2 = FUN_1008_2e46(param_1,param_2,uVar3);
  if (CONCAT11(extraout_AH,bVar2) == 0) {
    FUN_1008_2d66();
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


