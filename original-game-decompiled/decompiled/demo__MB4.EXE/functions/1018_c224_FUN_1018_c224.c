
/* ==== FUN_1018_c224 @ 1018:c224 ==== 
 * signature: undefined __stdcall16far FUN_1018_c224(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15, int param_16)
 * body: 1018:c224-1018:c2b0
 */

void __stdcall16far
FUN_1018_c224(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined2 param_13,undefined2 param_14,undefined2 param_15,int param_16)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x3c);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1 + param_16 * 0x44;
  *(undefined2 *)(iVar2 + 0x1c) = param_15;
  *(undefined2 *)(iVar2 + 0x24) = param_14;
  *(undefined2 *)(iVar2 + 0x26) = param_13;
  *(undefined2 *)(iVar2 + 0x28) = 1;
  *(undefined2 *)(iVar2 + 0x2a) = param_12;
  *(undefined2 *)(iVar2 + 0x2c) = param_11;
  *(undefined2 *)(iVar2 + 0x2e) = param_10;
  *(undefined2 *)(iVar2 + 0x30) = param_9;
  *(undefined2 *)(iVar2 + 0x32) = param_8;
  *(undefined2 *)(iVar2 + 0x34) = 0;
  *(undefined2 *)(iVar2 + 0x36) = param_7;
  *(undefined2 *)(iVar2 + 0x38) = param_6;
  *(undefined2 *)(iVar2 + 0x3a) = param_5;
  *(undefined2 *)(iVar2 + 0x3c) = param_4;
  *(undefined2 *)(iVar2 + 0x3e) = param_3;
  *(undefined2 *)(iVar2 + 0x40) = param_2;
  return;
}


