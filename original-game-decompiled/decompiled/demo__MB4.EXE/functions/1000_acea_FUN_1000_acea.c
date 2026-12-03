
/* ==== FUN_1000_acea @ 1000:acea ==== 
 * signature: bool __stdcall16far FUN_1000_acea(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, int param_7, int param_8, undefined4 param_9, int * param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, char * param_14, int param_15, undefined2 param_16, undefined2 param_17)
 * body: 1000:acea-1000:adc6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __stdcall16far
FUN_1000_acea(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,int param_7,int param_8,long param_9,
             int *param_10,undefined2 param_11,undefined2 param_12,undefined2 param_13,
             char *param_14,int param_15,undefined2 param_16,undefined2 param_17)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined1 extraout_AH;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int local_6;
  
  if (param_9 == 0) {
    uVar3 = (undefined2)((ulong)_DAT_1048_8070 >> 0x10);
    param_9 = CONCAT22(*(undefined2 *)((int)_DAT_1048_8070 + 0x20),
                       *(undefined2 *)((int)_DAT_1048_8070 + 0x1e));
  }
  local_6 = 0;
  if ((param_8 != 0 || param_7 != 0) &&
     (uVar3 = DAT_1048_8076, local_6 = LOADMENU(unaff_CS,param_7,param_8), local_6 == 0)) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)(0x1590,param_1,param_2,uVar3);
    return false;
  }
  FUN_1000_388e((int *)(param_1 + 0x14),param_2,param_14,param_15);
  if (param_9._2_2_ == 0 && (int)param_9 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined2 *)((int)param_9 + 0x14);
  }
  bVar2 = FUN_1000_4150(param_1,param_2,param_3,param_4,local_6,uVar3,param_10[3] - param_10[1],
                        param_10[2] - *param_10,param_10[1],*param_10,param_12,param_13,param_14,
                        param_15,param_16,param_17,param_5,param_6);
  return (bool)('\x01' - (CONCAT11(extraout_AH,bVar2) == 0));
}


