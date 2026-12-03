
/* ==== FUN_1000_04c2 @ 1000:04c2 ==== 
 * signature: int __cdecl16near FUN_1000_04c2(int param_1, int param_2)
 * body: 1000:04c2-1000:04d8;1000:04da-1000:04ec;1000:04ee-1000:0504;1000:0506-1000:0525
 */

int __cdecl16near FUN_1000_04c2(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_1000_0458(param_2);
  }
  else if (param_2 == 0) {
    FUN_1000_04ac(param_1);
    iVar1 = 0;
  }
  else {
    uVar2 = 0xffff;
    LOCKSEGMENT();
    if (param_2 == 0) {
      param_2 = 1;
    }
    iVar1 = LOCALREALLOC(0x2628,0x62,param_2);
    UNLOCKSEGMENT(0x2628,0xffff,param_1,uVar2);
  }
  return iVar1;
}


