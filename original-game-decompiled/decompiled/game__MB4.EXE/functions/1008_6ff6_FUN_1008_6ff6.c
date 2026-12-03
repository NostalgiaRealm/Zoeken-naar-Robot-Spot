
/* ==== FUN_1008_6ff6 @ 1008:6ff6 ==== 
 * signature: int __cdecl16far FUN_1008_6ff6(int * param_1, undefined2 param_2, byte * param_3, undefined2 * param_4)
 * body: 1008:6ff6-1008:70d1;1008:70d4-1008:70ea;1008:70ec-1008:7182;1008:7184-1008:719e;1008:71a0-1008:7204;1008:7206-1008:7262;1008:7264-1008:727a;1008:727c-1008:735e;1008:7360-1008:7414;1008:7416-1008:7424;1008:7426-1008:7452;1008:7454-1008:74b6;1008:74b8-1008:74e8;1008:74ea-1008:755a;1008:755c-1008:756e;1008:7570-1008:7610;1008:7612-1008:7636;1008:7638-1008:7666;1008:7668-1008:7754;1008:7756-1008:7812;1008:7814-1008:7824;1008:7826-1008:7835;1008:7868-1008:7870;1008:7872-1008:78c6;1008:78c8-1008:78d2
 */

int __cdecl16far FUN_1008_6ff6(int *param_1,undefined2 param_2,byte *param_3,undefined2 *param_4)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined2 *puVar7;
  uint *puVar8;
  byte *pbVar9;
  byte bVar10;
  uint uVar11;
  undefined2 *puVar12;
  byte *pbVar13;
  uint unaff_SI;
  undefined2 uVar14;
  undefined2 unaff_SS;
  bool bVar15;
  char local_1b2;
  char local_1b0;
  byte local_1ae;
  byte local_1ac;
  char local_1a8;
  byte local_1a6;
  char local_1a4;
  byte local_1a2;
  char local_1a0;
  int local_19e;
  int local_19c;
  int local_19a;
  uint local_198;
  int local_196;
  uint local_194;
  byte *local_192;
  undefined2 uVar16;
  uint *local_18e;
  undefined4 local_18a;
  uint local_186;
  uint local_184;
  byte local_182;
  byte local_181 [349];
  byte local_24 [11];
  undefined1 local_19;
  undefined2 uStackY_16;
  undefined2 uStackY_14;
  int iStackY_12;
  
  FUN_1008_674c();
  local_1b2 = '\0';
  local_194 = 0;
  local_196 = 0;
LAB_1008_7013:
  puVar7 = param_4;
  if (*param_3 != 0) {
    uVar14 = (int)((ulong)param_3 >> 0x10);
    if ((*(byte *)(*param_3 + 0x8203) & 8) != 0) {
      local_194 = local_194 - 1;
      iStackY_12 = 0x703e;
      uVar11 = FUN_1008_794a(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_194));
      FUN_1008_792c(param_1,param_2,uVar11);
      do {
        param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
        uVar14 = param_3._2_2_;
      } while ((*(byte *)(*param_3 + 0x8203) & 8) != 0);
    }
    pbVar9 = param_3;
    if (*(byte *)param_3 == 0x25) {
      local_1ac = 0;
      local_1a0 = '\0';
      local_1ae = 0;
      bVar6 = false;
      local_1a8 = '\0';
      local_1b0 = '\0';
      bVar15 = false;
      local_19a = 0;
      local_19e = 0;
      local_19c = 0;
      local_184 = 0;
      local_186 = 0;
LAB_1008_709a:
      do {
        pbVar13 = (byte *)param_3;
        if (bVar15) goto LAB_1008_7110;
        param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
        bVar10 = *param_3;
        uVar11 = (uint)bVar10;
        if ((*(byte *)(uVar11 + 0x8203) & 4) != 0) {
          local_19e = local_19e + 1;
          local_19c = uVar11 + local_19c * 10 + -0x30;
          goto LAB_1008_709a;
        }
        if (uVar11 != 0x6c) {
          if (uVar11 < 0x6d) {
            if (bVar10 == 0x4c) {
              local_1a8 = local_1a8 + '\x01';
              goto LAB_1008_70f6;
            }
            if ((char)bVar10 < 'M') {
              if (bVar10 == 0x2a) {
                local_1b0 = local_1b0 + '\x01';
                goto LAB_1008_709a;
              }
              if (bVar10 == 0x46) goto LAB_1008_709a;
            }
            else {
              if (bVar10 == 0x4e) goto LAB_1008_709a;
              if (bVar10 == 0x68) {
                local_1a0 = local_1a0 + '\x01';
                goto LAB_1008_709a;
              }
            }
          }
          bVar15 = true;
          goto LAB_1008_709a;
        }
LAB_1008_70f6:
        local_1a8 = local_1a8 + '\x01';
      } while( true );
    }
    local_194 = local_194 + 1;
    unaff_SI = FUN_1008_78f4((int *)CONCAT22(param_2,param_1));
    param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
    if (unaff_SI == *pbVar9) goto LAB_1008_7893;
    goto LAB_1008_7802;
  }
