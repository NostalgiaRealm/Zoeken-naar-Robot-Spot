
/* ==== FUN_1010_160a @ 1010:160a ==== 
 * signature: undefined2 __stdcall16far FUN_1010_160a(undefined4 param_1)
 * body: 1010:160a-1010:1625;1010:1634-1010:164a;1010:1657-1010:165d
 */

undefined2 __stdcall16far FUN_1010_160a(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  switch(*(undefined2 *)((int)param_1 + 0xc4)) {
  case 0x9ca6:
  case 0x9ca7:
switchD_1010_1621_caseD_9ca6:
    uVar1 = 0;
    break;
  case 0x9caa:
    switch(*(undefined2 *)((int)param_1 + 0xc2)) {
    case 0:
    case 1:
    case 5:
      goto switchD_1010_1621_caseD_9ca6;
    }
  default:
    uVar1 = 1;
  }
  return uVar1;
}


