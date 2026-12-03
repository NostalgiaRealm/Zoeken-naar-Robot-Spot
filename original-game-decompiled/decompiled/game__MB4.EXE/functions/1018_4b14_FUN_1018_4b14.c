
/* ==== FUN_1018_4b14 @ 1018:4b14 ==== 
 * signature: undefined __stdcall16far FUN_1018_4b14(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1018:4b14-1018:4d76
 */

void __stdcall16far
FUN_1018_4b14(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined4 local_2e;
  undefined4 local_2a;
  int local_22;
  undefined2 local_20;
  int local_1e;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  uVar3 = *param_3;
  puVar1 = (undefined2 *)((int)uVar3 + 0x30);
  local_12 = (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)uVar3 + 0x38);
  local_e = (*(code *)*puVar1)();
  local_4 = *(undefined2 *)(param_1 + 0x154);
  local_8 = *(undefined2 *)(param_1 + 0x150);
  local_6 = *(undefined2 *)(param_1 + 0x152);
  local_16 = GETTEXTEXTENT(unaff_CS,local_4,local_8,local_6);
  local_4 = *(undefined2 *)(param_1 + 0x8a);
  local_8 = *(undefined2 *)(param_1 + 0x86);
  local_6 = *(undefined2 *)(param_1 + 0x88);
  local_1a = GETTEXTEXTENT(0x1578,local_4,local_8,local_6);
  uVar3 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(uint *)0x95de);
  local_4 = (int)uVar3;
  local_2a = (int *)CONCAT22(DAT_1048_87cc,(int *)0x95e0);
  uVar3 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(int *)0x95e0);
  local_8 = (undefined2)uVar3;
  uVar3 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(uint *)0x95e2);
  local_6 = (int)uVar3;
  local_2e = (int *)CONCAT22(DAT_1048_87cc,(int *)0x95e4);
  uVar3 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(int *)0x95e4);
  local_1c = (undefined2)uVar3;
  local_22 = local_4;
  local_20 = local_8;
  local_1e = local_6;
  local_a = ((local_6 - (int)local_1a) + local_4) / 2;
  FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),*local_2e)
  ;
  FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),*local_2a)
  ;
  iVar2 = (int)*param_3;
  (*(code *)*(undefined2 *)(iVar2 + 0x68))
            (0x1010,param_3,param_4,0,0,*(undefined2 *)(param_1 + 0x8a),
             *(undefined2 *)(param_1 + 0x86),*(undefined2 *)(param_1 + 0x88),&local_22);
  FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),*local_2e)
  ;
  FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),*local_2a)
  ;
  (*(code *)*(undefined2 *)(iVar2 + 0x68))
            (0x1010,param_3,param_4,0,0,*(undefined2 *)(param_1 + 0x154),
             *(undefined2 *)(param_1 + 0x150),*(undefined2 *)(param_1 + 0x152),&local_22);
  (*(code *)*(undefined2 *)(iVar2 + 0x30))(0x1010,param_3,param_4,local_12);
  (*(code *)*(undefined2 *)(iVar2 + 0x38))(0x1010,param_3,param_4,local_e);
  return;
}