LAB_1008_78ae:
  if (((unaff_SI == 0xffff) && (local_196 == 0)) && (local_1b2 == '\0')) {
    local_196 = -1;
  }
  return local_196;
LAB_1008_7110:
  if (local_1b0 == '\0') {
    uVar14 = (undefined2)((ulong)param_4 >> 0x10);
    puVar12 = (undefined2 *)param_4;
    param_4 = (undefined2 *)CONCAT22(uVar14,puVar12 + 2);
    local_18a = (uint *)CONCAT22(puVar12[1],(uint *)*puVar7);
  }
  local_1a4 = '\0';
  bVar10 = *param_3 | 0x20;
  if (bVar10 != 0x6e) {
    if ((bVar10 == 99) || (bVar10 == 0x7b)) {
      local_194 = local_194 + 1;
      unaff_SI = FUN_1008_78f4((int *)CONCAT22(param_2,param_1));
    }
    else {
      iStackY_12 = 0x715c;
      unaff_SI = FUN_1008_794a(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_194));
    }
  }
  if ((local_19e != 0) && (local_19c == 0)) {
LAB_1008_7802:
    local_194 = local_194 - 1;
    FUN_1008_792c(param_1,param_2,unaff_SI);
    goto LAB_1008_78ae;
  }
  iVar2 = local_18a._2_2_;
  switch(bVar10) {
  case 99:
    if (local_19e == 0) {
      local_19e = 1;
      local_19c = local_19c + 1;
    }
    local_192 = (byte *)0x8166;
    goto LAB_1008_7199;
  case 100:
  case 0x6f:
  case 0x75:
    goto switchD_1008_7831_caseD_64;
  case 0x65:
  case 0x66:
  case 0x67:
    _local_192 = (byte *)CONCAT22(unaff_SS,&local_182);
    if (unaff_SI == 0x2d) {
      local_182 = 0x2d;
      _local_192 = (byte *)CONCAT22(unaff_SS,local_181);
LAB_1008_763d:
      local_19c = local_19c + -1;
      local_194 = local_194 + 1;
      unaff_SI = FUN_1008_78f4((int *)CONCAT22(param_2,param_1));
    }
    else if (unaff_SI == 0x2b) goto LAB_1008_763d;
    if ((local_19e == 0) || (0x15d < local_19c)) {
      local_19c = 0x15d;
    }
    while( true ) {
      pbVar9 = _local_192;
      uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
      if (((*(byte *)(unaff_SI + 0x8203) & 4) == 0) ||
         (iVar2 = local_19c + -1, bVar15 = local_19c == 0, local_19c = iVar2, bVar15)) break;
      local_19a = local_19a + 1;
      _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
      *pbVar9 = (byte)unaff_SI;
      local_194 = local_194 + 1;
      unaff_SI = FUN_1008_78f4((int *)CONCAT22(param_2,param_1));
    }
    if ((unaff_SI == 0x2e) &&
       (iVar2 = local_19c + -1, bVar15 = local_19c != 0, local_19c = iVar2, bVar15)) {
      _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
      *pbVar9 = 0x2e;
      while( true ) {
        local_194 = local_194 + 1;
        unaff_SI = FUN_1008_78f4((int *)CONCAT22(param_2,param_1));
        pbVar9 = _local_192;
        if (((*(byte *)(unaff_SI + 0x8203) & 4) == 0) ||
           (iVar2 = local_19c + -1, bVar15 = local_19c == 0, local_19c = iVar2, bVar15)) break;
        local_19a = local_19a + 1;
        uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
        _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
        *pbVar9 = (byte)unaff_SI;
      }
    }
    _local_192 = pbVar9;
    pbVar9 = _local_192;
    if ((local_19a != 0) &&
       ((((char)unaff_SI == 'e' || ((char)unaff_SI == 'E')) && (local_19c != 0)))) {
      uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
      _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
      *pbVar9 = 0x65;
      local_194 = local_194 + 1;
      unaff_SI = FUN_1008_78f4((int *)CONCAT22(param_2,param_1));
      pbVar9 = _local_192;
      if (unaff_SI == 0x2d) {
        uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
        _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
        *pbVar9 = 0x2d;
LAB_1008_7743:
        iVar2 = local_19c + -2;
        if (local_19c + -1 != 0) goto LAB_1008_7773;
        iVar2 = local_19c + -1;
      }
      else {
        iVar2 = local_19c + -1;
        if (unaff_SI == 0x2b) goto LAB_1008_7743;
      }
      while ((local_19c = iVar2, pbVar9 = _local_192, (*(byte *)(unaff_SI + 0x8203) & 4) != 0 &&
             (local_19c != 0))) {
        local_19a = local_19a + 1;
        uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
        _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
        *pbVar9 = (byte)unaff_SI;
        iVar2 = local_19c + -1;
LAB_1008_7773:
        local_19c = iVar2;
        local_194 = local_194 + 1;
        unaff_SI = FUN_1008_78f4((int *)CONCAT22(param_2,param_1));
        iVar2 = local_19c;
      }
    }
    local_194 = local_194 - 1;
    FUN_1008_792c(param_1,param_2,unaff_SI);
    if (local_19a == 0) goto LAB_1008_78ae;
    if (local_1b0 == '\0') {
      local_196 = local_196 + 1;
      *_local_192 = 0;
      if (local_1a8 < '\x02') {
        iStackY_12 = (int)local_1a8;
        uStackY_14 = 0x1008;
        uStackY_16 = 0x77f4;
        (*DAT_1048_81e4)();
      }
      else {
        iStackY_12 = (int)local_1a8;
        uStackY_14 = 0x1008;
        uStackY_16 = 0x77d6;
        (*DAT_1048_81f8)();
      }
    }
    break;
  default:
    if (*param_3 != unaff_SI) goto LAB_1008_7802;
    local_1b2 = local_1b2 + -1;
    if (local_1b0 == '\0') {
      param_4 = (undefined2 *)CONCAT22(param_4._2_2_,(undefined2 *)param_4 + -2);
    }
    break;
  case 0x69:
    bVar10 = 100;
  case 0x78:
    if (unaff_SI == 0x2d) {
      bVar6 = true;
    }
    else if (unaff_SI != 0x2b) goto LAB_1008_73e1;
    local_19c = local_19c + -1;
    if ((local_19c == 0) && (local_19e != 0)) {
      local_1a4 = '\x01';
    }
    else {
      local_194 = local_194 + 1;
      unaff_SI = FUN_1008_78f4((int *)CONCAT22(param_2,param_1));
    }
LAB_1008_73e1:
    if (unaff_SI != 0x30) goto LAB_1008_757e;
    local_194 = local_194 + 1;
    unaff_SI = FUN_1008_78f4((int *)CONCAT22(param_2,param_1));
    if (((char)unaff_SI != 'x') && ((char)unaff_SI != 'X')) {
      local_19a = 1;
      if (bVar10 != 0x78) {
        bVar10 = 0x6f;
        local_19a = 1;
        goto LAB_1008_757e;
      }
      local_194 = local_194 - 1;
      FUN_1008_792c(param_1,param_2,unaff_SI);
      unaff_SI = 0x30;
      goto LAB_1008_757e;
    }
    local_194 = local_194 + 1;
    unaff_SI = FUN_1008_78f4((int *)CONCAT22(param_2,param_1));
    bVar10 = 0x78;
    goto LAB_1008_757e;
  case 0x6e:
    local_186 = local_194;
    local_184 = (int)local_194 >> 0xf;
LAB_1008_75d7:
    if (local_1a8 == '\0') {
      *local_18a = local_186;
    }
    else {
      *local_18a = local_186;
      ((uint *)local_18a)[1] = local_184;
    }
    break;
  case 0x70:
    if (local_1a0 == '\0') {
      local_1a8 = local_1a8 + '\x01';
      bVar10 = 0x46;
    }
    goto switchD_1008_7831_caseD_64;
  case 0x73:
    local_192 = (byte *)0x8160;
LAB_1008_7199:
    _local_192 = (byte *)CONCAT22(0x1048,local_192);
LAB_1008_71c8:
    local_1ae = 0xff;
LAB_1008_71cc:
    iStackY_12 = 0x1008;
    uStackY_14 = 0x71dd;
    FUN_1008_a1cc((undefined2 *)CONCAT22(unaff_SS,local_24),0,0x20);
    if ((bVar10 == 0x7b) && (*_local_192 == 0x5d)) {
      local_1ac = 0x5d;
      uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
      _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
      local_19 = 0x20;
    }
    while( true ) {
      uVar14 = (undefined2)((ulong)_local_192 >> 0x10);
      pbVar13 = (byte *)_local_192;
      if (*_local_192 == 0x5d) break;
      bVar3 = *_local_192;
      pbVar1 = pbVar13 + 1;
      _local_192 = (byte *)CONCAT22(uVar14,pbVar1);
      if (((bVar3 == 0x2d) && (local_1ac != 0)) && (*pbVar1 != 0x5d)) {
        _local_192 = (byte *)CONCAT22(uVar14,pbVar13 + 2);
        bVar3 = *pbVar1;
        local_1a6 = bVar3;
        if (bVar3 <= local_1ac) {
          local_1a6 = local_1ac;
          local_1ac = bVar3;
        }
        for (local_1a2 = local_1ac; local_1a2 <= local_1a6; local_1a2 = local_1a2 + 1) {
          local_24[local_1a2 >> 3] = local_24[local_1a2 >> 3] | '\x01' << (local_1a2 & 7);
        }
        local_1ac = 0;
      }
      else {
        local_24[bVar3 >> 3] = local_24[bVar3 >> 3] | '\x01' << (bVar3 & 7);
        local_1ac = bVar3;
      }
    }
    if (*_local_192 == 0) goto LAB_1008_78ae;
    if (bVar10 == 0x7b) {
      param_3 = _local_192;
    }
    local_18e = (uint *)local_18a;
    local_194 = local_194 - 1;
    FUN_1008_792c(param_1,param_2,unaff_SI);
    while( true ) {
      puVar8 = local_18a;
      if ((local_19e != 0) && (bVar15 = local_19c == 0, local_19c = local_19c + -1, bVar15))
      goto LAB_1008_7374;
      local_194 = local_194 + 1;
      unaff_SI = FUN_1008_78f4((int *)CONCAT22(param_2,param_1));
      if ((unaff_SI == 0xffff) ||
         ((1 << ((byte)unaff_SI & 7) & (int)(char)(local_24[(int)unaff_SI >> 3] ^ local_1ae)) == 0))
      break;
      if (local_1b0 == '\0') {
        local_18a = (uint *)CONCAT22(local_18a._2_2_,(uint *)((int)(uint *)local_18a + 1));
        *(byte *)puVar8 = (byte)unaff_SI;
      }
      else {
        local_18e = (uint *)((int)local_18e + 1);
      }
    }
    local_194 = local_194 - 1;
    FUN_1008_792c(param_1,param_2,unaff_SI);
LAB_1008_7374:
    if ((local_18e == (uint *)local_18a) && (iVar2 == local_18a._2_2_)) goto LAB_1008_78ae;
    if ((local_1b0 == '\0') && (local_196 = local_196 + 1, bVar10 != 99)) {
      *(byte *)local_18a = 0;
    }
    break;
  case 0x7b:
    pbVar1 = (byte *)param_3 + 1;
    param_3 = (byte *)CONCAT22(param_3._2_2_,pbVar1);
    _local_192 = (byte *)CONCAT22(param_3._2_2_,pbVar1);
    if (*pbVar1 == 0x5e) {
      _local_192 = (byte *)CONCAT22(param_3._2_2_,pbVar13 + 2);
      goto LAB_1008_71c8;
    }
    goto LAB_1008_71cc;
  }
