
/* ==== FUN_1010_1c6e @ 1010:1c6e ==== 
 * signature: undefined __stdcall16far FUN_1010_1c6e(undefined4 * param_1, undefined2 param_2)
 * body: 1010:1c6e-1010:1ce6
 */

void __stdcall16far FUN_1010_1c6e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  int local_16 [4];
  int local_e [5];
  undefined2 local_4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  uVar3 = (*(code *)*puVar1)();
  local_4 = (undefined2)((ulong)uVar3 >> 0x10);
  FUN_1000_3698((undefined4 *)local_e,unaff_SS,(int *)((int)uVar3 + 0x1c),local_4);
  FUN_1000_3a04((int *)CONCAT22(unaff_SS,local_e),(char *)0x93b2,0x1010,(undefined4 *)local_16,
                unaff_SS);
  uVar4 = 0;
  uVar2 = LOADCURSOR(0x1000,0x7f02,0);
  SETCURSOR(0x1578,uVar2,uVar4,param_1,param_2);
  WINEXEC(0x1578,5,local_16[0]);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_16));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_e));
  return;
}


