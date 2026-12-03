
/* ==== FUN_1000_3c10 @ 1000:3c10 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3c10(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:3c10-1000:3c5f
 */

undefined2 __stdcall16far FUN_1000_3c10(undefined2 param_1,undefined2 param_2,long param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  
  if ((param_3 != 0) && (*(uint *)((int)param_3 + 0x136) < *(uint *)((int)param_3 + 0x13c))) {
    iVar1 = *(int *)((int)param_3 + 0x136) * 4;
    LSTRCPY(unaff_CS,*(undefined2 *)((int)param_3 + iVar1 + 0x13e),
            *(undefined2 *)((int)param_3 + iVar1 + 0x140),param_1);
    return 1;
  }
  return 0;
}


