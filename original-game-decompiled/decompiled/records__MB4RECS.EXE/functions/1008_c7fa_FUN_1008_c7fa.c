
/* ==== FUN_1008_c7fa @ 1008:c7fa ==== 
 * signature: undefined __stdcall16far FUN_1008_c7fa(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1008:c7fa-1008:c8ec
 */

void __stdcall16far
FUN_1008_c7fa(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  bool bVar3;
  undefined1 local_d6 [192];
  int local_16 [4];
  undefined2 local_e [4];
  uint local_6;
  int local_4;
  
  local_4 = 0xd0;
  FUN_1000_0e1e((undefined4 *)local_16,unaff_SS,(int *)(param_1 + 0x1c),param_2);
  FUN_1000_0896(local_e,unaff_SS);
  local_6 = 0xffff;
  local_4 = -1;
  iVar1 = FUN_1000_097e((int)local_e,unaff_SS,0,0,0x12);
  if (iVar1 != 0) {
    while( true ) {
      bVar3 = 0xfffe < local_6;
      local_6 = local_6 + 1;
      local_4 = local_4 + (uint)bVar3;
      uVar2 = FUN_1000_0a7a();
      if (uVar2 < 0xd0) break;
      iVar1 = LSTRCMP(0x1000,local_d6,unaff_SS,*param_3);
      if (iVar1 == 0) {
        LSTRCPY(0x1190,0xcc36,0x1008,local_d6);
        FUN_1008_a69c(local_6,local_4,0xd0,0);
        FUN_1000_0b06();
        FUN_1000_0ab6(local_e,unaff_SS,0xd0);
      }
    }
    FUN_1000_0ba0((int)local_e,unaff_SS);
  }
  FUN_1000_08e8(local_e,unaff_SS);
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_16));
  return;
}


