
/* ==== FUN_1000_4e3a @ 1000:4e3a ==== 
 * signature: uint __cdecl16near FUN_1000_4e3a(undefined4 param_1, uint param_2)
 * body: 1000:4e3a-1000:4e6d
 */

uint __cdecl16near FUN_1000_4e3a(undefined4 param_1,uint param_2)

{
  undefined2 uVar1;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar1 = (undefined2)((ulong)param_1 >> 0x10);
    if (*(char *)((int)param_1 + local_6) == '\0') break;
    local_4 = local_4 + (int)*(char *)((int)param_1 + local_6);
    local_6 = local_6 + 1;
  }
  return local_4 % param_2;
}


