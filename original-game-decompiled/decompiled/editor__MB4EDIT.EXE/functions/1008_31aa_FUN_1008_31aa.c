
/* ==== FUN_1008_31aa @ 1008:31aa ==== 
 * signature: bool __stdcall16far FUN_1008_31aa(int param_1, undefined2 param_2)
 * body: 1008:31aa-1008:31e2
 */

bool __stdcall16far FUN_1008_31aa(int param_1,undefined2 param_2)

{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int in_DX;
  
  puVar3 = FUN_1008_305e(param_1,param_2,0);
  bVar1 = in_DX != 0 || puVar3 != (undefined4 *)0x0;
  if (bVar1) {
    puVar2 = (undefined2 *)((int)*puVar3 + 0x98);
    (*(code *)*puVar2)(0x1008,puVar3,in_DX);
  }
  return bVar1;
}


