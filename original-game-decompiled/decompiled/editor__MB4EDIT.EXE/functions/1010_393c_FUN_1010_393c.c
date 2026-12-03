
/* ==== FUN_1010_393c @ 1010:393c ==== 
 * signature: undefined __stdcall16far FUN_1010_393c(int param_1, undefined2 param_2, int param_3)
 * body: 1010:393c-1010:39ae
 */

void __stdcall16far FUN_1010_393c(int param_1,undefined2 param_2,int param_3)

{
  if (0 < param_3) {
    FUN_1010_38e0(param_1,param_2,(int *)(param_1 + 0x30),param_2,
                  (int *)CONCAT22(param_2,(int *)(param_1 + 0x2e)),*(int *)(param_1 + 0x3c),
                  *(int *)(param_1 + 0x3a));
  }
  if (1 < param_3) {
    FUN_1010_38e0(param_1,param_2,(int *)(param_1 + 0x34),param_2,
                  (int *)CONCAT22(param_2,(int *)(param_1 + 0x32)),*(int *)(param_1 + 0x40),
                  *(int *)(param_1 + 0x3e));
  }
  if (2 < param_3) {
    FUN_1010_38e0(param_1,param_2,(int *)(param_1 + 0x38),param_2,
                  (int *)CONCAT22(param_2,(int *)(param_1 + 0x36)),*(int *)(param_1 + 0x44),
                  *(int *)(param_1 + 0x42));
  }
  return;
}


