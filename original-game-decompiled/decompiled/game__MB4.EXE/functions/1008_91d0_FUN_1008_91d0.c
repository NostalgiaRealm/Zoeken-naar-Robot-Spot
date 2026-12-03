
/* ==== FUN_1008_91d0 @ 1008:91d0 ==== 
 * signature: undefined __cdecl16far FUN_1008_91d0(void)
 * body: 1008:91d0-1008:9264;1008:9266-1008:92c2;1008:92c4-1008:930c;1008:930e-1008:931d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_91d0(void)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  int in_DX;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_8;
  
  pcVar2 = (char *)FUN_1008_8994((char *)0x834a,0x1048);
  local_8 = (byte *)CONCAT22(in_DX,pcVar2);
  if ((in_DX != 0 || pcVar2 != (char *)0x0) && (*local_8 != '\0')) {
    FUN_1008_878a((char *)CONCAT22(DAT_1048_835e,DAT_1048_835c),(char *)CONCAT22(in_DX,pcVar2),3);
    local_8 = (byte *)CONCAT22(in_DX,pcVar2 + 3);
    bVar1 = *local_8;
    if (bVar1 == 0x2d) {
      local_8 = (byte *)CONCAT22(in_DX,pcVar2 + 4);
    }
    iVar4 = 0;
    iVar8 = 0;
    uVar7 = 0xe10;
    uVar3 = thunk_FUN_1008_8852((byte *)CONCAT22(in_DX,(byte *)local_8));
    lVar6 = FUN_1008_ab8c(uVar3,iVar4,uVar7,iVar8);
    DAT_1048_8350 = (int)((ulong)lVar6 >> 0x10);
    DAT_1048_834e = (uint)lVar6;
    while( true ) {
      uVar5 = (undefined2)((ulong)local_8 >> 0x10);
      if ((*local_8 != 0x2b) && (((char)*local_8 < '0' || ('9' < (char)*local_8)))) break;
      local_8 = (byte *)CONCAT22(uVar5,(byte *)local_8 + 1);
    }
    if (*local_8 == 0x3a) {
      iVar4 = 0;
      iVar8 = 0;
      uVar7 = 0x3c;
      local_8._0_2_ = (byte *)local_8 + 1;
      local_8 = (byte *)CONCAT22(uVar5,(byte *)local_8);
      uVar3 = thunk_FUN_1008_8852((byte *)CONCAT22(uVar5,(byte *)local_8));
      lVar6 = FUN_1008_ab8c(uVar3,iVar4,uVar7,iVar8);
      iVar4 = (int)((ulong)lVar6 >> 0x10);
      lVar6 = lVar6 + CONCAT22(DAT_1048_8350,DAT_1048_834e);
      DAT_1048_834e = (uint)lVar6;
      DAT_1048_8350 = (int)((ulong)lVar6 >> 0x10);
      while( true ) {
        uVar5 = (undefined2)((ulong)local_8 >> 0x10);
        if (((char)*local_8 < '0') || ('9' < (char)*local_8)) break;
        local_8 = (byte *)CONCAT22(uVar5,(byte *)local_8 + 1);
      }
      if (*local_8 == 0x3a) {
        local_8._0_2_ = (byte *)local_8 + 1;
        local_8 = (byte *)CONCAT22(uVar5,(byte *)local_8);
        uVar3 = thunk_FUN_1008_8852((byte *)CONCAT22(uVar5,(byte *)local_8));
        iVar4 = DAT_1048_8350 + iVar4 + (uint)CARRY2(DAT_1048_834e,uVar3);
        while ((lVar6 = CONCAT22(iVar4,DAT_1048_834e + uVar3), '/' < (char)*local_8 &&
               (lVar6 = CONCAT22(iVar4,DAT_1048_834e + uVar3), (char)*local_8 < ':'))) {
          local_8 = (byte *)CONCAT22(local_8._2_2_,(byte *)local_8 + 1);
        }
      }
    }
    DAT_1048_8350 = (int)((ulong)lVar6 >> 0x10);
    DAT_1048_834e = (uint)lVar6;
    if (bVar1 == 0x2d) {
      lVar6 = CONCAT22(-(DAT_1048_8350 + (uint)(DAT_1048_834e != 0)),-DAT_1048_834e);
    }
    DAT_1048_8350 = (int)((ulong)lVar6 >> 0x10);
    DAT_1048_834e = (uint)lVar6;
    DAT_1048_8352 = (int)(char)*local_8;
    if (DAT_1048_8352 == 0) {
      *_DAT_1048_8360 = '\0';
    }
    else {
      FUN_1008_878a(_DAT_1048_8360,(char *)local_8,3);
    }
  }
  return;
}


