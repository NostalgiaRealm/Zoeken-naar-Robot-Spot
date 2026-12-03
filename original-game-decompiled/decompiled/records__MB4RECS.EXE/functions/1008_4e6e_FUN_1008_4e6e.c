
/* ==== FUN_1008_4e6e @ 1008:4e6e ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_4e6e(undefined2 * param_1, int param_2, undefined2 param_3)
 * body: 1008:4e6e-1008:4ec6
 */

undefined2 * __stdcall16far FUN_1008_4e6e(undefined2 *param_1,int param_2,undefined2 param_3)

{
  bool bVar1;
  uint uVar2;
  undefined1 extraout_AH;
  undefined2 unaff_CS;
  
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  *param_1 = 0xc2ea;
  param_1[1] = 0x1008;
  param_1[2] = 0;
  *param_1 = 0xda2e;
  param_1[1] = 0x1008;
  uVar2 = CREATESOLIDBRUSH(unaff_CS,param_3);
  bVar1 = FUN_1008_4d28((int)param_1,param_2,uVar2);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    FUN_1008_3faa();
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


