
/* ==== FUN_1000_3abe @ 1000:3abe ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3abe(undefined4 param_1)
 * body: 1000:3abe-1000:3af5
 */

undefined2 __stdcall16far FUN_1000_3abe(long param_1)

{
  if ((param_1 != 0) &&
     (((*(uint *)((int)param_1 + 0x124) & 1) != 0 || ((*(uint *)((int)param_1 + 0x124) & 8) != 0))))
  {
    return *(undefined2 *)((int)param_1 + 0x130);
  }
  return 0xffff;
}


