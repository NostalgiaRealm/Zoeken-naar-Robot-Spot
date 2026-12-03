
/* ==== FUN_1010_bec8 @ 1010:bec8 ==== 
 * signature: undefined __stdcall16far FUN_1010_bec8(undefined4 * param_1, undefined2 param_2, uint param_3, undefined2 param_4, int param_5)
 * body: 1010:bec8-1010:bef1
 */

void __stdcall16far
FUN_1010_bec8(undefined4 *param_1,undefined2 param_2,uint param_3,undefined2 param_4,int param_5)

{
  if ((param_3 & 0x100) == 0) {
    if ((param_5 == 8) || ((0x27 < param_5 - 8U && (param_5 - 0x30U < 10)))) {
      FUN_1000_2226(param_1,param_2);
    }
  }
  return;
}


