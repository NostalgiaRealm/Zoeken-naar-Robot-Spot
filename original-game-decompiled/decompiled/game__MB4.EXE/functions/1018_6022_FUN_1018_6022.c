
/* ==== FUN_1018_6022 @ 1018:6022 ==== 
 * signature: undefined __stdcall16far FUN_1018_6022(int param_1, undefined2 param_2)
 * body: 1018:6022-1018:606d
 */

void __stdcall16far FUN_1018_6022(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x1b8) = 1;
  FUN_1020_7594(param_1 + 0x198,param_2,*(undefined2 *)(param_1 + 0x96),*(int *)(param_1 + 0x348),
                *(int *)(param_1 + 0x196),*(uint *)(param_1 + 0x18c),
                CONCAT22(*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x1c)),param_1,
                param_2);
  *(undefined2 *)(param_1 + 0x1b8) = 0;
  return;
}


