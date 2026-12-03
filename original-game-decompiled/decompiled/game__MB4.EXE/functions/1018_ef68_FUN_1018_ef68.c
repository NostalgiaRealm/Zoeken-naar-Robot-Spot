
/* ==== FUN_1018_ef68 @ 1018:ef68 ==== 
 * signature: undefined __stdcall16far FUN_1018_ef68(int param_1, undefined2 param_2, int param_3)
 * body: 1018:ef68-1018:ef8c
 */

void __stdcall16far FUN_1018_ef68(int param_1,undefined2 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_3 != 0) {
    iVar2 = 1;
    puVar1 = FUN_1000_4d1e(param_1,param_2);
    FUN_1010_7c96((int)(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),iVar2,param_3);
  }
  return;
}


