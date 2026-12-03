
/* ==== FUN_1000_04c2 @ 1000:04c2 ==== 
 * signature: undefined __stdcall16far FUN_1000_04c2(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:04c2-1000:04fb
 */

void __stdcall16far
FUN_1000_04c2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  FUN_1000_36c2(param_4,1);
  uVar1 = FUN_1000_36f6(param_4,1);
  LOADSTRING(unaff_CS,param_1,param_2,param_3,uVar1);
  return;
}


