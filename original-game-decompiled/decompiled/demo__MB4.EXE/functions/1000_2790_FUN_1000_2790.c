
/* ==== FUN_1000_2790 @ 1000:2790 ==== 
 * signature: undefined __stdcall16far FUN_1000_2790(undefined4 param_1, int param_2)
 * body: 1000:2790-1000:2827
 */

void __stdcall16far FUN_1000_2790(undefined4 param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint local_a;
  
  iVar1 = FUN_1018_c980((int)param_1,param_1._2_2_);
  if ((iVar1 != 0) && (*(int *)((int)param_1 + 0x4e) == param_2)) {
    local_a = 0;
    piVar3 = (int *)0x26ec;
    puVar2 = (uint *)((int)param_1 + 0x146);
    do {
      if (*puVar2 != 0) {
        iVar1 = FUN_1018_bf58(param_1,*piVar3);
        if (iVar1 == 0) {
          *puVar2 = 0;
        }
      }
      local_a = local_a | *puVar2;
      piVar3 = piVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (piVar3 < (int *)0x26fe);
    if (local_a == 0) {
      POSTMESSAGE(0x1018,0,0,0x800c,0x111);
    }
    FUN_1018_ce98(param_1);
  }
  return;
}


