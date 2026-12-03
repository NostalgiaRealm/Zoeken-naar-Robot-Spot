
/* ==== FUN_1010_165e @ 1010:165e ==== 
 * signature: undefined2 __stdcall16far FUN_1010_165e(undefined4 param_1)
 * body: 1010:165e-1010:1679;1010:1688-1010:169d;1010:16aa-1010:16b1
 */

/* WARNING: Switch with 1 destination removed at 0x10101699 : 6 cases all go to same destination */

undefined2 __stdcall16far FUN_1010_165e(undefined4 param_1)

{
  undefined2 uVar1;
  
  switch(*(undefined2 *)((int)param_1 + 0xc4)) {
  case 0x9ca6:
  case 0x9ca7:
    uVar1 = 0;
    break;
  case 0x9caa:
  default:
    uVar1 = 1;
  }
  return uVar1;
}


