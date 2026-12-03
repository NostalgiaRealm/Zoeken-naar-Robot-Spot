
/* ==== FUN_1000_b2c2 @ 1000:b2c2 ==== 
 * signature: undefined __stdcall16far FUN_1000_b2c2(undefined4 * param_1, undefined2 param_2, int * param_3, int * param_4, uint param_5, int * param_6)
 * body: 1000:b2c2-1000:b33b
 */

void __stdcall16far
FUN_1000_b2c2(undefined4 *param_1,undefined2 param_2,int *param_3,int *param_4,uint param_5,
             int *param_6)

{
  uint in_stack_0000fff4;
  
  if ((param_6 < (int *)0x2b) ||
     ((((3 < (int)param_6 - 0x2bU && param_6 != (int *)0x2f &&
        (param_6 != (int *)((char *)s__u__u__d__d__d__d__d__d__d__d_1018_0036 + 3))) &&
       (param_6 != (int *)0x111)) && (param_6 != (int *)0x360)))) {
    FUN_1000_2c38((undefined4 *)CONCAT22(param_2,param_1),param_3,param_4,param_5,param_6);
  }
  else {
    if (*(int *)((int)param_1 + 0x16) == 0) {
      in_stack_0000fff4 = GETPARENT();
    }
    FUN_1000_226c(in_stack_0000fff4);
    SENDMESSAGE(0x1000,param_3,param_4,param_5,param_6);
  }
  return;
}


