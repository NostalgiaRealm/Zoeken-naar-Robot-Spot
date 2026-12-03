
/* ==== FUN_1000_884c @ 1000:884c ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_884c(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, char * param_5, int param_6, uint param_7, uint param_8, undefined2 * param_9, int param_10, undefined2 param_11, undefined2 param_12, int param_13)
 * body: 1000:884c-1000:89cd
 */

undefined2 * __stdcall16far
FUN_1000_884c(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             char *param_5,int param_6,uint param_7,uint param_8,undefined2 *param_9,int param_10,
             undefined2 param_11,undefined2 param_12,int param_13)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 local_a;
  
  FUN_1000_5d3e(param_1,param_2,param_3,param_4,0);
  FUN_1000_367a(param_1 + 0x39,param_2);
  *param_1 = 0x9582;
  param_1[1] = 0x1020;
  local_a = (undefined2 *)CONCAT22(param_2,param_1 + 0x14);
  FUN_1008_a300((undefined2 *)CONCAT22(param_2,param_1 + 0x14),0,0x48);
  *(undefined1 *)(param_1 + 0x5d) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x38] = param_13;
  param_1[0xe] = (-(uint)(param_13 == 0) & 1) + 0x7004;
  *local_a = 0x48;
  param_1[0x15] = 0;
  param_1[0x20] = param_1 + 0x5d;
  param_1[0x21] = param_2;
  param_1[0x22] = 0x104;
  param_1[0x23] = 0;
  param_1[0x30] = param_11;
  param_1[0x31] = param_12;
  param_1[0x24] = param_1 + 0x3d;
  param_1[0x25] = param_2;
  param_1[0x26] = 0x40;
  param_1[0x27] = 0;
  param_1[0x2c] = param_1[0x2c] | param_7 | 0x20;
  param_1[0x2d] = param_1[0x2d] | param_8;
  iVar2 = FUN_1000_5e80();
  if (iVar2 != 0) {
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 0x10;
  }
  param_1[0x34] = 0x8766;
  param_1[0x35] = 0x1000;
  if (param_10 != 0 || param_9 != (undefined2 *)0x0) {
    FUN_1008_3e7c(0x104,param_9,param_10,(undefined2 *)CONCAT22(param_2,param_1 + 0x5d));
  }
  if (param_6 != 0 || param_5 != (char *)0x0) {
    FUN_1000_388e(param_1 + 0x39,param_2,param_5,param_6);
    pcVar3 = (char *)FUN_1000_3a74(param_1 + 0x39,param_2,0);
    while( true ) {
      pcVar4 = FUN_1000_3c64('|',(char *)pcVar3,(int)((ulong)pcVar3 >> 0x10));
      if (pcVar4 == (char *)0x0) break;
      pcVar3 = (char *)CONCAT22((int)((ulong)pcVar4 >> 0x10),(char *)pcVar4 + 1);
      *pcVar4 = '\0';
    }
    uVar1 = param_1[0x3a];
    param_1[0x18] = param_1[0x39];
    param_1[0x19] = uVar1;
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


