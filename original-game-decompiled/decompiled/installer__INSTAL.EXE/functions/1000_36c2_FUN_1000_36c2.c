
/* ==== FUN_1000_36c2 @ 1000:36c2 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_36c2(undefined2 param_1, undefined2 param_2)
 * body: 1000:36c2-1000:36f4
 */

undefined4 __stdcall16far FUN_1000_36c2(undefined2 param_1,undefined2 param_2)

{
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  FUN_1000_37fe(DAT_1008_0994,0,param_2,param_1,(undefined2 *)CONCAT22(unaff_SS,&local_8));
  return CONCAT22(local_6,local_8);
}


