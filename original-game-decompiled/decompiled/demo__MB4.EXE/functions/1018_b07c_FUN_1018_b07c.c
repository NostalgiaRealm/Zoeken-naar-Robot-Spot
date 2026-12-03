
/* ==== FUN_1018_b07c @ 1018:b07c ==== 
 * signature: undefined __stdcall16far FUN_1018_b07c(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1018:b07c-1018:b0af
 */

void __stdcall16far
FUN_1018_b07c(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(param_1 + 0x4c);
  FUN_1010_646a((undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x4a)),
                (undefined2 *)CONCAT22(param_4,param_3));
  *(undefined2 *)(param_1 + 0x4c) = uVar1;
  return;
}


