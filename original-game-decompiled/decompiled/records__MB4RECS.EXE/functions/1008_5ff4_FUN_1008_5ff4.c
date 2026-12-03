
/* ==== FUN_1008_5ff4 @ 1008:5ff4 ==== 
 * signature: undefined __stdcall16far FUN_1008_5ff4(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:5ff4-1008:604b
 */

void __stdcall16far FUN_1008_5ff4(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 local_6;
  
  local_6 = (undefined4 *)CONCAT22(param_2,param_1);
  puVar2 = (undefined4 *)
           FUN_1000_4df6((undefined4 *)CONCAT22(param_2,param_1 + 10),(undefined2 *)0x0,0,param_3,
                         param_4);
  FUN_1000_4d56((int)(param_1 + 10),param_2,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  *(undefined2 *)(param_3 + 0x1e) = 0;
  *(undefined2 *)(param_3 + 0x1c) = 0;
  puVar1 = (undefined2 *)((int)*local_6 + 0x40);
  (*(code *)*puVar1)(0x1000,param_1,param_2);
  return;
}


