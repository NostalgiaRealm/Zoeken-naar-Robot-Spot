
/* ==== FUN_1018_0608 @ 1018:0608 ==== 
 * signature: undefined4 __stdcall16far FUN_1018_0608(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1018:0608-1018:072f
 */

undefined4 __stdcall16far
FUN_1018_0608(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 0x1b4) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x160) + 0x34);
    (*(code *)*puVar1)();
    *(undefined2 *)(param_1 + 0x1b4) = 0;
  }
  uVar2 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(int *)0x6438);
  uVar3 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(uint *)0x6436);
  uVar4 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(int *)0x6434);
  uVar5 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(uint *)0x6432);
  uVar7 = *param_3;
  puVar1 = (undefined2 *)((int)uVar7 + 0x2c);
  uVar6 = (*(code *)*puVar1)(0x1010,param_3,param_4,4);
  puVar1 = (undefined2 *)((int)uVar7 + 0x2c);
  uVar7 = (*(code *)*puVar1)(0x1010,param_3,param_4,7);
  ELLIPSE(0x1010,(int)uVar2,(int)uVar3,(int)uVar4,(int)uVar5);
  FUN_1008_3224((undefined4 *)CONCAT22(param_4,param_3),(int)uVar6,(int)((ulong)uVar6 >> 0x10));
  uVar7 = FUN_1008_31ae((undefined4 *)CONCAT22(param_4,param_3),(int)uVar7,
                        (int)((ulong)uVar7 >> 0x10));
  return uVar7;
}


