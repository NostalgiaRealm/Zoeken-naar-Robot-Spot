
/* ==== FUN_1018_c54c @ 1018:c54c ==== 
 * signature: int * __stdcall16far FUN_1018_c54c(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1018:c54c-1018:c56a
 */

int * __stdcall16far FUN_1018_c54c(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = FUN_1000_4d30(param_1,param_2);
  piVar2 = FUN_1010_4ef6((int)(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),param_3,param_4);
  return piVar2;
}


