
/* ==== FUN_1000_3796 @ 1000:3796 ==== 
 * signature: int __stdcall16far FUN_1000_3796(undefined4 * param_1, undefined2 param_2, int param_3, undefined4 * param_4, int param_5, undefined4 param_6)
 * body: 1000:3796-1000:37fd
 */

int __stdcall16far
FUN_1000_3796(undefined4 *param_1,undefined2 param_2,int param_3,undefined4 *param_4,int param_5,
             undefined4 param_6)

{
  int iVar1;
  int local_6;
  
  iVar1 = FUN_1000_29be(param_4,param_5);
  if (iVar1 == 0) {
    if (param_5 == 0 && param_4 == (undefined4 *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_4 + 5);
    }
    iVar1 = FUN_1000_37fe(DAT_1010_04ac,DAT_1010_04ae,DAT_1010_04aa,param_3,iVar1,
                          *(undefined2 *)((int)param_6 + 4));
    local_6 = DAT_1010_04aa;
    if (iVar1 == 0) {
      local_6 = FUN_1000_152c(param_1,param_2);
    }
  }
  return local_6;
}


