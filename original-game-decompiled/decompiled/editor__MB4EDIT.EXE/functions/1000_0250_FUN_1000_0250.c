
/* ==== FUN_1000_0250 @ 1000:0250 ==== 
 * signature: int * __stdcall16far FUN_1000_0250(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1000:0250-1000:02d6
 */

int * __stdcall16far FUN_1000_0250(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int *piVar5;
  undefined2 local_18 [2];
  int local_14;
  
  if (DAT_1018_0054 != 0) {
    DAT_1018_0054 = 0;
    iVar2 = FUN_1000_0148((undefined2 *)CONCAT22(unaff_SS,local_18));
    if (iVar2 == 0) {
      piVar3 = (int *)FUN_1000_a3ec((int)param_1,param_2,3);
      return piVar3;
    }
    param_3 = *(int *)(param_1 + 5);
    SETWINDOWPLACEMENT(unaff_CS,local_18,unaff_SS);
    if (local_14 == 2) {
      local_14 = 3;
    }
  }
  FUN_1000_a3ec((int)param_1,param_2,param_3);
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  uVar4 = (*(code *)*puVar1)(0x1000,param_1,param_2);
  piVar5 = FUN_1000_1bb8((int *)(param_1 + 0x2d),param_2,(undefined2 *)((int)uVar4 + 0x1c),
                         (int)((ulong)uVar4 >> 0x10));
  return (int *)piVar5;
}


