
/* ==== FUN_1008_37b6 @ 1008:37b6 ==== 
 * signature: undefined __stdcall16far FUN_1008_37b6(undefined4 param_1, undefined4 * param_2)
 * body: 1008:37b6-1008:383e
 */

void __stdcall16far FUN_1008_37b6(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int local_a;
  undefined2 local_8;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(int *)(iVar3 + 0x84) == 0) && (*(int *)(iVar3 + 0x86) != 1)) {
    FUN_1000_0e00(&local_a,unaff_SS);
    if (*(int *)(iVar3 + 0x8a) == 1) {
      uVar4 = 0xf042;
    }
    else {
      uVar4 = 0xf041;
    }
    FUN_1000_3a28(&local_a,unaff_SS,uVar4);
    puVar2 = (undefined2 *)*param_2;
    puVar1 = (undefined2 *)puVar2 + 6;
    (*(code *)*puVar1)(0x1000,param_2,local_a,local_8);
    puVar1 = (undefined2 *)puVar2;
    (*(code *)*puVar1)();
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_a));
  }
  else {
    (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
  }
  return;
}


