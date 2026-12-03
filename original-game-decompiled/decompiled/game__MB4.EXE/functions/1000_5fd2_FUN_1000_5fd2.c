
/* ==== FUN_1000_5fd2 @ 1000:5fd2 ==== 
 * signature: int __stdcall16far FUN_1000_5fd2(undefined4 * param_1, undefined2 param_2, int param_3, undefined4 * param_4, int param_5, undefined4 param_6)
 * body: 1000:5fd2-1000:6039
 */

int __stdcall16far
FUN_1000_5fd2(undefined4 *param_1,undefined2 param_2,int param_3,undefined4 *param_4,int param_5,
             undefined4 param_6)

{
  int iVar1;
  int local_6;
  
  iVar1 = FUN_1000_5236(param_4,param_5);
  if (iVar1 == 0) {
    if (param_5 == 0 && param_4 == (undefined4 *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_4 + 5);
    }
    iVar1 = FUN_1000_603a(DAT_1048_80b2,DAT_1048_80b4,DAT_1048_80b0,param_3,iVar1,
                          *(undefined2 *)((int)param_6 + 4));
    local_6 = DAT_1048_80b0;
    if (iVar1 == 0) {
      local_6 = FUN_1000_3ecc(param_1,param_2);
    }
  }
  return local_6;
}


