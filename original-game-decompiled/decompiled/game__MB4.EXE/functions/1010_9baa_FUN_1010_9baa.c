
/* ==== FUN_1010_9baa @ 1010:9baa ==== 
 * signature: undefined2 __stdcall16far FUN_1010_9baa(undefined4 param_1, int param_2, int param_3, undefined2 param_4, int param_5)
 * body: 1010:9baa-1010:9c00;1010:9c02-1010:9c13
 */

undefined2 __stdcall16far
FUN_1010_9baa(undefined4 param_1,int param_2,int param_3,undefined2 param_4,int param_5)

{
  bool bVar1;
  undefined2 uVar2;
  
  if (((param_5 == -0x6356) || (param_5 == -0x635a)) || (param_5 == -0x6359)) {
    if (param_2 == 0) {
      FUN_1008_208c(0xffff,0,0x9d18);
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    if (*(int *)((int)param_1 + 0x1e0) != 0) {
      return 1;
    }
    if (param_2 == 0) {
      if (param_3 == 0) {
        uVar2 = 0x9d1a;
      }
      else {
        uVar2 = 0x9d19;
      }
      FUN_1008_208c(0xffff,0,uVar2);
    }
  }
  return 0;
}


