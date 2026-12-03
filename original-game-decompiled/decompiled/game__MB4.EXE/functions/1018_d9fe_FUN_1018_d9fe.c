
/* ==== FUN_1018_d9fe @ 1018:d9fe ==== 
 * signature: undefined __stdcall16far FUN_1018_d9fe(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1018:d9fe-1018:da31
 */

void __stdcall16far
FUN_1018_d9fe(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(param_1 + 0x4c);
  FUN_1010_8da8((undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x4a)),
                (undefined2 *)CONCAT22(param_4,param_3));
  *(undefined2 *)(param_1 + 0x4c) = uVar1;
  return;
}


