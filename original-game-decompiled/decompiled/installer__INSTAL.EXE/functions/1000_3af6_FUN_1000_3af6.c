
/* ==== FUN_1000_3af6 @ 1000:3af6 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3af6(int param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1000:3af6-1000:3b64
 */

undefined2 __stdcall16far
FUN_1000_3af6(int param_1,undefined2 param_2,undefined2 param_3,long param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  
  if ((param_4 != 0) && (*(int *)((int)param_4 + 0x13c) != 0)) {
    if (param_1 == 1) {
      *(undefined2 *)((int)param_4 + 0x13a) = 0;
    }
    else {
      *(int *)((int)param_4 + 0x13a) = *(int *)((int)param_4 + 0x13a) + 1;
    }
    if (*(uint *)((int)param_4 + 0x13a) < *(uint *)((int)param_4 + 0x13c)) {
      iVar1 = *(int *)((int)param_4 + 0x13a) * 4;
      LSTRCPY(unaff_CS,*(undefined2 *)((int)param_4 + iVar1 + 0x13e),
              *(undefined2 *)((int)param_4 + iVar1 + 0x140),param_2);
      return 1;
    }
  }
  return 0;
}


