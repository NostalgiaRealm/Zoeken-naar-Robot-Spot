
/* ==== FUN_1000_7262 @ 1000:7262 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_7262(int param_1, undefined2 param_2)
 * body: 1000:7262-1000:72ba
 */

undefined2 __stdcall16far FUN_1000_7262(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1000_421c(param_1,param_2);
  *(undefined2 *)(param_1 + 0x2c) = uVar1;
  iVar2 = CHOOSEFONT();
  FUN_1000_4260(param_1,param_2);
  if (iVar2 == 0) {
    uVar1 = 2;
  }
  else {
    FUN_1008_767a((undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x56)),
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)(param_1 + 0x32),
                           (undefined2 *)*(undefined2 *)(param_1 + 0x30)),0x32);
    uVar1 = 1;
  }
  return uVar1;
}


