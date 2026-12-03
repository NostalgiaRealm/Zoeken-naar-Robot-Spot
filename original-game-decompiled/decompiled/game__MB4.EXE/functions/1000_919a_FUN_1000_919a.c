
/* ==== FUN_1000_919a @ 1000:919a ==== 
 * signature: bool __stdcall16far FUN_1000_919a(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5, int param_6, int param_7)
 * body: 1000:919a-1000:91f7
 */

bool __stdcall16far
FUN_1000_919a(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint param_5,int param_6,int param_7)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_a [4];
  
  param_5 = param_5 | 0x400;
  SETRECTEMPTY();
  iVar1 = FUN_1000_4272(param_1,param_2,0,0,param_3,param_6,param_7,local_a,unaff_SS,param_4,param_5
                        ,0,0,0x2dd4,0x1000);
  if (iVar1 != 0) {
    FUN_1008_1432((int)param_1,param_2,0,0,DAT_1048_975c);
  }
  return iVar1 != 0;
}


