
/* ==== FUN_1000_81b8 @ 1000:81b8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_81b8(uint param_1)
 * body: 1000:81b8-1000:8212
 */

undefined2 __stdcall16far FUN_1000_81b8(uint param_1)

{
  char cVar1;
  undefined2 uVar2;
  
  if (param_1 == 0x24) {
    return 0xb;
  }
  if (0x24 < param_1) {
    return 1;
  }
  cVar1 = (char)param_1;
  if (cVar1 == '\x01') {
LAB_1000_81ee:
    uVar2 = 5;
  }
  else {
    if (cVar1 == '\x02') {
      return 2;
    }
    if (cVar1 != '\x05') {
      if (cVar1 == '\t') {
        return 6;
      }
      if (cVar1 == '\r') goto LAB_1000_81ee;
      if (cVar1 != '\x16') {
        if (cVar1 == '\x17') {
          return 2;
        }
        if (cVar1 != '\x18') {
          if (cVar1 != '\x1c') {
            return 1;
          }
          return 0xd;
        }
        return 4;
      }
    }
    uVar2 = 10;
  }
  return uVar2;
}


