
/* ==== FUN_1008_c2f6 @ 1008:c2f6 ==== 
 * signature: undefined __stdcall16near FUN_1008_c2f6(int param_1, char * param_2, undefined2 param_3)
 * body: 1008:c2f6-1008:c328
 */

void FUN_1008_c2f6(int param_1,char *param_2,undefined2 param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_1008_af1a((char *)CONCAT22(param_3,param_2));
    FUN_1008_afb8((undefined2 *)CONCAT22(param_3,param_2 + param_1),
                  (undefined2 *)CONCAT22(param_3,param_2),uVar1 + 1);
  }
  return;
}


