
/* ==== FUN_1008_c1c2 @ 1008:c1c2 ==== 
 * signature: undefined __stdcall16near FUN_1008_c1c2(int param_1, char * param_2, undefined2 param_3)
 * body: 1008:c1c2-1008:c1f4
 */

void FUN_1008_c1c2(int param_1,char *param_2,undefined2 param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_1008_ade6((char *)CONCAT22(param_3,param_2));
    FUN_1008_ae84((undefined2 *)CONCAT22(param_3,param_2 + param_1),
                  (undefined2 *)CONCAT22(param_3,param_2),uVar1 + 1);
  }
  return;
}


