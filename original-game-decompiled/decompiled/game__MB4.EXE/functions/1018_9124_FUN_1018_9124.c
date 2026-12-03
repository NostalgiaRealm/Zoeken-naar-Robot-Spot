
/* ==== FUN_1018_9124 @ 1018:9124 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_9124(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1018:9124-1018:918a;1018:918c-1018:91e2
 */

undefined2 __stdcall16far FUN_1018_9124(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  
  *(undefined2 *)((int)param_1 + 0x7a8) = 0;
  *(undefined2 *)((int)param_1 + 0x7ac) = 8;
  iVar3 = *(int *)((int)param_1 + 0x768);
  iVar4 = FUN_1018_ed1e((int)param_1,param_1._2_2_,0,CONCAT22(param_3,param_2));
  iVar1 = *(int *)0x6e44;
  iVar2 = *(int *)0x6e48;
  *(undefined2 *)((int)param_1 + 0x7a0) = 0;
  bVar7 = *(int *)((int)param_1 + 0x166) - *(int *)((int)param_1 + 0x164) == 1;
  uVar6 = (uint)bVar7;
  if (bVar7 < 3) {
    piVar5 = (int *)(uVar6 * 0x6c + 0x6c4c);
    do {
      if ((-(iVar4 - iVar3) <= *piVar5 + iVar2) && (*piVar5 + iVar1 <= iVar3)) {
        *(undefined2 *)((int)param_1 + 0x7a0) = 1;
        *(uint *)((int)param_1 + 0x764) = uVar6;
        break;
      }
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 0x36;
    } while (piVar5 < (int *)0x6d25);
  }
  return *(undefined2 *)((int)param_1 + 0x7a0);
}


