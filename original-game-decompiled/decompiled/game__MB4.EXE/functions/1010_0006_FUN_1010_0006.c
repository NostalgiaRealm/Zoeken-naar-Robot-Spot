
/* ==== FUN_1010_0006 @ 1010:0006 ==== 
 * signature: undefined __stdcall16far FUN_1010_0006(undefined4 param_1, int * param_2, int * param_3, int * param_4, undefined2 param_5, undefined2 param_6)
 * body: 1010:0006-1010:0136;1010:0138-1010:01b3
 */

void __stdcall16far
FUN_1010_0006(undefined4 param_1,int *param_2,int *param_3,int *param_4,undefined2 param_5,
             undefined2 param_6)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  int local_8;
  int local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  local_8 = 0;
  local_6 = *(int *)(*(int *)(iVar3 + 0xd6) * 2 + iVar3 + 0xce);
  uVar6 = unaff_CS;
  if (local_6 != 0) {
    uVar6 = 0x1578;
    local_8 = FINDRESOURCE(unaff_CS,2,0,param_6,0);
  }
  if (local_8 == 0) {
    iVar4 = 1;
    uVar7 = uVar6;
    do {
      uVar6 = uVar7;
      if (3 < iVar4) break;
      *(int *)(iVar3 + 0xd6) = *(int *)(iVar3 + 0xd6) + 1;
      if (*(int *)(iVar3 + 0xd6) == 4) {
        *(undefined2 *)(iVar3 + 0xd6) = 0;
      }
      local_6 = *(int *)(*(int *)(iVar3 + 0xd6) * 2 + iVar3 + 0xce);
      if (local_6 != 0) {
        uVar6 = 0x1578;
        local_8 = FINDRESOURCE(uVar7,2,0,param_6,0);
      }
      iVar4 = iVar4 + 1;
      uVar7 = uVar6;
    } while (local_8 == 0);
  }
  if (local_8 == 0) {
    FUN_1008_208c(0xffff,0,0x9d0a);
    uVar6 = 0x1000;
    FUN_1000_807e();
  }
  uVar5 = 0x1578;
  iVar3 = LOADRESOURCE(uVar6,local_8);
  *param_2 = iVar3;
  if (iVar3 == 0) {
    FUN_1008_208c(0xffff,0,0x9d0a);
    uVar5 = 0x1000;
    FUN_1000_807e();
  }
  uVar8 = LOCKRESOURCE(uVar5,*param_2,local_6);
  iVar3 = (int)((ulong)uVar8 >> 0x10);
  *param_4 = (int)uVar8;
  param_4[1] = iVar3;
  if (iVar3 == 0 && *param_4 == 0) {
    FREERESOURCE(0x1578,*param_2);
    FUN_1008_208c(0xffff,0,0x9d0a);
    FUN_1000_807e();
  }
  uVar6 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_4;
  if (*(int *)(iVar3 + 0x22) == 0 && *(int *)(iVar3 + 0x20) == 0) {
    uVar1 = *(uint *)((int)*(undefined4 *)param_4 + 0xe);
    if (uVar1 == 0x18) {
      uVar6 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
      iVar3 = (int)*(undefined4 *)param_4;
      *(undefined2 *)(iVar3 + 0x22) = 0;
      *(undefined2 *)(iVar3 + 0x20) = 0;
    }
    else if (uVar1 < 0x19) {
      cVar2 = (char)uVar1;
      if (cVar2 == '\x01') {
        uVar6 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
        iVar3 = (int)*(undefined4 *)param_4;
        *(undefined2 *)(iVar3 + 0x20) = 2;
      }
      else if (cVar2 == '\x04') {
        uVar6 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
        iVar3 = (int)*(undefined4 *)param_4;
        *(undefined2 *)(iVar3 + 0x20) = 0x10;
      }
      else {
        if (cVar2 != '\b') goto LAB_1010_0178;
        uVar6 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
        iVar3 = (int)*(undefined4 *)param_4;
        *(undefined2 *)(iVar3 + 0x20) = 0x100;
      }
      *(undefined2 *)(iVar3 + 0x22) = 0;
    }
  }
LAB_1010_0178:
  iVar3 = param_4[1];
  *param_3 = *param_4;
  ((int *)param_3)[1] = iVar3;
  *param_3 = *param_3 + **(int **)param_4;
  *param_3 = *param_3 + *(int *)((int)*(undefined4 *)param_4 + 0x20) * 4;
  return;
}


