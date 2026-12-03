
/* ==== FUN_1000_065e @ 1000:065e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_065e(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1000:065e-1000:07fb
 */

undefined2 __stdcall16far
FUN_1000_065e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined1 local_2d4 [136];
  char local_24c [146];
  char local_1ba [436];
  uint local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  if ((param_1 == 0) || (iVar1 = FUN_1000_0b22(param_4,param_5), iVar1 != 0)) {
    LSTRCPY(unaff_CS,param_4,param_5,local_1ba);
    FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_1ba));
    LSTRCAT(0x10b8,param_2,param_3,local_1ba);
    LSTRCAT(0x10b8,0x74,0x1008,local_1ba);
    LSTRCAT(0x10b8,DAT_1008_0e82,DAT_1008_0e84,local_1ba);
    if (DAT_1008_0e9e != 0) {
      LSTRCAT(0x10b8,0x76,0x1008,local_1ba);
    }
    if (DAT_1008_0e34 == 0) {
      uVar2 = 0x80;
    }
    else {
      uVar2 = 0x7b;
    }
    LSTRCAT(0x10b8,uVar2,0x1008,local_1ba);
    LSTRCAT();
    LSTRCAT(0x10b8,param_4,param_5,local_1ba);
    local_6 = WINEXEC(0x10b8,1,local_1ba);
    if (0x1f < local_6) {
      return 1;
    }
    FUN_1000_0dac(0x80e,0,0);
    if (param_1 != 0) {
      LSTRCPY();
      FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_24c));
      LSTRCAT(0x10b8,0x88,0x1008,local_24c);
      OPENFILE(0x10b8,0x200,local_2d4,unaff_SS,local_24c);
      LSTRCPY(0x10b8,param_4,param_5,local_24c);
      FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_24c));
      if (DAT_1008_0e36 == 0) {
        uVar2 = 0x95;
      }
      else {
        uVar2 = 0xa2;
      }
      LSTRCAT(0x10b8,uVar2,0x1008);
      OPENFILE(0x10b8,0x200,local_2d4,unaff_SS,local_24c);
    }
  }
  return 0;
}


