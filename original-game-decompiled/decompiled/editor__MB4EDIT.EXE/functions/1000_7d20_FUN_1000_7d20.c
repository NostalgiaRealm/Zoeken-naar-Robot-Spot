
/* ==== FUN_1000_7d20 @ 1000:7d20 ==== 
 * signature: undefined __stdcall16far FUN_1000_7d20(int param_1, undefined2 param_2)
 * body: 1000:7d20-1000:7e6d
 */

void __stdcall16far FUN_1000_7d20(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  char *pcVar6;
  char local_30c [262];
  char local_206 [260];
  char local_102 [256];
  
  DAT_1018_0516 = *(undefined2 *)(param_1 + 0x14);
  DAT_1018_0518 = *(undefined2 *)(param_1 + 0x14);
  GETMODULEFILENAME(unaff_CS,0x104,local_30c,unaff_SS);
  uVar1 = FUN_1008_68a0((char *)CONCAT22(unaff_SS,local_30c));
  local_30c[uVar1 - 4] = '\0';
  if (*(int *)(param_1 + 0x32) == 0 && *(int *)(param_1 + 0x30) == 0) {
    LSTRCAT(0x1008,0x732b,0x1000,local_30c);
    uVar4 = extraout_DX;
    uVar2 = FUN_1008_6bba((char *)CONCAT22(unaff_SS,local_30c));
    *(undefined2 *)(param_1 + 0x30) = uVar2;
    *(undefined2 *)(param_1 + 0x32) = uVar4;
    local_30c[uVar1 - 4] = '\0';
  }
  uVar4 = 0x1208;
  GETFILETITLE(0x1008,0x104,local_206,unaff_SS,local_30c);
  if (*(int *)(param_1 + 0x2e) == 0 && *(int *)(param_1 + 0x2c) == 0) {
    uVar4 = 0x1008;
    uVar2 = extraout_DX_00;
    uVar3 = FUN_1008_6bba((char *)CONCAT22(unaff_SS,local_206));
    *(undefined2 *)(param_1 + 0x2c) = uVar3;
    *(undefined2 *)(param_1 + 0x2e) = uVar2;
  }
  if (*(int *)(param_1 + 0x36) == 0 && *(int *)(param_1 + 0x34) == 0) {
    LSTRCAT(uVar4,0x7326,0x1000,local_206);
    uVar4 = extraout_DX_01;
    uVar2 = FUN_1008_6bba((char *)CONCAT22(unaff_SS,local_206));
    *(undefined2 *)(param_1 + 0x34) = uVar2;
    *(undefined2 *)(param_1 + 0x36) = uVar4;
  }
  if (*(int *)(param_1 + 0x28) == 0 && *(int *)(param_1 + 0x26) == 0) {
    uVar5 = FUN_1000_471e(local_102,unaff_SS,0xe000);
    uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
    if ((int)uVar5 == 0) {
      unaff_SS = *(undefined2 *)(param_1 + 0x2e);
      pcVar6 = (char *)*(int *)(param_1 + 0x2c);
    }
    else {
      pcVar6 = local_102;
    }
    uVar2 = FUN_1008_6bba((char *)CONCAT22(unaff_SS,pcVar6));
    *(undefined2 *)(param_1 + 0x26) = uVar2;
    *(undefined2 *)(param_1 + 0x28) = uVar4;
  }
  DAT_1018_051a = *(undefined2 *)(param_1 + 0x26);
  DAT_1018_051c = *(undefined2 *)(param_1 + 0x28);
  return;
}


