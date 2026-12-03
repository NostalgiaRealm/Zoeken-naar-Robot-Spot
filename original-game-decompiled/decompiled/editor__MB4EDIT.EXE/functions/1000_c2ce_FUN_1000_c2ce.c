
/* ==== FUN_1000_c2ce @ 1000:c2ce ==== 
 * signature: undefined __stdcall16near FUN_1000_c2ce(undefined2 param_1, int param_2, undefined2 param_3, uint * param_4, undefined2 param_5, undefined2 param_6, int * param_7)
 * body: 1000:c2ce-1000:c346
 */

void FUN_1000_c2ce(undefined2 param_1,int param_2,undefined2 param_3,uint *param_4,
                  undefined2 param_5,undefined2 param_6,int *param_7)

{
  int iVar1;
  undefined2 unaff_SS;
  byte local_44 [64];
  undefined2 local_4;
  
  local_4 = FUN_1000_c15c((int)param_7,param_6);
  if (*param_7 == 0) {
    WVSPRINTF(0x1000,param_4,param_5,param_2,param_3,local_44);
    FUN_1008_1302(local_44,unaff_SS,local_4);
  }
  else {
    GETWINDOWTEXT(0x1000,0x40,local_44);
    iVar1 = FUN_1000_c1e6((uint *)CONCAT22(param_5,param_4),param_2,param_3,
                          (byte *)CONCAT22(unaff_SS,local_44));
    if (iVar1 == 0) {
      FUN_1000_cab0(0xffff,0,param_1);
      FUN_1000_c1aa(param_7);
    }
  }
  return;
}


