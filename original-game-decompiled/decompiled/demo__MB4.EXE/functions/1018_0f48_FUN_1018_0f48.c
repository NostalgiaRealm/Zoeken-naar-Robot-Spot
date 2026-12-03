
/* ==== FUN_1018_0f48 @ 1018:0f48 ==== 
 * signature: undefined __stdcall16far FUN_1018_0f48(undefined4 param_1)
 * body: 1018:0f48-1018:0fa2;1018:0fba-1018:0fbf;1018:1043-1018:108d
 */

/* WARNING: Removing unreachable block (ram,0x10181047) */
/* WARNING: Removing unreachable block (ram,0x1018106a) */
/* WARNING: Removing unreachable block (ram,0x1018106d) */
/* WARNING: Removing unreachable block (ram,0x10181071) */
/* WARNING: Removing unreachable block (ram,0x10181073) */

void __stdcall16far FUN_1018_0f48(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x334) != 0) &&
     (iVar1 = (*(int *)(iVar1 + 0x336) * 10 + *(int *)(iVar1 + 0x334) / 2) / *(int *)(iVar1 + 0x334)
              + -10, (uint)-iVar1 < 10 || iVar1 == -10)) {
                    /* WARNING: Could not recover jumptable at 0x10180f9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)(iVar1 * -2 + 0xfa4))();
    return;
  }
  return;
}


