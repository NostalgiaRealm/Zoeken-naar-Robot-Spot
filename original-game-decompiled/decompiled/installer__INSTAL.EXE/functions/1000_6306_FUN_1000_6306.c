
/* ==== FUN_1000_6306 @ 1000:6306 ==== 
 * signature: int __cdecl16near FUN_1000_6306(int param_1, int param_2)
 * body: 1000:6306-1000:631c;1000:631e-1000:6330;1000:6332-1000:6348;1000:634a-1000:6369
 */

int __cdecl16near FUN_1000_6306(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_1000_629c(param_2);
  }
  else if (param_2 == 0) {
    FUN_1000_62f0(param_1);
    iVar1 = 0;
  }
  else {
    uVar2 = 0xffff;
    LOCKSEGMENT();
    if (param_2 == 0) {
      param_2 = 1;
    }
    iVar1 = LOCALREALLOC(0x10b8,0x62,param_2);
    UNLOCKSEGMENT(0x10b8,0xffff,param_1,uVar2);
  }
  return iVar1;
}


