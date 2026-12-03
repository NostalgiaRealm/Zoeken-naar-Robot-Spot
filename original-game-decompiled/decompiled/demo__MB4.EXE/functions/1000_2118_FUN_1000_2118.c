
/* ==== FUN_1000_2118 @ 1000:2118 ==== 
 * signature: undefined __stdcall16far FUN_1000_2118(undefined4 param_1, int param_2)
 * body: 1000:2118-1000:21df
 */

void __stdcall16far FUN_1000_2118(undefined4 param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint local_a;
  
  iVar1 = FUN_1018_c980((int)param_1,param_1._2_2_);
  if ((iVar1 != 0) && (*(int *)((int)param_1 + 0x4e) == param_2)) {
    local_a = 0;
    piVar3 = (int *)0x2075;
    puVar2 = (uint *)((int)param_1 + 0x146);
    do {
      if ((*puVar2 != 0) && (iVar1 = FUN_1018_bf58(param_1,*piVar3), iVar1 == 0)) {
        *puVar2 = 0;
      }
      local_a = local_a | *puVar2;
      piVar3 = piVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (piVar3 < (int *)0x2083);
    if (local_a == 0) {
      POSTMESSAGE(0x1018,0,0,0x800c,0x111);
    }
    iVar1 = iRam104816b4;
    if ((*(int *)((int)param_1 + 0x154) != 0) && (FUN_1018_ce98(param_1), iVar1 == 0x13b)) {
      *(undefined2 *)((int)param_1 + 0x154) = 0;
      FUN_1018_c67e((int)param_1,param_1._2_2_);
    }
  }
  return;
}


