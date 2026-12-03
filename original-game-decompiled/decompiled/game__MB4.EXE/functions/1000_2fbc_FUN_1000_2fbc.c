
/* ==== FUN_1000_2fbc @ 1000:2fbc ==== 
 * signature: bool __stdcall16far FUN_1000_2fbc(int param_1, undefined2 param_2)
 * body: 1000:2fbc-1000:2fe5
 */

bool __stdcall16far FUN_1000_2fbc(int param_1,undefined2 param_2)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = *(int *)(param_1 + 10) != 0;
  bVar2 = *(int *)(param_1 + 8) != 0;
  if (bVar1 || bVar2) {
    (*(code *)*(undefined2 *)(param_1 + 8))();
  }
  return bVar1 || bVar2;
}


