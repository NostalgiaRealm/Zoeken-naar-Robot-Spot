
/* ==== FUN_1000_555b @ 1000:555b ==== 
 * signature: undefined2 __cdecl16near FUN_1000_555b(void)
 * body: 1000:555b-1000:55a1
 */

undefined2 __cdecl16near FUN_1000_555b(void)

{
  byte *pbVar1;
  int in_AX;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 unaff_CS;
  undefined1 uVar6;
  undefined2 uVar7;
  
  iVar4 = in_AX;
  FUN_1000_5340();
  FUN_1000_5b03(in_AX);
  pbVar2 = (byte *)FUN_1000_5ad8(iVar4);
  uVar6 = false;
  if (pbVar2 != (byte *)0x0) {
    uVar3 = 9;
    if (*pbVar2 == 0x4d) {
      uVar3 = 0xf;
    }
    uVar6 = CARRY2((uint)pbVar2,uVar3);
    pbVar2 = pbVar2 + uVar3;
    iVar4 = 0x22;
    pbVar5 = pbVar2;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      uVar6 = 0xd < *pbVar1;
    } while (*pbVar1 != 0xd);
    pbVar5[-1] = 0;
  }
  uVar7 = 0;
  FATALAPPEXIT(unaff_CS,pbVar2,0x1008);
  FATALEXIT(0x10b8,0xff,uVar7);
  if (!(bool)uVar6) {
    return 0;
  }
  FUN_1000_55c2();
  return 0xffff;
}


