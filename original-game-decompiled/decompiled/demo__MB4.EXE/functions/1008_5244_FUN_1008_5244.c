
/* ==== FUN_1008_5244 @ 1008:5244 ==== 
 * signature: undefined __stdcall16far FUN_1008_5244(undefined2 param_1, undefined2 param_2, int param_3, undefined4 * param_4, int param_5, undefined4 * param_6, undefined2 param_7)
 * body: 1008:5244-1008:534f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1008_5244(undefined2 param_1,undefined2 param_2,int param_3,undefined4 *param_4,int param_5,
             undefined4 *param_6,undefined2 param_7)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 local_6;
  
  local_6 = (undefined4 *)0x0;
  lVar4 = FUN_1000_b6f4((undefined4 *)CONCAT22(param_7,param_6));
  if (lVar4 == 0) {
    puVar5 = (undefined4 *)FUN_1000_4e58(1,0xe900,*(undefined2 *)(param_6 + 5));
    iVar3 = (int)((ulong)puVar5 >> 0x10);
    if ((puVar5 != (undefined4 *)0x0) &&
       (iVar2 = FUN_1000_2ed4((undefined4 *)puVar5,iVar3,0x7d8c,(undefined2 *)&DAT_1048_1048),
       iVar2 != 0)) {
      FUN_1000_b706((undefined4 *)CONCAT22(param_7,param_6),0,(undefined4 *)puVar5,iVar3);
      local_6 = puVar5;
    }
  }
  if (param_3 != 0) {
    FUN_1000_4ee0(1,1,0,0,0,0x364,*(undefined2 *)(param_6 + 5));
    if (local_6._2_2_ != 0 || (undefined4 *)local_6 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*local_6 + 0xb0);
      (*(code *)*puVar1)(0x1000,(undefined4 *)local_6,local_6._2_2_,param_6,param_7);
    }
    puVar1 = (undefined2 *)((int)*param_6 + 0x7c);
    (*(code *)*puVar1)();
    if (local_6._2_2_ != 0 || (undefined4 *)local_6 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*local_6 + 0x90);
      (*(code *)*puVar1)(0x1000,(undefined4 *)local_6,local_6._2_2_,(undefined4 *)local_6,
                         local_6._2_2_,(undefined4 *)local_6,local_6._2_2_);
    }
  }
  if (param_5 != 0 || param_4 != (undefined4 *)0x0) {
    FUN_1008_4268((undefined4 *)CONCAT22(param_5,param_4));
  }
  puVar1 = (undefined2 *)((int)*param_6 + 0x8c);
  (*(code *)*puVar1)();
  return;
}


