
/* ==== FUN_1010_5ede @ 1010:5ede ==== 
 * signature: undefined __stdcall16far FUN_1010_5ede(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1010:5ede-1010:5f1a
 */

void __stdcall16far
FUN_1010_5ede(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  int iVar1;
  
  if ((param_5 == 2) && (iVar1 = ISICONIC(), iVar1 == 0)) {
    return;
  }
  if ((*(int *)((int)param_1 + 0x212) != 0) || (param_5 != 5)) {
    FUN_1000_3ecc(param_1,param_2);
  }
  return;
}


