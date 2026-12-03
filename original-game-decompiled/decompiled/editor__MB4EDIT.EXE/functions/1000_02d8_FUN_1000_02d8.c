
/* ==== FUN_1000_02d8 @ 1000:02d8 ==== 
 * signature: undefined __stdcall16far FUN_1000_02d8(undefined4 * param_1, int param_2)
 * body: 1000:02d8-1000:0331
 */

void __stdcall16far FUN_1000_02d8(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined1 extraout_AH;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined2 local_18;
  undefined2 local_16;
  
  local_18 = 0x16;
  iVar2 = GETWINDOWPLACEMENT(unaff_CS,&local_18,unaff_SS);
  if (iVar2 != 0) {
    local_16 = 2;
    FUN_1000_01ec();
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    puVar3 = (undefined4 *)FUN_1000_9804((undefined4 *)CONCAT22(param_2,param_1));
    bVar1 = FUN_1010_319c((undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
    if (CONCAT11(extraout_AH,bVar1) == 0) {
      return;
    }
  }
  FUN_1000_91aa(param_1,param_2);
  return;
}


