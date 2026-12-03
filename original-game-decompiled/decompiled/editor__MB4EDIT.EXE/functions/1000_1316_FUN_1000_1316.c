
/* ==== FUN_1000_1316 @ 1000:1316 ==== 
 * signature: bool __stdcall16far FUN_1000_1316(int param_1, undefined2 param_2)
 * body: 1000:1316-1000:133f
 */

bool __stdcall16far FUN_1000_1316(int param_1,undefined2 param_2)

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


