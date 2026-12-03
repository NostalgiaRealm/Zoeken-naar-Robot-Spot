
/* ==== FUN_1000_5b7a @ 1000:5b7a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_5b7a(undefined4 * param_1, undefined2 * param_2, int param_3, int param_4, undefined2 param_5, uint param_6, uint param_7)
 * body: 1000:5b7a-1000:5c38
 */

undefined2 __stdcall16far
FUN_1000_5b7a(undefined4 *param_1,undefined2 *param_2,int param_3,int param_4,undefined2 param_5,
             uint param_6,uint param_7)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar2 = FUN_1000_667a((undefined4 *)param_1,param_1._2_2_,param_2,param_3,param_4,param_5,param_6,
                        param_7);
  if (uVar2 == 0) {
    if ((((param_6 == 0) || (param_6 == 0xffff)) && ((param_7 & 0x8000) != 0)) && (param_7 < 0xf000)
       ) {
      uVar3 = *(undefined2 *)((undefined4 *)param_1 + 5);
      uVar2 = GETWINDOW(0x1000,4);
      puVar5 = (undefined4 *)FUN_1000_3f12(uVar2);
      if (((puVar5 != (undefined4 *)0x0) &&
          (puVar1 = (undefined2 *)((int)*puVar5 + 0x14),
          iVar4 = (*(code *)*puVar1)(0x1000,puVar5,param_2,param_3,param_4,param_5,param_6,param_7,
                                     uVar3), iVar4 != 0)) ||
         ((DAT_1048_8072 != 0 || DAT_1048_8070 != (undefined4 *)0x0 &&
          (puVar1 = (undefined2 *)((int)*DAT_1048_8070 + 0x14),
          iVar4 = (*(code *)*puVar1)(0x1000,DAT_1048_8070,DAT_1048_8072,param_2,param_3,param_4,
                                     param_5,param_6,param_7), iVar4 != 0)))) goto LAB_1000_5ba3;
    }
    uVar3 = 0;
  }
  else {
LAB_1000_5ba3:
    uVar3 = 1;
  }
  return uVar3;
}


