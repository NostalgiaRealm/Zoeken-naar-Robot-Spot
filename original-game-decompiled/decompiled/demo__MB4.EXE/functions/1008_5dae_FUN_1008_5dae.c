
/* ==== FUN_1008_5dae @ 1008:5dae ==== 
 * signature: bool __stdcall16far FUN_1008_5dae(int param_1, undefined2 param_2)
 * body: 1008:5dae-1008:5de6
 */

bool __stdcall16far FUN_1008_5dae(int param_1,undefined2 param_2)

{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int in_DX;
  
  puVar3 = FUN_1008_5c62(param_1,param_2,0);
  bVar1 = in_DX != 0 || puVar3 != (undefined4 *)0x0;
  if (bVar1) {
    puVar2 = (undefined2 *)((int)*puVar3 + 0x98);
    (*(code *)*puVar2)((undefined2 *)&DAT_1048_1008,puVar3,in_DX);
  }
  return bVar1;
}


