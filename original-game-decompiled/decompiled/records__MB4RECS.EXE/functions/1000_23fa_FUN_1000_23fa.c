
/* ==== FUN_1000_23fa @ 1000:23fa ==== 
 * signature: undefined4 __stdcall16far FUN_1000_23fa(int param_1, int param_2)
 * body: 1000:23fa-1000:2437
 */

undefined4 __stdcall16far FUN_1000_23fa(int param_1,int param_2)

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
      uVar1 = FUN_1008_51f0(uVar2);
    } while (uVar1 != 0);
    uVar3 = FUN_1000_1572(uVar2);
  }
  return uVar3;
}


