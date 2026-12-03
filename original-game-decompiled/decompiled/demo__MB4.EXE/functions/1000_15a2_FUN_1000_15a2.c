
/* ==== FUN_1000_15a2 @ 1000:15a2 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_15a2(undefined2 param_1, uint param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:15a2-1000:15ab
 */

undefined1 *
FUN_1000_15a2(undefined2 param_1,uint param_2,int param_3,undefined2 param_4,undefined1 *param_5,
             undefined2 param_6)

{
  char in_AL;
  int in_BX;
  int unaff_SI;
  
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL;
  if ((param_2 & 1) == 0) {
    FUN_1000_1830(param_2,param_3,param_4,(undefined1 *)CONCAT22(param_6,param_5));
  }
  else {
    FUN_1000_15ea(param_2,param_3,param_4,param_5,param_6);
  }
  return (undefined1 *)CONCAT22(param_6,param_5);
}


