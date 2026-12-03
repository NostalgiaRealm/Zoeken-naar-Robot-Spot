
/* ==== FUN_1000_6342 @ 1000:6342 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_6342(undefined1 param_1)
 * body: 1000:6342-1000:6387
 */

undefined2 __stdcall16far FUN_1000_6342(undefined1 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined1 *puVar2;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  if (DAT_1048_9764 == 0) {
    local_6 = param_1;
    local_5 = 0x58;
    local_4 = 0;
    puVar2 = (undefined1 *)ANSINEXT(unaff_CS,&local_6);
    if (((undefined1 *)puVar2 == &local_5) && ((int)((ulong)puVar2 >> 0x10) == unaff_SS)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = ISDBCSLEADBYTE();
  }
  return uVar1;
}


