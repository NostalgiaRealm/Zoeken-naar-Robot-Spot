
/* ==== FUN_1000_4d9a @ 1000:4d9a ==== 
 * signature: undefined4 __stdcall16far FUN_1000_4d9a(int param_1, int param_2)
 * body: 1000:4d9a-1000:4dd7
 */

undefined4 __stdcall16far FUN_1000_4d9a(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((param_2 == 0 && param_1 == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x14);
    do {
      uVar2 = uVar1;
      uVar1 = FUN_1008_3f14(uVar2);
    } while (uVar1 != 0);
    uVar3 = FUN_1000_3f12(uVar2);
  }
  return uVar3;
}


