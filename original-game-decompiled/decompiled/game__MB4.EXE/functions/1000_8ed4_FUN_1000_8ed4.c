
/* ==== FUN_1000_8ed4 @ 1000:8ed4 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_8ed4(int param_1, undefined2 param_2)
 * body: 1000:8ed4-1000:8f2c
 */

undefined2 __stdcall16far FUN_1000_8ed4(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1000_5d9a(param_1,param_2);
  *(undefined2 *)(param_1 + 0x2c) = uVar1;
  iVar2 = CHOOSEFONT();
  FUN_1000_5dde(param_1,param_2);
  if (iVar2 == 0) {
    uVar1 = 2;
  }
  else {
    FUN_1008_ace6((undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x56)),
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)(param_1 + 0x32),
                           (undefined2 *)*(undefined2 *)(param_1 + 0x30)),0x32);
    uVar1 = 1;
  }
  return uVar1;
}


