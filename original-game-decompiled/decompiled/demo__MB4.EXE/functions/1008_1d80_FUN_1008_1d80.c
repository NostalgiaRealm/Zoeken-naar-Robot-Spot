
/* ==== FUN_1008_1d80 @ 1008:1d80 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_1d80(undefined4 param_1)
 * body: 1008:1d80-1008:1dd2
 */

undefined2 __stdcall16far FUN_1008_1d80(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 local_e;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  local_e = (undefined2 *)
            CONCAT22(*(undefined2 *)((int)param_1 + 0x7c),
                     (undefined2 *)*(undefined2 *)((int)param_1 + 0x7a));
  do {
    iVar3 = local_e._2_2_;
    puVar2 = (undefined2 *)local_e;
    if (local_e._2_2_ == 0 && (undefined2 *)local_e == (undefined2 *)0x0) {
      return 1;
    }
    local_e = (undefined2 *)CONCAT22(((undefined2 *)local_e)[1],(undefined2 *)*local_e);
    puVar1 = (undefined2 *)((int)*(undefined4 *)puVar2[4] + 0x54);
    iVar3 = (*(code *)*puVar1)();
  } while (iVar3 != 0);
  return 0;
}


