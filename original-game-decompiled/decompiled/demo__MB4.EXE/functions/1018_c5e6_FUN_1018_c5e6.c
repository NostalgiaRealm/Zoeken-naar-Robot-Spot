
/* ==== FUN_1018_c5e6 @ 1018:c5e6 ==== 
 * signature: undefined __stdcall16far FUN_1018_c5e6(int param_1, undefined2 param_2, int param_3)
 * body: 1018:c5e6-1018:c60a
 */

void __stdcall16far FUN_1018_c5e6(int param_1,undefined2 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_3 != 0) {
    iVar2 = 1;
    puVar1 = FUN_1000_4d30(param_1,param_2);
    FUN_1010_5374((int)(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),iVar2,param_3);
  }
  return;
}


