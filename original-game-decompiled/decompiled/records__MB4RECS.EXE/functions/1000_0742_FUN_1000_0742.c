
/* ==== FUN_1000_0742 @ 1000:0742 ==== 
 * signature: bool __stdcall16far FUN_1000_0742(int param_1, undefined2 param_2)
 * body: 1000:0742-1000:076b
 */

bool __stdcall16far FUN_1000_0742(int param_1,undefined2 param_2)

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


