
/* ==== FUN_1000_46c2 @ 1000:46c2 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_46c2(int param_1, int param_2, int param_3, undefined2 param_4)
 * body: 1000:46c2-1000:477d
 */

undefined4 __stdcall16far FUN_1000_46c2(int param_1,int param_2,int param_3,undefined2 param_4)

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
  undefined2 *local_4;
  
  if (((param_3 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    _WSPRINTF();
  }
  else {
    _WSPRINTF();
  }
  iVar1 = GETCLASSINFO(0x1590,&local_1c,unaff_SS,0x8dba,(undefined2 *)&DAT_1048_1048);
  if (iVar1 == 0) {
    local_1c = param_4;
    local_1a = 0x3fb4;
    local_18 = 0x1000;
    local_14 = 0;
    local_16 = 0;
    local_12 = DAT_1048_8074;
    local_10 = param_1;
    local_e = param_3;
    local_c = param_2;
    local_8 = 0;
    local_a = 0;
    local_6 = 0x8dba;
    local_4 = (undefined2 *)&DAT_1048_1048;
    iVar1 = REGISTERCLASS(0x1590,&local_1c);
    if (iVar1 == 0) {
      FUN_1008_2dac();
    }
  }
  return 0x10488dba;
}


