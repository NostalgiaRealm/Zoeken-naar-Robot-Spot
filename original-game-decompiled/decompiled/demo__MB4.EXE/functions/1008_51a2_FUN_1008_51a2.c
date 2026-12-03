
/* ==== FUN_1008_51a2 @ 1008:51a2 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_51a2(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1008:51a2-1008:5242
 */

undefined4 * __stdcall16far
FUN_1008_51a2(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  int local_12;
  undefined2 local_10;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_4;
  
  FUN_1008_a300((undefined2 *)CONCAT22(unaff_SS,&local_1a),0,0x14);
  local_a = param_3;
  local_8 = param_4;
  local_16 = param_5;
  local_14 = param_6;
  local_1a = *(undefined2 *)(param_1 + 0x30);
  local_18 = *(undefined2 *)(param_1 + 0x32);
  local_12 = param_1;
  local_10 = param_2;
  if (*(int *)(param_1 + 0x2e) != 0 || *(int *)(param_1 + 0x2c) != 0) {
    puVar4 = (undefined4 *)FUN_1000_2f24(*(int *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x2e));
    local_4 = (undefined2)((ulong)puVar4 >> 0x10);
    puVar2 = (undefined4 *)puVar4;
    if ((puVar4 != (undefined4 *)0x0) &&
       (puVar1 = (undefined2 *)((int)*puVar4 + 0x6c),
       iVar3 = (*(code *)*puVar1)(0x1000,puVar4,&local_1a), iVar3 != 0)) goto LAB_1008_523d;
  }
  puVar2 = (undefined4 *)0x0;
  local_4 = 0;
LAB_1008_523d:
  return (undefined4 *)CONCAT22(local_4,puVar2);
}


