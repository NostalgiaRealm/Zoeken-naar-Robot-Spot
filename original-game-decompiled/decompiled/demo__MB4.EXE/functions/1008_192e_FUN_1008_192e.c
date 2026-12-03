
/* ==== FUN_1008_192e @ 1008:192e ==== 
 * signature: undefined __stdcall16near FUN_1008_192e(undefined2 param_1, int param_2, undefined2 param_3, uint * param_4, undefined2 param_5, undefined2 param_6, int * param_7)
 * body: 1008:192e-1008:19a6
 */

void FUN_1008_192e(undefined2 param_1,int param_2,undefined2 param_3,uint *param_4,
                  undefined2 param_5,undefined2 param_6,int *param_7)

{
  int iVar1;
  undefined2 unaff_SS;
  byte local_44 [64];
  undefined2 local_4;
  
  local_4 = FUN_1008_17bc((int)param_7,param_6);
  if (*param_7 == 0) {
    WVSPRINTF((undefined2 *)&DAT_1048_1008,param_4,param_5,param_2,param_3,local_44);
    FUN_1008_3f08(local_44,unaff_SS,local_4);
  }
  else {
    GETWINDOWTEXT((undefined2 *)&DAT_1048_1008,0x40,local_44);
    iVar1 = FUN_1008_1846((uint *)CONCAT22(param_5,param_4),param_2,param_3,
                          (byte *)CONCAT22(unaff_SS,local_44));
    if (iVar1 == 0) {
      FUN_1008_20d2(0xffff,0,param_1);
      FUN_1008_180a(param_7);
    }
  }
  return;
}


