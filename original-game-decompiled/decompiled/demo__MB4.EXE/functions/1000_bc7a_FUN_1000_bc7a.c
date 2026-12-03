
/* ==== FUN_1000_bc7a @ 1000:bc7a ==== 
 * signature: undefined __stdcall16far FUN_1000_bc7a(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1000:bc7a-1000:bcc0
 */

void __stdcall16far FUN_1000_bc7a(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = *(int *)((undefined4 *)param_3 + 1);
  if (((iVar1 == -0x18ff) || (iVar1 == -0x18fe)) || (iVar1 == -0x18fd)) {
    uVar2 = GETKEYSTATE();
    (*(code *)*(undefined2 *)(undefined2 *)*param_3)(0x1590,param_3,uVar2 & 1);
  }
  else {
    *(undefined2 *)((int)(undefined4 *)param_3 + 0x16) = 1;
  }
  return;
}


