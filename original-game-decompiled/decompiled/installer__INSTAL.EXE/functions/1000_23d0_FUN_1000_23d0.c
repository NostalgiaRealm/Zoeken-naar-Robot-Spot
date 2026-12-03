
/* ==== FUN_1000_23d0 @ 1000:23d0 ==== 
 * signature: int __cdecl16near FUN_1000_23d0(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:23d0-1000:2431
 */

int __cdecl16near
FUN_1000_23d0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24 [32];
  int local_4;
  
  local_36 = param_4;
  local_34 = 0;
  local_32 = 0;
  local_30 = 0;
  local_2e = 700;
  local_2c = 0;
  local_2b = 0;
  local_2a = 0;
  local_29 = 0;
  local_28 = 0;
  local_27 = 0;
  local_26 = 0;
  local_25 = 0x20;
  LSTRCPY(unaff_CS,param_2,param_3,local_24);
  local_4 = CREATEFONTINDIRECT(0x10b8,&local_36);
  if (local_4 != 0) {
    SELECTOBJECT(0x10b8,local_4);
  }
  return local_4;
}


