
/* ==== FUN_1010_0b5a @ 1010:0b5a ==== 
 * signature: undefined4 __stdcall16far FUN_1010_0b5a(int param_1, int param_2, undefined2 param_3, undefined2 param_4)
 * body: 1010:0b5a-1010:0baf
 */

undefined4 __stdcall16far
FUN_1010_0b5a(int param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 0xa0) == 0 && *(int *)(param_1 + 0x9e) == 0) {
    puVar1 = FUN_1010_0040(CONCAT22(DAT_1018_0514,DAT_1018_0512),1,CONCAT22(param_4,param_3),
                           param_1 + 0xa2,param_2,0x44a,1099);
    *(undefined2 *)(param_1 + 0x9e) = (undefined2 *)puVar1;
    *(undefined2 *)(param_1 + 0xa0) = (int)((ulong)puVar1 >> 0x10);
  }
  return CONCAT22(*(undefined2 *)(param_1 + 0xa0),*(undefined2 *)(param_1 + 0x9e));
}


