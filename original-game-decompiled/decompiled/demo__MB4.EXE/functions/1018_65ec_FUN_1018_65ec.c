
/* ==== FUN_1018_65ec @ 1018:65ec ==== 
 * signature: undefined __stdcall16far FUN_1018_65ec(undefined4 param_1)
 * body: 1018:65ec-1018:6606;1018:6608-1018:66d0
 */

void __stdcall16far FUN_1018_65ec(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  bool bVar5;
  undefined4 local_c;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  bVar5 = *(int *)(iVar3 + 0x166) - *(int *)(iVar3 + 0x164) == 1;
  uVar2 = (uint)bVar5;
  if (bVar5 < 2) {
    local_c = (int *)CONCAT22(uVar4,(int *)(uVar2 * 0x1d4 + iVar3 + 0x184));
    do {
      iVar3 = 0;
      do {
        uVar4 = (undefined2)((ulong)local_c >> 0x10);
        piVar1 = (int *)local_c;
        if (*local_c != 0) {
          FUN_1018_6202(param_1,piVar1[0x10],piVar1[0xf],(int *)CONCAT22(uVar4,piVar1 + 0xe),
                        (int *)CONCAT22(uVar4,piVar1 + 0xd),(int *)CONCAT22(uVar4,piVar1 + 0xc),
                        (int *)CONCAT22(uVar4,piVar1 + 0xb),(int *)CONCAT22(uVar4,piVar1 + 10),1,
                        iVar3,uVar2);
          FUN_1018_6202(param_1,piVar1[0x18],piVar1[0x17],(int *)CONCAT22(uVar4,piVar1 + 0x16),
                        (int *)CONCAT22(uVar4,piVar1 + 0x15),(int *)CONCAT22(uVar4,piVar1 + 0x14),
                        (int *)CONCAT22(uVar4,piVar1 + 0x13),(int *)CONCAT22(uVar4,piVar1 + 0x12),2,
                        iVar3,uVar2);
        }
        local_c = (int *)CONCAT22(uVar4,piVar1 + 0x1a);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 9);
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < 2);
  }
  return;
}


