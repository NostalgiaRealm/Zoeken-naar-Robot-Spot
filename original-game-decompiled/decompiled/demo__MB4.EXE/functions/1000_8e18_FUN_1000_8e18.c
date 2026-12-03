
/* ==== FUN_1000_8e18 @ 1000:8e18 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_8e18(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1000:8e18-1000:8e78
 */

undefined4 * __stdcall16far
FUN_1000_8e18(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)*(undefined4 *)(param_1 + 0x28) + 8) == 0) {
    FUN_1000_3698(param_3,param_4,(int *)0x8cfc,(undefined2 *)&DAT_1048_1048);
  }
  else {
    uVar2 = GLOBALLOCK();
    iVar1 = (int)((ulong)uVar2 >> 0x10);
    FUN_1000_37a6(param_3,param_4,(char *)((int)uVar2 + *(int *)((int)uVar2 + 4)),iVar1);
  }
  return (undefined4 *)CONCAT22(param_4,param_3);
}


