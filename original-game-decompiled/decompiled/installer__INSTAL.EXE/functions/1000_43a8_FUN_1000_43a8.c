
/* ==== FUN_1000_43a8 @ 1000:43a8 ==== 
 * signature: uint __cdecl16near FUN_1000_43a8(undefined4 param_1, undefined2 param_2)
 * body: 1000:43a8-1000:43ee
 */

uint __cdecl16near FUN_1000_43a8(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 local_4;
  
  local_4 = 0;
  while( true ) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    if (*(uint *)((int)param_1 + 0x13c) <= local_4) {
      return 0xffff;
    }
    iVar1 = (int)param_1 + 0x13e;
    iVar1 = LSTRCMPI(unaff_CS,*(undefined2 *)(iVar1 + local_4 * 4),
                     *(undefined2 *)(iVar1 + local_4 * 4 + 2),param_2);
    if (iVar1 == 0) break;
    local_4 = local_4 + 1;
    unaff_CS = 0x10b8;
  }
  return local_4;
}


