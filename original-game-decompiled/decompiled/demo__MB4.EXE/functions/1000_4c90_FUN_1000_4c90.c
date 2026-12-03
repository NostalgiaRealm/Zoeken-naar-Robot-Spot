
/* ==== FUN_1000_4c90 @ 1000:4c90 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4c90(undefined4 * param_1, uint param_2, uint param_3, int param_4)
 * body: 1000:4c90-1000:4d04
 */

undefined2 __stdcall16far FUN_1000_4c90(undefined4 *param_1,uint param_2,uint param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 *puVar4;
  uint local_8;
  
  local_8 = param_3;
  if (param_4 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    local_8 = param_2;
  }
  else {
    if (*(int *)((undefined4 *)param_1 + 5) == DAT_1048_7d76) {
      return 1;
    }
    unaff_CS = 0x1000;
    puVar4 = (undefined4 *)FUN_1000_3f24(param_2);
    if (puVar4 != (undefined4 *)0x0) {
      unaff_CS = 0x1000;
      iVar2 = FUN_1000_5248((undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  uVar3 = (*(code *)*puVar1)(unaff_CS,param_1,0,0,0,0,local_8,param_4);
  return uVar3;
}


