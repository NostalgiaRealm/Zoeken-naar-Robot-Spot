
/* ==== FUN_1000_8770 @ 1000:8770 ==== 
 * signature: undefined __stdcall16far FUN_1000_8770(undefined4 * param_1, undefined2 param_2, undefined2 param_3, uint param_4)
 * body: 1000:8770-1000:87b1;1000:87da-1000:8816
 */

void __stdcall16far
FUN_1000_8770(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  undefined4 *puVar1;
  long lVar2;
  
  puVar1 = FUN_1000_2438(param_1);
  if (*(int *)((undefined4 *)puVar1 + 10) != 0) {
    switch((param_4 & 0xfff0) + 0x1000 >> 3) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 8:
    case 10:
    case 0xc:
    case 0x24:
    case 0x26:
      lVar2 = SENDMESSAGE(0x1000,((param_4 & 0xff0) >> 4) + 0xef00,1,0,0x365);
      if (lVar2 != 0) {
        return;
      }
      SENDMESSAGE(0x1190,0,0,0xe146,0x111);
      return;
    }
  }
  FUN_1000_152c((undefined4 *)param_1,param_1._2_2_);
  return;
}


