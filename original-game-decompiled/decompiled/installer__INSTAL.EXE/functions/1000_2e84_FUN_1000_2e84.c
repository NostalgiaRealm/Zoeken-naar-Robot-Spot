
/* ==== FUN_1000_2e84 @ 1000:2e84 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2e84(uint param_1, int param_2)
 * body: 1000:2e84-1000:2ebe
 */

undefined2 __stdcall16far FUN_1000_2e84(uint param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar1 = *(undefined2 *)(param_1 - 4);
  uVar2 = uVar1;
  GLOBALUNLOCK();
  GLOBALFREE(0x10b8,uVar1,uVar2);
  return 1;
}


