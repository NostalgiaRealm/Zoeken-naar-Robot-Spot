
/* ==== FUN_1020_06bc @ 1020:06bc ==== 
 * signature: undefined __stdcall16far FUN_1020_06bc(undefined4 param_1)
 * body: 1020:06bc-1020:07e4
 */

void __stdcall16far FUN_1020_06bc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 local_5a [80];
  int local_a;
  int local_8;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  local_a = 0;
  iVar2 = *(int *)(iVar1 + 0x3c);
  local_4 = *(undefined2 *)(iVar1 + 0x3e);
  if (0 < *(int *)(iVar1 + 0x3a)) {
    do {
      if (*(int *)(iVar2 + 0x1a) != 0) {
        if (*(int *)(iVar2 + 0x1e) != -1) {
          ERASEANIMOB(unaff_CS,*(undefined2 *)(iVar2 + 0x1a));
          unaff_CS = 0x1578;
          local_8 = GETLASTWANIMERROR(0x1578);
          if (local_8 != 0) {
            _WSPRINTF(0x1578,local_5a);
            FUN_1008_2060();
            unaff_CS = 0x1000;
            FUN_1000_807e();
          }
        }
        FREEANIMOBSTRUCT(unaff_CS,*(undefined2 *)(iVar2 + 0x1a));
        unaff_CS = 0x1578;
        local_8 = GETLASTWANIMERROR(0x1578);
        if (local_8 != 0) {
          _WSPRINTF(0x1578,local_5a);
          FUN_1008_2060();
          unaff_CS = 0x1000;
          FUN_1000_807e();
        }
        *(undefined2 *)(iVar2 + 0x1a) = 0;
      }
      if (*(int *)(iVar2 + 0x16) != 0) {
        iVar6 = *(int *)(iVar2 + 0x16);
        iVar5 = 1;
        puVar4 = FUN_1000_4d1e(iVar1,uVar3);
        unaff_CS = 0x1010;
        FUN_1010_7c96((int)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),iVar5,iVar6);
      }
      *(undefined2 *)(iVar2 + 0x16) = 0;
      *(undefined2 *)(iVar2 + 0x1c) = 0xffff;
      *(undefined2 *)(iVar2 + 0x1e) = 0xffff;
      *(undefined2 *)(iVar2 + 0x20) = 0xffff;
      *(undefined2 *)(iVar2 + 0x22) = 0xffff;
      *(undefined2 *)(iVar2 + 0x24) = 0;
      *(undefined2 *)(iVar2 + 0x26) = 0;
      *(undefined2 *)(iVar2 + 0x28) = 0;
      *(undefined2 *)(iVar2 + 0x42) = 0xffff;
      iVar2 = iVar2 + 0x44;
      local_a = local_a + 1;
    } while (local_a < *(int *)(iVar1 + 0x3a));
  }
  return;
}


