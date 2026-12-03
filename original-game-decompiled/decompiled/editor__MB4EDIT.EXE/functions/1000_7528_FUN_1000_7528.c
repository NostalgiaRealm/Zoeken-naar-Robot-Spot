
/* ==== FUN_1000_7528 @ 1000:7528 ==== 
 * signature: bool __stdcall16far FUN_1000_7528(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5, int param_6, int param_7)
 * body: 1000:7528-1000:7585
 */

bool __stdcall16far
FUN_1000_7528(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint param_5,int param_6,int param_7)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_a [4];
  
  param_5 = param_5 | 0x400;
  SETRECTEMPTY();
  iVar1 = FUN_1000_25cc(param_1,param_2,0,0,param_3,param_6,param_7,local_a,unaff_SS,param_4,param_5
                        ,0,0,0x112e,0x1000);
  if (iVar1 != 0) {
    FUN_1000_be18((int)param_1,param_2,0,0,DAT_1018_16a0);
  }
  return iVar1 != 0;
}


