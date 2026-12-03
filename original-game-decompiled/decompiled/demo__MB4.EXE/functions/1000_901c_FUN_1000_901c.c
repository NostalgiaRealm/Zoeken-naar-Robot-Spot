
/* ==== FUN_1000_901c @ 1000:901c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_901c(int param_1, undefined2 param_2)
 * body: 1000:901c-1000:9074
 */

undefined2 __stdcall16far FUN_1000_901c(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1000_5dac(param_1,param_2);
  *(undefined2 *)(param_1 + 0x2c) = uVar1;
  iVar2 = CHOOSEFONT();
  FUN_1000_5df0(param_1,param_2);
  if (iVar2 == 0) {
    uVar1 = 2;
  }
  else {
    FUN_1008_ae1a((undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x56)),
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)(param_1 + 0x32),
                           (undefined2 *)*(undefined2 *)(param_1 + 0x30)),0x32);
    uVar1 = 1;
  }
  return uVar1;
}


