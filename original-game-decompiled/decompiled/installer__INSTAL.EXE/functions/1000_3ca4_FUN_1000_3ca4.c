
/* ==== FUN_1000_3ca4 @ 1000:3ca4 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3ca4(char * param_1, undefined2 param_2, int param_3, int param_4, int param_5, undefined2 param_6, undefined2 param_7)
 * body: 1000:3ca4-1000:3dd4
 */

undefined2 __stdcall16far
FUN_1000_3ca4(char *param_1,undefined2 param_2,int param_3,int param_4,int param_5,
             undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined1 local_9c [136];
  undefined4 local_14;
  int local_10;
  undefined4 local_e;
  uint local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  uVar4 = 0x8001;
  SETERRORMODE();
  local_a = LOADLIBRARY(0x10b8,param_6);
  SETERRORMODE(0x10b8,0,param_7,uVar4);
  if (0x1f < local_a) {
    uVar3 = local_a;
    local_6 = FINDRESOURCE(0x10b8,param_4,param_4 >> 0xf,param_3,param_3 >> 0xf);
    if (local_6 != 0) {
      uVar2 = local_a;
      local_8 = LOADRESOURCE(0x10b8,local_6);
      local_e = LOCKRESOURCE(0x10b8,local_8,uVar2,uVar3);
      uVar4 = 0x3d1f;
      local_14 = GLOBALSIZE(0x10b8,local_8);
      if (param_5 != 0) {
        GETWINDOWSDIRECTORY(0x10b8,0x91,param_1);
        FUN_1000_0f6c(1,param_1,param_2);
        uVar4 = param_2;
        LSTRCAT(0x10b8,0x9c9,0x1008,param_1);
      }
      iVar1 = OPENFILE(0x10b8,0x1001,local_9c,unaff_SS,param_1);
      local_10 = iVar1;
      if (-1 < iVar1) {
        _LWRITE(0x10b8,(undefined2)local_14,local_e);
        iVar1 = _LCLOSE(0x10b8,local_10,iVar1,param_2,uVar4);
        if (-1 < iVar1) {
          GLOBALUNLOCK(0x10b8,local_8);
          FREERESOURCE(0x10b8,local_8);
          FREELIBRARY(0x10b8,local_a);
          return 1;
        }
      }
      FUN_1000_43f0(0xfecd);
      GLOBALUNLOCK(0x10b8,local_8);
      FREERESOURCE(0x10b8,local_8);
    }
    FREELIBRARY(0x10b8,local_a);
  }
  return 0;
}


