
/* ==== FUN_1018_eece @ 1018:eece ==== 
 * signature: int * __stdcall16far FUN_1018_eece(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1018:eece-1018:eeec
 */

int * __stdcall16far FUN_1018_eece(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = FUN_1000_4d1e(param_1,param_2);
  piVar2 = FUN_1010_7818((int)(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),param_3,param_4);
  return piVar2;
}


