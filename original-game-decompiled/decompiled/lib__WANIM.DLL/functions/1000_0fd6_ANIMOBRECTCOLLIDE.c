
/* ==== ANIMOBRECTCOLLIDE @ 1000:0fd6 ==== 
 * signature: undefined __stdcall16far ANIMOBRECTCOLLIDE(int * param_1, undefined2 param_2, int param_3)
 * body: 1000:0fd6-1000:1024
 */

void __stdcall16far ANIMOBRECTCOLLIDE(int *param_1,undefined2 param_2,int param_3)

{
  FUN_1000_0f5e(*(int *)(param_3 + 0xc),*(int *)(param_3 + 0xe),*(int *)(param_3 + 0x10),
                *(int *)(param_3 + 0x12),*param_1,param_1[1],-(*param_1 - param_1[2]),
                -(param_1[1] - param_1[3]));
  return;
}


