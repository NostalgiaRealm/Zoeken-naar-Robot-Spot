
/* ==== FUN_1008_0584 @ 1008:0584 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_0584(undefined4 * param_1, undefined2 * param_2, int * param_3)
 * body: 1008:0584-1008:07a3
 */

undefined2 __stdcall16far FUN_1008_0584(undefined4 *param_1,undefined2 *param_2,int *param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar8;
  undefined1 local_1c [18];
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int *local_4;
  
  piVar6 = (int *)((ulong)param_3 >> 0x10);
  piVar5 = (int *)param_3;
  if ((piVar5[1] == 0x367) || ((piVar5[1] == 0x100 && (piVar5[2] == 0x1b)))) {
    piVar5 = (int *)0x0;
    piVar2 = param_3;
LAB_1008_078d:
    uVar7 = (undefined2)((ulong)param_3 >> 0x10);
    PEEKMESSAGE(unaff_CS,1,((int *)param_3)[1],((int *)param_3)[1],piVar5,piVar2);
    return 0;
  }
  if ((((uint)piVar5[1] < 0x200) || (0x209 < (uint)piVar5[1])) &&
     (((uint)piVar5[1] < 0xa0 || (0xa9 < (uint)piVar5[1])))) {
    if ((piVar5[1] != 0x112) && (((uint)piVar5[1] < 0x100 || (0x108 < (uint)piVar5[1])))) {
      iVar4 = PEEKMESSAGE(unaff_CS,1,piVar5[1],piVar5[1],0,param_3);
      if (iVar4 == 0) {
        return 1;
      }
LAB_1008_0702:
      DISPATCHMESSAGE();
      return 1;
    }
    iVar4 = GETCAPTURE();
    if (iVar4 != 0) {
      RELEASECAPTURE(0x1590);
      do {
        iVar4 = PEEKMESSAGE(0x1590,3,0x209,0x200,0,local_1c,unaff_SS);
      } while (iVar4 != 0);
    }
    GETMESSAGE();
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    iVar4 = (*(code *)*puVar1)(0x1590,param_1,param_3);
    if ((iVar4 != 0) ||
       ((TRANSLATEMESSAGE(), piVar5[1] != 0x112 &&
        (((uint)piVar5[1] < 0x104 || (0x107 < (uint)piVar5[1])))))) goto LAB_1008_068e;
  }
  else {
    piVar3 = &local_6;
    piVar5 = (int *)FUN_1008_03ac(param_1,(int *)CONCAT22(unaff_SS,piVar3),piVar5[7],piVar5[8]);
    param_3 = (int *)CONCAT22(piVar6,piVar5);
    if (piVar3 == (int *)0x0) {
      return 1;
    }
    local_4 = piVar3;
    if (local_6 == 0) {
      PEEKMESSAGE((undefined2 *)&DAT_1048_1008,1,piVar5[1],piVar5[1],0,piVar5,piVar6);
      goto LAB_1008_0702;
    }
    if (piVar5[1] != 0x201) {
      PEEKMESSAGE((undefined2 *)&DAT_1048_1008,1,piVar5[1],piVar5[1],0,piVar5,piVar6);
      return 1;
    }
    unaff_CS = 0x1590;
    iVar4 = SENDMESSAGE((undefined2 *)&DAT_1048_1008,piVar5[7],piVar5[8],0,0x84);
    if ((iVar4 != 5) && (iVar4 != 3)) {
      if (iVar4 == 1) {
        lVar8 = FUN_1008_04f2(piVar5[7],piVar5[8],(int)local_4);
      }
      else {
        lVar8 = FUN_1008_0562(iVar4);
      }
      piVar2 = (int *)CONCAT22(piVar3,piVar6);
      *param_2 = (int)lVar8;
      ((undefined2 *)param_2)[1] = (int)((ulong)lVar8 >> 0x10);
      goto LAB_1008_078d;
    }
    RELEASECAPTURE(0x1590,piVar3);
    GETMESSAGE();
  }
  DISPATCHMESSAGE(0x1590,piVar5);
LAB_1008_068e:
  GETCURSORPOS();
  FUN_1008_03ac(param_1,(undefined2 *)0x0,local_a,local_8);
  return 1;
}


