
/* ==== FUN_1000_2a1c @ 1000:2a1c ==== 
 * signature: undefined4 __stdcall16far FUN_1000_2a1c(int param_1, int param_2, int param_3, undefined2 param_4)
 * body: 1000:2a1c-1000:2ad7
 */

undefined4 __stdcall16far FUN_1000_2a1c(int param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (((param_3 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    _WSPRINTF();
  }
  else {
    _WSPRINTF();
  }
  iVar1 = GETCLASSINFO(0x1208,&local_1c,unaff_SS,0xd2e,0x1018);
  if (iVar1 == 0) {
    local_1c = param_4;
    local_1a = 0x230e;
    local_18 = 0x1000;
    local_14 = 0;
    local_16 = 0;
    local_12 = DAT_1018_0516;
    local_10 = param_1;
    local_e = param_3;
    local_c = param_2;
    local_8 = 0;
    local_a = 0;
    local_6 = 0xd2e;
    local_4 = 0x1018;
    iVar1 = REGISTERCLASS(0x1208,&local_1c);
    if (iVar1 == 0) {
      FUN_1008_0268();
    }
  }
  return 0x10180d2e;
}


