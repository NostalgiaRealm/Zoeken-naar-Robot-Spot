
/* ==== FUN_1000_04c8 @ 1000:04c8 ==== 
 * signature: int __cdecl16near FUN_1000_04c8(int param_1, int param_2)
 * body: 1000:04c8-1000:04de;1000:04e0-1000:04f2;1000:04f4-1000:050a;1000:050c-1000:052b
 */

int __cdecl16near FUN_1000_04c8(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_1000_045e(param_2);
  }
  else if (param_2 == 0) {
    FUN_1000_04b2(param_1);
    iVar1 = 0;
  }
  else {
    uVar2 = 0xffff;
    LOCKSEGMENT();
    if (param_2 == 0) {
      param_2 = 1;
    }
    iVar1 = LOCALREALLOC(0x1028,0x62,param_2);
    UNLOCKSEGMENT(0x1028,0xffff,param_1,uVar2);
  }
  return iVar1;
}