LAB_1008_7868:
  local_1b2 = local_1b2 + '\x01';
  param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
LAB_1008_7893:
  if (unaff_SI == 0xffff) {
    if ((*param_3 != 0x25) || (((byte *)param_3)[1] != 0x6e)) goto LAB_1008_78ae;
  }
  goto LAB_1008_7013;
switchD_1008_7831_caseD_64:
  if (unaff_SI == 0x2d) {
    bVar6 = true;
  }
  else if (unaff_SI != 0x2b) goto LAB_1008_757e;
  local_19c = local_19c + -1;
  if ((local_19c == 0) && (local_19e != 0)) goto LAB_1008_746f;
LAB_1008_751b:
  local_194 = local_194 + 1;
  unaff_SI = FUN_1008_78f4((int *)CONCAT22(param_2,param_1));
LAB_1008_757e:
  do {
    if (local_1a4 != '\0') {
      if ((bVar10 == 0x70) && (local_1a8 != '\0')) {
        local_184 = local_198;
      }
      if (bVar6) {
        bVar15 = local_186 != 0;
        local_186 = -local_186;
        local_184 = -(local_184 + bVar15);
      }
      if (bVar10 == 0x46) {
        local_19a = 0;
      }
      if (local_19a == 0) goto LAB_1008_78ae;
      if (local_1b0 != '\0') goto LAB_1008_7868;
      local_196 = local_196 + 1;
      goto LAB_1008_75d7;
    }
    if (((bVar10 == 0x78) || (bVar10 == 0x70)) || (bVar10 == 0x46)) {
      if ((*(byte *)(unaff_SI + 0x8203) & 0x80) == 0) {
        if ((bVar10 == 0x46) && (local_19a != 0)) {
          if (unaff_SI == 0x3a) {
            local_198 = local_186;
            local_184 = 0;
            local_186 = 0;
            local_19a = -1;
            bVar10 = 0x70;
            unaff_SI = 0x30;
            goto LAB_1008_74f4;
          }
          local_19a = 0;
        }
LAB_1008_74f0:
        local_1a4 = '\x01';
      }
      else {
        bVar15 = CARRY2(local_186,local_186);
        uVar11 = local_186 * 2;
        uVar4 = local_186 * 4;
        uVar5 = local_186 * 8;
        local_186 = local_186 * 0x10;
        local_184 = ((((local_184 & 0x1fff) << 1 | (uint)bVar15) << 1 | (uint)CARRY2(uVar11,uVar11))
                     << 1 | (uint)CARRY2(uVar4,uVar4)) << 1 | (uint)CARRY2(uVar5,uVar5);
        unaff_SI = FUN_1008_78d4(unaff_SI);
      }
    }
    else {
      if ((*(byte *)(unaff_SI + 0x8203) & 4) == 0) goto LAB_1008_74f0;
      if (bVar10 == 0x6f) {
        if (0x37 < (int)unaff_SI) goto LAB_1008_74f0;
        bVar15 = CARRY2(local_186,local_186);
        uVar11 = local_186 * 2;
        uVar4 = local_186 * 4;
        local_186 = local_186 * 8;
        local_184 = ((local_184 << 1 | (uint)bVar15) << 1 | (uint)CARRY2(uVar11,uVar11)) << 1 |
                    (uint)CARRY2(uVar4,uVar4);
      }
      else {
        iStackY_12 = 0x1008;
        uStackY_14 = 0x756d;
        FUN_1008_aaae((uint *)CONCAT22(unaff_SS,&local_186),10,0);
      }
    }
LAB_1008_74f4:
    if (local_1a4 == '\0') {
      local_19a = local_19a + 1;
      uVar11 = unaff_SI - 0x30;
      bVar15 = CARRY2(local_186,uVar11);
      local_186 = local_186 + uVar11;
      local_184 = local_184 + ((int)uVar11 >> 0xf) + (uint)bVar15;
      if ((local_19e == 0) || (local_19c = local_19c + -1, local_19c != 0)) goto LAB_1008_751b;
LAB_1008_746f:
      local_1a4 = local_1a4 + '\x01';
      goto LAB_1008_757e;
    }
    local_194 = local_194 - 1;
    FUN_1008_792c(param_1,param_2,unaff_SI);
  } while( true );
}


