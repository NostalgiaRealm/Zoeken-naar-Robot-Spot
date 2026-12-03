
/* ==== FUN_1008_0dbc @ 1008:0dbc ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_0dbc(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1008:0dbc-1008:0e0f
 */

undefined4 * __stdcall16far FUN_1008_0dbc(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  bool bVar2;
  uint uVar3;
  undefined1 extraout_AH;
  
  FUN_1008_02f0((undefined2 *)param_1,param_2);
  *(undefined2 *)param_1 = 0xc8bc;
  *(undefined2 *)((int)param_1 + 2) = 0x1010;
  uVar1 = *(undefined2 *)((int)param_3 + 0x14);
  *(undefined2 *)((int)param_1 + 10) = uVar1;
  uVar3 = BEGINPAINT(0x1008,param_1 + 3,param_2,uVar1);
  bVar2 = FUN_1008_0348(param_1,param_2,uVar3);
  if (CONCAT11(extraout_AH,bVar2) == 0) {
    FUN_1008_0268();
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


