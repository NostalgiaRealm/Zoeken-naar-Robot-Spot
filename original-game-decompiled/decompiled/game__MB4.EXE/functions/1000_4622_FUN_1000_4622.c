
/* ==== FUN_1000_4622 @ 1000:4622 ==== 
 * signature: undefined __stdcall16far FUN_1000_4622(undefined4 * param_1, int * param_2)
 * body: 1000:4622-1000:46c0
 */

void __stdcall16far FUN_1000_4622(undefined4 *param_1,int *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 == 1) {
    uVar7 = DAT_1048_7d8a;
    if (*(int *)((undefined4 *)param_1 + 5) != DAT_1048_7d88) {
      uVar7 = *(uint *)((undefined4 *)param_1 + 5);
      GETMENU();
    }
    uVar5 = FUN_1000_63a4(uVar7);
    iVar3 = (int)((ulong)uVar5 >> 0x10);
    puVar2 = (undefined4 *)FUN_1000_45ae(uVar5,((int *)param_2)[2]);
    if (iVar3 != 0 || puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
      (*(code *)*puVar1)(0x1000,puVar2,iVar3,param_2);
    }
  }
  else {
    puVar6 = (undefined4 *)
             FUN_1000_4e46(1,((int *)param_2)[1],*(undefined2 *)((undefined4 *)param_1 + 5));
    if ((puVar6 != (undefined4 *)0x0) &&
       (iVar3 = FUN_1000_5236((undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10)), iVar3 != 0)) {
      return;
    }
  }
  FUN_1000_3ecc((undefined4 *)param_1,param_1._2_2_);
  return;
}


