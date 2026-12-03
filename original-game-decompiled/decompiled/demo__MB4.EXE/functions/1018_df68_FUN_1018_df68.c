
/* ==== FUN_1018_df68 @ 1018:df68 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_df68(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1018:df68-1018:df88;1018:df8a-1018:dfcb
 */

undefined2 __stdcall16far
FUN_1018_df68(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1008_5962(param_1,param_2,(undefined4 *)CONCAT22(param_4,param_3));
  if (iVar1 == -1) {
    return 0xffff;
  }
  FUN_1018_b3c2((undefined4 *)CONCAT22(param_2,param_1),(int *)0x1028e6bc,1,0x1544,
                (undefined2 *)&DAT_1048_1048,5,0,(undefined2 *)&DAT_1048_1038,DAT_1048_1212,1,0);
  *(undefined2 *)((int)param_1 + 0x146) = *(undefined2 *)(param_1 + 0x1b);
  *(undefined2 *)(param_1 + 0x52) = 0;
  *(undefined2 *)((int)param_1 + 0x14a) = 0;
  return 0;
}


