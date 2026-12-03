
/* ==== FUN_1018_1f4e @ 1018:1f4e ==== 
 * signature: undefined __stdcall16far FUN_1018_1f4e(undefined4 param_1, int param_2, int param_3)
 * body: 1018:1f4e-1018:1f6d
 */

void __stdcall16far FUN_1018_1f4e(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1018_1cf0((undefined4 *)
                CONCAT22(*(undefined2 *)((int)param_1 + 0x1e),
                         (undefined4 *)*(undefined2 *)((int)param_1 + 0x1c)),param_2,param_3);
  return;
}


