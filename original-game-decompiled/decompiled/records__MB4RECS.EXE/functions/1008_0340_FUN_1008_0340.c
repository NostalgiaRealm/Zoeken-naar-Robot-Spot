
/* ==== FUN_1008_0340 @ 1008:0340 ==== 
 * signature: undefined __stdcall16far FUN_1008_0340(undefined4 * param_1, undefined2 param_2)
 * body: 1008:0340-1008:0478
 */

void __stdcall16far FUN_1008_0340(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  
  if (*(int *)(param_1 + 1) != 0) {
    uVar4 = *(undefined2 *)((int)param_1 + 6);
    uVar7 = 7;
    uVar2 = GETSTOCKOBJECT();
    uVar3 = SELECTOBJECT(0x1190,uVar2);
    uVar2 = *(undefined2 *)((int)param_1 + 6);
    SELECTOBJECT(0x1190,uVar3);
    uVar5 = *(undefined2 *)(param_1 + 1);
    SELECTOBJECT(0x1190,uVar3);
    uVar4 = GETSTOCKOBJECT(0x1190,4,*(undefined2 *)((int)param_1 + 6),uVar5,uVar2,uVar7,uVar4);
    uVar5 = SELECTOBJECT(0x1190,uVar4);
    uVar4 = *(undefined2 *)((int)param_1 + 6);
    SELECTOBJECT(0x1190,uVar5);
    uVar2 = *(undefined2 *)(param_1 + 1);
    SELECTOBJECT(0x1190,uVar5);
    uVar4 = GETROP2(0x1190,*(undefined2 *)((int)param_1 + 6),uVar2,uVar4);
    FUN_1008_45e6((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar4 = GETBKMODE(0x1008,*(undefined2 *)((int)param_1 + 6));
    FUN_1008_455a((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar4 = GETTEXTALIGN(0x1008,*(undefined2 *)((int)param_1 + 6));
    FUN_1008_4a78((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar4 = GETPOLYFILLMODE(0x1008,*(undefined2 *)((int)param_1 + 6));
    FUN_1008_45a0((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar4 = GETSTRETCHBLTMODE(0x1008,*(undefined2 *)((int)param_1 + 6));
    FUN_1008_462c((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar6 = GETTEXTCOLOR(0x1008,*(undefined2 *)((int)param_1 + 6));
    uVar4 = *(undefined2 *)((int)param_1 + 6);
    uVar6 = GETNEARESTCOLOR(0x1190,uVar6);
    puVar1 = (undefined2 *)((int)*param_1 + 0x38);
    (*(code *)*puVar1)(0x1190,param_1,param_2,uVar6,uVar4);
    uVar6 = GETBKCOLOR(0x1190,*(undefined2 *)((int)param_1 + 6));
    uVar4 = *(undefined2 *)((int)param_1 + 6);
    uVar6 = GETNEARESTCOLOR(0x1190,uVar6);
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar1)(0x1190,param_1,param_2,uVar6,uVar4);
  }
  return;
}


