
/* ==== FUN_1000_634c @ 1000:634c ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_634c(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined4 param_5, uint param_6, undefined2 param_7, int param_8, int param_9)
 * body: 1000:634c-1000:6481
 */

undefined2 * __stdcall16far
FUN_1000_634c(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             long param_5,uint param_6,undefined2 param_7,int param_8,int param_9)

{
  int iVar1;
  undefined4 local_6;
  
  FUN_1000_34f0(param_1,param_2,param_3,param_4,0);
  *param_1 = 0xe29a;
  param_1[1] = 0x1008;
  local_6 = (undefined2 *)CONCAT22(param_2,param_1 + 0x14);
  FUN_1008_a3b4((undefined2 *)CONCAT22(param_2,param_1 + 0x14),0,0x2e);
  FUN_1008_a3b4((undefined2 *)CONCAT22(param_2,param_1 + 0x2b),0,0x32);
  FUN_1008_a3b4((undefined2 *)CONCAT22(param_2,param_1 + 0x44),0,0x40);
  param_1[0xe] = 0x7006;
  *local_6 = 0x2e;
  param_1[0x15] = 0;
  param_1[0x26] = param_1 + 0x44;
  param_1[0x27] = param_2;
  param_1[0x1b] = param_6 | 8;
  param_1[0x1c] = param_7;
  iVar1 = FUN_1000_3632();
  if (iVar1 != 0) {
    *(byte *)(param_1 + 0x1b) = *(byte *)(param_1 + 0x1b) | 4;
  }
  param_1[0x21] = 0x5cc0;
  param_1[0x22] = 0x1000;
  if (param_9 == 0 && param_8 == 0) {
    param_1[0x18] = param_1 + 0x2b;
    param_1[0x19] = param_2;
  }
  else {
    param_1[0x18] = param_8;
    param_1[0x19] = param_9;
    *(byte *)(param_1 + 0x1b) = *(byte *)(param_1 + 0x1b) | 0x40;
    FUN_1008_a756((undefined2 *)CONCAT22(param_2,param_1 + 0x2b),
                  (undefined2 *)
                  CONCAT13((char)((uint)param_1[0x19] >> 8),
                           CONCAT12((char)param_1[0x19],param_1[0x18])),0x32);
  }
  if (param_5 != 0) {
    param_1[0x17] = *(undefined2 *)((int)param_5 + 4);
    *(byte *)(param_1 + 0x1b) = *(byte *)(param_1 + 0x1b) | 2;
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


