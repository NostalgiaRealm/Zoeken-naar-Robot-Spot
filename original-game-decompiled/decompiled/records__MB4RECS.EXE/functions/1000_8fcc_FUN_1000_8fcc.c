
/* ==== FUN_1000_8fcc @ 1000:8fcc ==== 
 * signature: undefined __stdcall16far FUN_1000_8fcc(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1000:8fcc-1000:9085
 */

void __stdcall16far FUN_1000_8fcc(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  GETWINDOWTEXT();
  LSTRCPY(0x1190,*(undefined2 *)(param_1 + 0x50),*(undefined2 *)(param_1 + 0x52),local_202);
  if (param_4 != 0 || param_3 != 0) {
    LSTRCAT(0x1190,0xde4e,0x1008,local_202);
    LSTRCAT(0x1190,param_3,param_4,local_202);
    if (0 < *(int *)(param_1 + 0x1e)) {
      iVar1 = LSTRLEN(0x1190,local_202);
      _WSPRINTF(0x1190,local_202 + iVar1);
    }
  }
  iVar1 = LSTRCMP(0x1190,local_102,unaff_SS,local_202);
  if (iVar1 != 0) {
    SETWINDOWTEXT(0x1190,local_202);
  }
  return;
}


