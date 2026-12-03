
/* ==== FUN_1000_c3ba @ 1000:c3ba ==== 
 * signature: undefined __stdcall16far FUN_1000_c3ba(int * param_1, undefined2 param_2, int * param_3)
 * body: 1000:c3ba-1000:c417
 */

void __stdcall16far FUN_1000_c3ba(int *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  
  FUN_1000_c176((int)param_3,param_2);
  if (*param_3 == 0) {
    if ((*param_1 < 0) || (2 < *param_1)) {
      *param_1 = 0;
    }
    SENDMESSAGE(0x1000,0,0,*param_1,0x401);
  }
  else {
    iVar1 = SENDMESSAGE(0x1000,0,0,0,0x400);
    *param_1 = iVar1;
  }
  return;
}


