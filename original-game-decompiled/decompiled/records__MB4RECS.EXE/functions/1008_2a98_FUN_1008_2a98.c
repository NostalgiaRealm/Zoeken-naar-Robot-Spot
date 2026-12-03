
/* ==== FUN_1008_2a98 @ 1008:2a98 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_2a98(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:2a98-1008:2b1e
 */

undefined2 __stdcall16far
FUN_1008_2a98(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int unaff_SS;
  undefined4 uVar3;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  undefined2 local_c [4];
  int local_4;
  
  uVar2 = GETSYSCOLOR();
  FUN_1008_4e6e(local_c,unaff_SS,uVar2);
  uVar3 = FUN_1008_441c((undefined4 *)CONCAT22(param_4,param_3),(int)local_c,unaff_SS);
  local_4 = (int)((ulong)uVar3 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_3 + 0x58);
  (*(code *)*puVar1)(0x1008,param_3,param_4,&local_14);
  PATBLT(0x1008,0x21,0xf0,local_e - local_12,local_10 - local_14,local_12,local_14);
  FUN_1008_441c((undefined4 *)CONCAT22(param_4,param_3),(int)uVar3,local_4);
  FUN_1008_4dba(local_c,unaff_SS);
  return 1;
}


