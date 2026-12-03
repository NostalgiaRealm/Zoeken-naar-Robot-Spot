
/* ==== FUN_1008_c002 @ 1008:c002 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_c002(undefined4 * param_1, undefined2 param_2)
 * body: 1008:c002-1008:c0d0
 */

undefined2 __stdcall16far FUN_1008_c002(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int local_16;
  undefined2 local_14;
  int local_e;
  undefined4 local_c;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar1 = GETDLGITEM(unaff_CS,0x6c);
  local_c = FUN_1000_1572(uVar1);
  local_e = FUN_1008_c8ee(CONCAT22(*(undefined2 *)((int)param_1 + 0x36),
                                   *(undefined2 *)(param_1 + 0xd)));
  FUN_1000_0e00(&local_16,unaff_SS);
  for (iVar3 = 0; iVar3 < local_e; iVar3 = iVar3 + 1) {
    uVar4 = FUN_1008_c90a(CONCAT22(*(undefined2 *)((int)param_1 + 0x36),
                                   *(undefined2 *)(param_1 + 0xd)),&local_16,unaff_SS,iVar3);
    if ((int)uVar4 != 0) {
      local_4 = SENDMESSAGE(0x1008,local_16,local_14,0,0x401);
      local_8 = *(undefined2 *)(param_1 + 0xb);
      local_6 = *(undefined2 *)((int)param_1 + 0x2e);
      iVar2 = LSTRCMP(0x1190,local_8,local_6,local_16);
      if (iVar2 == 0) {
        SENDMESSAGE(0x1190,0,0,local_4,0x407);
      }
    }
  }
  FUN_1008_db38((undefined4 *)CONCAT22(param_2,param_1));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_16));
  return 0;
}


