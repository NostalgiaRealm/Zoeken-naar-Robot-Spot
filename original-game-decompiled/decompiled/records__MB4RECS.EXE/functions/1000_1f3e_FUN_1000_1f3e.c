
/* ==== FUN_1000_1f3e @ 1000:1f3e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1f3e(undefined4 * param_1, int * param_2, int * param_3, uint param_4, int * param_5)
 * body: 1000:1f3e-1000:2093;1000:20d6-1000:22dd
 */

undefined2 __stdcall16far
FUN_1000_1f3e(undefined4 *param_1,int *param_2,int *param_3,uint param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 unaff_CS;
  int unaff_SS;
  int *piVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  int *in_stack_0000ffb2;
  int *in_stack_0000ffb4;
  int *piVar8;
  undefined2 local_38 [10];
  int *local_24;
  undefined4 local_1c;
  uint local_18;
  code *local_12;
  code *local_10;
  int *local_e;
  undefined2 uStack_c;
  undefined2 *local_a;
  undefined2 *local_8;
  int *local_6;
  int iStack_4;
  
  if (param_5 == (int *)0x111) {
    puVar6 = (undefined2 *)((int)*param_1 + 0x48);
    iVar1 = (*(code *)*puVar6)();
    if (iVar1 != 0) {
      return 1;
    }
LAB_1000_1fbd:
    iVar1 = (int)*param_1;
LAB_1000_22d4:
    uVar3 = (*(code *)*(undefined2 *)(iVar1 + 0x5c))
                      (unaff_CS,param_1,param_2,param_3,CONCAT22(param_5,param_4));
    return uVar3;
  }
  puVar6 = (undefined2 *)((int)*param_1 + 0x1c);
  local_a = (undefined2 *)(*(code *)*puVar6)();
  iVar1 = (uint)(byte)((byte)local_a ^ (byte)param_5) * 8;
  piVar2 = (int *)(iVar1 + 0xcb4);
  _local_e = (int *)CONCAT22(0x1010,local_e);
  if (((int *)*piVar2 != param_5) || ((undefined2 *)*(int *)(iVar1 + 0xcba) != local_a)) {
    *piVar2 = (int)param_5;
    *(undefined2 *)(iVar1 + 0xcba) = local_a;
    _local_e = (int *)CONCAT22(0x1010,piVar2);
    for (; local_a != (undefined2 *)0x0; local_a = (undefined2 *)*local_a) {
      if (param_5 < (int *)0xc000) {
        piVar8 = (int *)CONCAT22(local_a[2],(int *)local_a[1]);
        in_stack_0000ffb2 = param_5;
        piVar5 = FUN_1000_1f04(0,(int)param_5,piVar8);
        in_stack_0000ffb4 = (int *)piVar8;
        uVar4 = (uint)((ulong)piVar5 >> 0x10);
        piVar2 = (int *)piVar5;
        local_6 = (int *)((ulong)uVar4 << 0x10);
        if (piVar5 != (int *)0x0) {
          uVar3 = (undefined2)((ulong)_local_e >> 0x10);
          ((int *)_local_e)[1] = (int)piVar2;
          ((int *)_local_e)[2] = uVar4;
          goto LAB_1000_206e;
        }
      }
      else {
        piVar2 = (int *)local_a[1];
        iStack_4 = local_a[2];
        while( true ) {
          unaff_CS = 0x1000;
          local_6 = FUN_1000_1f04(0,-0x4000,(int *)CONCAT22(iStack_4,piVar2));
          iVar1 = (int)((ulong)local_6 >> 0x10);
          piVar2 = (int *)local_6;
          if (local_6 == (int *)0x0) break;
          if ((int *)*(int *)piVar2[2] == param_5) {
            uVar3 = (undefined2)((ulong)_local_e >> 0x10);
            ((int *)_local_e)[1] = (int)piVar2;
            ((int *)_local_e)[2] = iVar1;
            goto LAB_1000_228b;
          }
          piVar2 = piVar2 + 5;
          iStack_4 = iVar1;
        }
      }
      unaff_CS = 0x1000;
    }
    uVar3 = (undefined2)((ulong)_local_e >> 0x10);
    ((int *)_local_e)[2] = 0;
    ((int *)_local_e)[1] = 0;
    iVar1 = (int)*param_1;
    goto LAB_1000_22d4;
  }
  piVar2 = (int *)*(int *)(iVar1 + 0xcb6);
  local_6 = (int *)CONCAT22(*(int *)(iVar1 + 0xcb8),piVar2);
  if (*(int *)(iVar1 + 0xcb8) == 0 && piVar2 == (int *)0x0) goto LAB_1000_1fbd;
  if ((int *)0xbfff < param_5) {
LAB_1000_228b:
    uVar3 = (undefined2)((ulong)local_6 >> 0x10);
    local_12 = (code *)((int *)local_6)[3];
    local_10 = (code *)((int *)local_6)[4];
    piVar5 = (int *)CONCAT22(param_4,param_3);
    goto LAB_1000_219f;
  }
LAB_1000_206e:
  local_12 = (code *)piVar2[3];
  local_10 = (code *)piVar2[4];
  uVar3 = 0x1000;
  switch(piVar2[2]) {
  case 1:
    uVar3 = 0x1008;
    piVar5 = (int *)FUN_1008_406c(param_4);
    goto LAB_1000_20e5;
  case 2:
    piVar5 = (int *)CONCAT22(param_4,in_stack_0000ffb4);
    goto LAB_1000_20e5;
  case 3:
  case 6:
    piVar5 = (int *)FUN_1000_1572(param_4);
    goto LAB_1000_2102;
  case 4:
    FUN_1008_4026((undefined2 *)&local_1c,unaff_SS);
    FUN_1000_136a(local_38,unaff_SS);
    local_18 = param_4;
    local_24 = param_2;
    puVar6 = (undefined2 *)FUN_1000_1584((uint)param_2);
    if (puVar6 == (undefined2 *)0x0) {
      puVar6 = (undefined2 *)CONCAT22(unaff_SS,local_38);
    }
    local_8 = (undefined2 *)puVar6;
    uVar3 = (*local_12)(0x1000,param_1,param_3,puVar6,&local_1c);
    local_18 = 0;
    local_24 = (int *)0x0;
    FUN_1000_1946(local_38,unaff_SS);
    FUN_1008_410a(&local_1c,unaff_SS);
    return uVar3;
  case 5:
    uVar7 = FUN_1000_1572((uint)param_2);
    piVar5 = (int *)CONCAT22(param_4,(int *)((ulong)uVar7 >> 0x10));
LAB_1000_2102:
    uVar3 = 0x1000;
LAB_1000_20e5:
    uVar3 = (*local_12)(uVar3,param_1,piVar5);
    return uVar3;
  case 7:
  case 0x1e:
    goto switchD_1000_208f_caseD_7;
  case 8:
    piVar5 = (int *)CONCAT22(param_4,param_3);
    goto LAB_1000_219b;
  case 9:
    piVar5 = (int *)CONCAT22(param_4,param_2);
    uVar7 = FUN_1000_3b68((uint)param_3);
    param_2 = (int *)((ulong)uVar7 >> 0x10);
LAB_1000_219b:
    unaff_CS = 0x1000;
LAB_1000_219f:
    uVar3 = (*local_12)(unaff_CS,param_1,param_2,piVar5);
    return uVar3;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    goto LAB_1000_21c7;
  case 0xd:
    goto switchD_1000_208f_caseD_d;
  case 0xe:
  case 0xf:
    goto switchD_1000_208f_caseD_d;
  case 0x10:
  case 0x21:
  case 0x1b:
  case 0x20:
LAB_1000_21c7:
    uVar3 = 0x1000;
    break;
  case 0x11:
    FUN_1000_1572((uint)param_2);
    in_stack_0000ffb2 = param_3;
    goto LAB_1000_21ef;
  case 0x12:
    uVar3 = 0x1008;
    FUN_1008_406c(param_4);
    break;
  case 0x13:
    uVar3 = 0x1000;
    FUN_1000_3b68(param_4);
    break;
  case 0x14:
    FUN_1000_3b68(param_4);
    goto switchD_1000_208f_caseD_d;
  case 0x15:
    goto LAB_1000_21ef;
  case 0x16:
    FUN_1000_1572(param_4);
switchD_1000_208f_caseD_d:
LAB_1000_21d2:
    uVar3 = 0x1000;
    break;
  case 0x17:
    FUN_1000_1572(param_4);
    goto LAB_1000_21c7;
  case 0x18:
    goto LAB_1000_21ef;
  case 0x19:
    FUN_1000_1572((uint)param_2);
    goto LAB_1000_21d2;
  case 0x1a:
    in_stack_0000ffb2 = param_3;
LAB_1000_21ef:
    uVar3 = 0x1000;
    FUN_1000_1572((uint)in_stack_0000ffb2);
    break;
  case 0x1c:
    (*local_12)(0x1000,param_1,param_2,param_3,param_4);
    return 1;
  case 0x1d:
switchD_1000_208f_caseD_7:
    piVar5 = (int *)CONCAT22(param_3,param_2);
    goto LAB_1000_20e5;
  case 0x1f:
    uVar3 = (*local_12)(0x1000,param_1);
    return uVar3;
  default:
    goto LAB_1000_22d8;
  }
  (*local_12)(uVar3,param_1);
LAB_1000_22d8:
  return 0;
}


