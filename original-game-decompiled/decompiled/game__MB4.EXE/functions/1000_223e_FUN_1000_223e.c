
/* ==== FUN_1000_223e @ 1000:223e ==== 
 * signature: undefined __stdcall16far FUN_1000_223e(undefined4 param_1, int param_2)
 * body: 1000:223e-1000:2286;1000:2288-1000:2338;1000:233a-1000:23b9
 */

void __stdcall16far FUN_1000_223e(undefined4 param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  undefined2 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  uint local_4;
  
  uVar5 = 0x1020;
  iVar1 = FUN_1020_0302((int)param_1,param_1._2_2_);
  if ((iVar1 != 0) && (*(int *)((int)param_1 + 0x4e) == param_2)) {
    local_4 = 0;
    iVar1 = *(int *)((int)param_1 + 0x148);
    if (iVar1 == 1) {
      if (*(int *)((int)param_1 + 0x14a) == 0) {
        *(undefined2 *)((int)param_1 + 0x14a) = 1;
        iVar1 = 0;
        puVar6 = FUN_1000_4d1e((int)param_1,param_1._2_2_);
        iVar1 = FUN_1010_71c6(puVar6,iVar1);
        if (iVar1 != 0) {
          return;
        }
        if (*(int *)((int)param_1 + 0x9c) == 0) {
          POSTMESSAGE(0x1010,0,0,0x800c,0x111);
          *(undefined2 *)((int)param_1 + 0x148) = 3;
        }
        else {
          puVar3 = (undefined2 *)((int)param_1 + 0x14c);
          piVar4 = (int *)0x2230;
          do {
            if ((*(int *)((int)param_1 + 0x146) == 0) && ((int *)0x2233 < piVar4)) {
              *puVar3 = 0;
            }
            else {
              FUN_1018_ea10(param_1,*piVar4);
              *puVar3 = 1;
            }
            puVar3 = puVar3 + 1;
            piVar4 = piVar4 + 1;
          } while (piVar4 < (int *)0x2236);
          *(int *)((int)param_1 + 0x148) = *(int *)((int)param_1 + 0x148) + 1;
        }
        *(undefined2 *)((int)param_1 + 0x14a) = 0;
      }
    }
    else if (iVar1 == 2) {
      piVar4 = (int *)0x2230;
      puVar2 = (uint *)((int)param_1 + 0x14c);
      do {
        if (*puVar2 != 0) {
          uVar5 = 0x1018;
          iVar1 = FUN_1018_e8da(param_1,*piVar4);
          if (iVar1 == 0) {
            *puVar2 = 0;
          }
        }
        local_4 = local_4 | *puVar2;
        piVar4 = piVar4 + 1;
        puVar2 = puVar2 + 1;
      } while (piVar4 < (int *)0x2236);
      if (local_4 == 0) {
        POSTMESSAGE(uVar5,0,0,0x800c,0x111);
        *(int *)((int)param_1 + 0x148) = *(int *)((int)param_1 + 0x148) + 1;
      }
    }
    else if (iVar1 != 3) {
      *(int *)((int)param_1 + 0x148) = *(int *)((int)param_1 + 0x148) + 1;
    }
    FUN_1020_081a(param_1);
  }
  return;
}


