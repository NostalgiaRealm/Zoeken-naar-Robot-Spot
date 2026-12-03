
/* ==== FUN_1000_6630 @ 1000:6630 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_6630(uint param_1)
 * body: 1000:6630-1000:66cd
 */

undefined2 __stdcall16far FUN_1000_6630(uint param_1)

{
  char cVar1;
  
  if (param_1 == 0x58) {
    return 10;
  }
  if ((0x58 < param_1) || (cVar1 = (char)param_1, cVar1 == '\x01')) {
    return 1;
  }
  if (cVar1 == '\x02') {
    return 2;
  }
  if (cVar1 != '\x03') {
    if (cVar1 == '\x04') {
      return 4;
    }
    if (cVar1 == '\x05') {
      return 5;
    }
    if (cVar1 == '\x06') {
      return 6;
    }
    if (cVar1 != '\x0f') {
      if (cVar1 == '\x10') {
        return 7;
      }
      if (cVar1 == '\x12') {
        return 8;
      }
      if (cVar1 == '\x19') {
        return 9;
      }
      if (cVar1 == '\x1d') {
        return 10;
      }
      if (cVar1 == '\x1e') {
        return 10;
      }
      if (cVar1 == '\x1f') {
        return 10;
      }
      if (cVar1 != ' ') {
        if (cVar1 == '!') {
          return 0xc;
        }
        if (cVar1 == '#') {
          return 4;
        }
        if (cVar1 != '$') {
          if (cVar1 == 'A') {
            return 5;
          }
          if (cVar1 != 'C') {
            if (cVar1 == 'R') {
              return 5;
            }
            return 1;
          }
          return 2;
        }
      }
      return 0xb;
    }
  }
  return 3;
}


