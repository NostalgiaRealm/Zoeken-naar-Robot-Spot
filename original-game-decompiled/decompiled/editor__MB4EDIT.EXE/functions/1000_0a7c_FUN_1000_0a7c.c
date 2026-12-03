
/* ==== FUN_1000_0a7c @ 1000:0a7c ==== 
 * signature: undefined __stdcall16far FUN_1000_0a7c(undefined4 * param_1, int param_2)
 * body: 1000:0a7c-1000:0adb;1000:0af4-1000:0c6b
 */

void __stdcall16far FUN_1000_0a7c(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 local_66 [46];
  int local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  if (*(int *)((int)(undefined4 *)param_1 + 0xba6) == -1) {
    return;
  }
  if (*(int *)((undefined4 *)param_1 + 0x2ea) == -1) {
    return;
  }
  FUN_1010_6846(*(int *)((undefined4 *)param_1 + 7),
                *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e),
                (undefined2 *)CONCAT22(unaff_SS,local_66),*(int *)((undefined4 *)param_1 + 0x2ea));
  uVar6 = *(undefined2 *)
           ((*(int *)((int)(undefined4 *)param_1 + 0xba6) * 6 +
            *(int *)((undefined4 *)param_1 + 0x2ea)) * 2 + 0x47e);
  *(undefined2 *)((int)(undefined4 *)param_1 + 0xbaa) = uVar6;
  switch(uVar6) {
  case 0x65:
    puVar2 = (undefined4 *)((int)(undefined4 *)param_1 + 0x6e);
    break;
  case 0x66:
    puVar2 = (undefined4 *)param_1 + 0xce;
    break;
  case 0x67:
    puVar2 = (undefined4 *)((int)(undefined4 *)param_1 + 0x602);
    break;
  case 0x68:
    puVar2 = (undefined4 *)param_1 + 0x1bc;
    break;
  case 0x69:
    puVar2 = (undefined4 *)((int)(undefined4 *)param_1 + 0x7de);
    break;
  case 0x6a:
    puVar2 = (undefined4 *)param_1 + 0x233;
    break;
  case 0x6b:
    puVar2 = (undefined4 *)((int)(undefined4 *)param_1 + 0x9ba);
    break;
  case 0x6c:
    puVar2 = (undefined4 *)param_1 + 0x2aa;
    break;
  case 0x6d:
    puVar2 = (undefined4 *)((int)(undefined4 *)param_1 + 0x24a);
    break;
  case 0x6e:
    puVar2 = (undefined4 *)param_1 + 0x57;
    break;
  case 0x6f:
    puVar2 = (undefined4 *)((int)(undefined4 *)param_1 + 0x426);
    break;
  case 0x70:
    puVar2 = (undefined4 *)param_1 + 0x145;
    break;
  default:
    *(undefined2 *)((int)(undefined4 *)param_1 + 0xbae) = 0;
    *(undefined2 *)((undefined4 *)param_1 + 0x2eb) = 0;
    goto LAB_1000_0b95;
  }
  *(undefined4 **)((undefined4 *)param_1 + 0x2eb) = puVar2;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0xbae) = param_1._2_2_;
LAB_1000_0b95:
  puVar1 = (undefined2 *)((int)*(undefined4 *)((undefined4 *)param_1)[0x2eb] + 0x80);
  (*(code *)*puVar1)(0x1000,*(undefined2 *)((undefined4 *)param_1 + 0x2eb),
                     *(undefined2 *)((int)(undefined4 *)param_1 + 0xbae),local_66);
  uVar6 = *(undefined2 *)((undefined4 *)param_1 + 5);
  SENDMESSAGE(0x1000,0,0,1,0xb);
  uVar5 = *(undefined2 *)((int)((undefined4 *)param_1)[0x2eb] + 0x14);
  GETWINDOWRECT(0x1208,(undefined4 *)param_1 + 0x2ec,param_1._2_2_);
  FUN_1010_2218((undefined4 *)param_1,param_1._2_2_);
  uVar4 = *(undefined2 *)((int)((undefined4 *)param_1)[0x2eb] + 0x14);
  SHOWWINDOW(0x1010,5);
  uVar3 = SETFOCUS(0x1208,*(undefined2 *)((int)((undefined4 *)param_1)[0x2eb] + 0x14),uVar4,uVar5,
                   uVar6);
  FUN_1000_226c(uVar3);
  if (param_2 != 0) {
    local_4 = *(undefined2 *)((int)(undefined4 *)param_1 + 0xbca);
    local_a = *(int *)((undefined4 *)param_1 + 0x2f2);
    local_6 = local_a + *(int *)((undefined4 *)param_1 + 0x2f3);
    local_8 = *(int *)((int)(undefined4 *)param_1 + 0xbca) -
              *(int *)((int)(undefined4 *)param_1 + 0xbce);
    INVALIDATERECT(0x1000,0,&local_a,unaff_SS,*(undefined2 *)((undefined4 *)param_1 + 5));
  }
  return;
}


