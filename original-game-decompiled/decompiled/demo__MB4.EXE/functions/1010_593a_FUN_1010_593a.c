
/* ==== FUN_1010_593a @ 1010:593a ==== 
 * signature: undefined __stdcall16far FUN_1010_593a(undefined2 param_1, undefined2 param_2)
 * body: 1010:593a-1010:595c
 */

void __stdcall16far FUN_1010_593a(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1000_b6f4(CONCAT22(param_2,param_1));
  puVar1 = (undefined2 *)((int)*puVar2 + 200);
  (*(code *)*puVar1)(0x1000,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  return;
}


