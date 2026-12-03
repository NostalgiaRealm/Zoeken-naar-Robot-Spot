
/* ==== FUN_1000_92a2 @ 1000:92a2 ==== 
 * signature: undefined __stdcall16far FUN_1000_92a2(undefined4 * param_1, int param_2)
 * body: 1000:92a2-1000:9307
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_92a2(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  if (*(int *)(param_1 + 8) != 0) {
    unaff_CS = 0x1208;
    iVar1 = GETMENU();
    if (*(int *)(param_1 + 8) != iVar1) {
      unaff_CS = 0x1208;
      SETMENU(0x1208,*(undefined2 *)(param_1 + 8));
    }
  }
  uVar2 = (undefined2)((ulong)_DAT_1018_0512 >> 0x10);
  if (((undefined4 *)*(int *)((int)_DAT_1018_0512 + 0x1e) == param_1) &&
     (*(int *)((int)_DAT_1018_0512 + 0x20) == param_2)) {
    WINHELP(unaff_CS,0,0,2,0,0);
  }
  FUN_1000_2226(param_1,param_2);
  return;
}


