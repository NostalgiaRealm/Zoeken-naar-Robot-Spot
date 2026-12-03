
/* ==== FUN_1018_38ca @ 1018:38ca ==== 
 * signature: undefined __stdcall16far FUN_1018_38ca(undefined4 param_1)
 * body: 1018:38ca-1018:3924;1018:393c-1018:3941;1018:39c5-1018:3a0f
 */

/* WARNING: Removing unreachable block (ram,0x101839c9) */
/* WARNING: Removing unreachable block (ram,0x101839ec) */
/* WARNING: Removing unreachable block (ram,0x101839ef) */
/* WARNING: Removing unreachable block (ram,0x101839f3) */
/* WARNING: Removing unreachable block (ram,0x101839f5) */

void __stdcall16far FUN_1018_38ca(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x334) != 0) &&
     (iVar1 = (*(int *)(iVar1 + 0x336) * 10 + *(int *)(iVar1 + 0x334) / 2) / *(int *)(iVar1 + 0x334)
              + -10, (uint)-iVar1 < 10 || iVar1 == -10)) {
                    /* WARNING: Could not recover jumptable at 0x10183920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)(iVar1 * -2 + 0x3926))();
    return;
  }
  return;
}


