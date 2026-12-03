
/* ==== FUN_1000_2c64 @ 1000:2c64 ==== 
 * signature: undefined __stdcall16far FUN_1000_2c64(undefined4 param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1000:2c64-1000:2d1c
 */

void __stdcall16far
FUN_1000_2c64(undefined4 param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  uint uVar1;
  int unaff_SS;
  undefined4 local_3e;
  undefined2 local_3a;
  undefined2 *local_2e;
  undefined2 local_20 [10];
  int local_c;
  int local_4;
  
  FUN_1000_3fa4((undefined2 *)&local_3e,unaff_SS);
  FUN_1000_136a(local_20,unaff_SS);
  local_c = GETTOPWINDOW(0x1000,*(undefined2 *)((int)param_1 + 0x14));
  do {
    if (local_c == 0) {
      FUN_1000_1946(local_20,unaff_SS);
      return;
    }
    local_3a = GETDLGCTRLID(0x1190,local_c);
    local_2e = local_20;
    local_4 = param_2;
    if (param_2 != 0) {
      uVar1 = SENDMESSAGE();
      if ((uVar1 & 0x2000) != 0) {
        uVar1 = GETWINDOWLONG(0x1190,0xfff0);
        uVar1 = uVar1 & 0xf;
        if ((((uVar1 != 3) && (uVar1 != 6)) && (uVar1 != 7)) && (uVar1 != 9)) goto LAB_1000_2ce9;
      }
      local_4 = 0;
    }
LAB_1000_2ce9:
    FUN_1000_420e((undefined4 *)CONCAT22(unaff_SS,&local_3e),local_4,param_3,param_4);
    local_c = GETNEXTWINDOW(0x1000,2);
  } while( true );
}


