
/* ==== FUN_1000_4906 @ 1000:4906 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4906(byte * param_1, undefined4 param_2)
 * body: 1000:4906-1000:4aa5
 */

undefined2 __stdcall16far FUN_1000_4906(byte *param_1,long param_2)

{
  int *piVar1;
  bool bVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int local_20;
  byte *local_1c;
  undefined4 local_18;
  byte *local_14;
  undefined4 local_e;
  undefined4 local_a;
  uint local_6;
  
  if (param_2 != 0) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    local_14 = (byte *)param_1;
    local_6 = (uint)(char)*param_1;
    while (local_14 = local_14 + 1, *local_14 != 0) {
      local_6 = local_6 + (int)(char)*local_14;
    }
    local_6 = local_6 % *(uint *)((int)param_2 + 8);
    iVar5 = (int)param_2 + 0x1c;
    iVar6 = local_6 * 4;
    if (*(int *)(iVar5 + iVar6 + 2) != 0 || *(int *)(iVar5 + iVar6) != 0) {
      local_e = (undefined2 *)0x0;
      iVar4 = *(int *)(iVar5 + iVar6 + 2);
      puVar3 = (undefined2 *)*(undefined2 *)(iVar5 + iVar6);
      while (local_a = (undefined2 *)CONCAT22(iVar4,puVar3),
            iVar4 != 0 || puVar3 != (undefined2 *)0x0) {
        local_18 = (byte *)CONCAT22(puVar3[3],(byte *)puVar3[2]);
        bVar2 = true;
        local_1c = param_1;
        while (*local_1c == *local_18) {
          if (*local_18 == 0) {
            local_20 = 0;
            bVar2 = false;
            break;
          }
          local_18 = (byte *)CONCAT22(local_18._2_2_,(byte *)local_18 + 1);
          local_1c = (byte *)CONCAT22(local_1c._2_2_,(byte *)local_1c + 1);
        }
        if (bVar2) {
          local_20 = (uint)*local_18 - (uint)*local_1c;
        }
        if (local_20 == 0) {
          if (local_e._2_2_ == 0 && (undefined2 *)local_e == (undefined2 *)0x0) {
            uVar7 = puVar3[1];
            iVar5 = local_6 * 4;
            *(undefined2 *)((int)param_2 + iVar5 + 0x1c) = *local_a;
            *(undefined2 *)((int)param_2 + iVar5 + 0x1e) = uVar7;
          }
          else {
            uVar7 = puVar3[1];
            *local_e = *local_a;
            ((undefined2 *)local_e)[1] = uVar7;
          }
          if (((undefined2 *)*(undefined2 *)((int)param_2 + 0x16) == puVar3) &&
             (*(int *)((int)param_2 + 0x18) == iVar4)) {
            uVar7 = *(undefined2 *)((int)param_2 + 0x12);
            *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)((int)param_2 + 0x10);
            *(undefined2 *)((int)param_2 + 0x18) = uVar7;
            *(undefined2 *)((int)param_2 + 0x1a) = *(undefined2 *)((int)param_2 + 0x14);
          }
          FUN_1000_2e84(puVar3[2],puVar3[3]);
          FUN_1000_2e84((uint)puVar3,iVar4);
          piVar1 = (int *)((int)param_2 + 2);
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          *(int *)((int)param_2 + 4) = *(int *)((int)param_2 + 4) - (uint)(iVar5 == 0);
          return 1;
        }
        local_e = (undefined2 *)CONCAT22(iVar4,puVar3);
        iVar4 = puVar3[1];
        puVar3 = (undefined2 *)*local_a;
      }
    }
  }
  return 0;
}


