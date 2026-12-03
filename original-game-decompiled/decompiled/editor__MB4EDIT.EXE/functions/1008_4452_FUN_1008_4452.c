
/* ==== FUN_1008_4452 @ 1008:4452 ==== 
 * signature: int __stdcall16far FUN_1008_4452(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1008:4452-1008:456e
 */

int __stdcall16far FUN_1008_4452(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar3 = 0x1008;
  FUN_1008_42b8((int)param_1,param_1._2_2_,0);
  *(undefined2 *)((int)param_2[10] + 6) = *(undefined2 *)((int)param_1 + 0x4a);
  *(undefined2 *)((int)param_2[10] + 8) = *(undefined2 *)((int)param_1 + 0x4c);
  puVar1 = (undefined2 *)((int)*param_2 + 0x6c);
  iVar2 = (*(code *)*puVar1)(0x1008,param_2,param_3);
  while( true ) {
    if ((iVar2 == 1) || (iVar2 == 2)) {
      *(undefined2 *)((int)param_1 + 0x4a) = *(undefined2 *)((int)param_2[10] + 6);
      *(undefined2 *)((int)param_1 + 0x4c) = *(undefined2 *)((int)param_2[10] + 8);
      return iVar2;
    }
    uVar5 = 0x44ae;
    uVar4 = COMMDLGEXTENDEDERROR(uVar3);
    if ((int)((ulong)uVar4 >> 0x10) != 0) {
      return iVar2;
    }
    if (((int)uVar4 != 0x1009) && ((int)uVar4 != 0x100b)) break;
    if (*(int *)((int)param_2[10] + 8) != 0) {
      uVar5 = *(undefined2 *)((int)param_2[10] + 8);
      GLOBALFREE(0x1208,uVar5);
      *(undefined2 *)((int)param_2[10] + 8) = 0;
      *(undefined2 *)((int)param_1 + 0x4c) = 0;
    }
    if (*(int *)((int)param_2[10] + 6) != 0) {
      GLOBALFREE(0x1208,*(undefined2 *)((int)param_2[10] + 6),uVar5);
      *(undefined2 *)((int)param_2[10] + 6) = 0;
      *(undefined2 *)((int)param_1 + 0x4a) = 0;
    }
    uVar3 = 0x1208;
    puVar1 = (undefined2 *)((int)*param_2 + 0x6c);
    iVar2 = (*(code *)*puVar1)(0x1208,param_2,param_3);
  }
  return iVar2;
}


