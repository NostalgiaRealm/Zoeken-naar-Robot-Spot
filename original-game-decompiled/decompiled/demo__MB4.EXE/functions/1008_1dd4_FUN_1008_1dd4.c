
/* ==== FUN_1008_1dd4 @ 1008:1dd4 ==== 
 * signature: undefined __stdcall16far FUN_1008_1dd4(undefined4 param_1)
 * body: 1008:1dd4-1008:1e23
 */

void __stdcall16far FUN_1008_1dd4(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 local_a;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  local_a = (undefined2 *)
            CONCAT22(*(undefined2 *)((int)param_1 + 0x7c),
                     (undefined2 *)*(undefined2 *)((int)param_1 + 0x7a));
  while (iVar3 = local_a._2_2_, puVar2 = (undefined2 *)local_a,
        local_a._2_2_ != 0 || (undefined2 *)local_a != (undefined2 *)0x0) {
    local_a = (undefined2 *)CONCAT22(((undefined2 *)local_a)[1],(undefined2 *)*local_a);
    puVar1 = (undefined2 *)((int)**(undefined4 **)(puVar2 + 4) + 0x58);
    (*(code *)*puVar1)();
  }
  return;
}


