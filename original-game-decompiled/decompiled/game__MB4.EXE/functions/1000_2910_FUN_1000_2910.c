
/* ==== FUN_1000_2910 @ 1000:2910 ==== 
 * signature: undefined __stdcall16far FUN_1000_2910(undefined4 param_1, int param_2)
 * body: 1000:2910-1000:29a7
 */

void __stdcall16far FUN_1000_2910(undefined4 param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  undefined2 uVar4;
  uint local_a;
  
  uVar4 = 0x1020;
  iVar1 = FUN_1020_0302((int)param_1,param_1._2_2_);
  if ((iVar1 != 0) && (*(int *)((int)param_1 + 0x4e) == param_2)) {
    local_a = 0;
    piVar3 = (int *)0x2878;
    puVar2 = (uint *)((int)param_1 + 0x146);
    do {
      if (*puVar2 != 0) {
        uVar4 = 0x1018;
        iVar1 = FUN_1018_e8da(param_1,*piVar3);
        if (iVar1 == 0) {
          *puVar2 = 0;
        }
      }
      local_a = local_a | *puVar2;
      piVar3 = piVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (piVar3 < (int *)0x287c);
    if (local_a == 0) {
      POSTMESSAGE(uVar4,0,0,0x800c,0x111);
    }
    FUN_1020_081a(param_1);
  }
  return;
}


