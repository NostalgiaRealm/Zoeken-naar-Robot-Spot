
/* ==== FUN_1008_8cf2 @ 1008:8cf2 ==== 
 * signature: int __cdecl16far FUN_1008_8cf2(int * param_1, undefined2 param_2, byte * param_3, undefined2 * param_4)
 * body: 1008:8cf2-1008:8dcd;1008:8dd0-1008:8de6;1008:8de8-1008:8e7e;1008:8e80-1008:8e9a;1008:8e9c-1008:8f00;1008:8f02-1008:8f5e;1008:8f60-1008:8f76;1008:8f78-1008:905a;1008:905c-1008:9110;1008:9112-1008:9120;1008:9122-1008:914e;1008:9150-1008:91b2;1008:91b4-1008:91e4;1008:91e6-1008:9256;1008:9258-1008:926a;1008:926c-1008:930c;1008:930e-1008:9332;1008:9334-1008:9362;1008:9364-1008:9450;1008:9452-1008:950e;1008:9510-1008:9520;1008:9522-1008:9531;1008:9564-1008:956c;1008:956e-1008:95c2;1008:95c4-1008:95ce
 */

int __cdecl16far FUN_1008_8cf2(int *param_1,undefined2 param_2,byte *param_3,undefined2 *param_4)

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
  
  FUN_1008_8542();
  local_1b2 = '\0';
  local_194 = 0;
  local_196 = 0;
LAB_1008_8d0f:
  puVar7 = param_4;
  if (*param_3 != 0) {
    uVar14 = (int)((ulong)param_3 >> 0x10);
    if ((*(byte *)(*param_3 + 0x599) & 8) != 0) {
      local_194 = local_194 - 1;
      iStackY_12 = -0x72c6;
      uVar11 = FUN_1008_9646(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_194));
      FUN_1008_9628(param_1,param_2,uVar11);
      do {
        param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
        uVar14 = param_3._2_2_;
      } while ((*(byte *)(*param_3 + 0x599) & 8) != 0);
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
LAB_1008_8d96:
      do {
        pbVar13 = (byte *)param_3;
        if (bVar15) goto LAB_1008_8e0c;
        param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
        bVar10 = *param_3;
        uVar11 = (uint)bVar10;
        if ((*(byte *)(uVar11 + 0x599) & 4) != 0) {
          local_19e = local_19e + 1;
          local_19c = uVar11 + local_19c * 10 + -0x30;
          goto LAB_1008_8d96;
        }
        if (uVar11 != 0x6c) {
          if (uVar11 < 0x6d) {
            if (bVar10 == 0x4c) {
              local_1a8 = local_1a8 + '\x01';
              goto LAB_1008_8df2;
            }
            if ((char)bVar10 < 'M') {
              if (bVar10 == 0x2a) {
                local_1b0 = local_1b0 + '\x01';
                goto LAB_1008_8d96;
              }
              if (bVar10 == 0x46) goto LAB_1008_8d96;
            }
            else {
              if (bVar10 == 0x4e) goto LAB_1008_8d96;
              if (bVar10 == 0x68) {
                local_1a0 = local_1a0 + '\x01';
                goto LAB_1008_8d96;
              }
            }
          }
          bVar15 = true;
          goto LAB_1008_8d96;
        }
LAB_1008_8df2:
        local_1a8 = local_1a8 + '\x01';
      } while( true );
    }
    local_194 = local_194 + 1;
    unaff_SI = FUN_1008_95f0((int *)CONCAT22(param_2,param_1));
    param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
    if (unaff_SI == *pbVar9) goto LAB_1008_958f;
    goto LAB_1008_94fe;
  }
LAB_1008_95aa:
  if (((unaff_SI == 0xffff) && (local_196 == 0)) && (local_1b2 == '\0')) {
    local_196 = -1;
  }
  return local_196;
LAB_1008_8e0c:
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
      unaff_SI = FUN_1008_95f0((int *)CONCAT22(param_2,param_1));
    }
    else {
      iStackY_12 = -0x71a8;
      unaff_SI = FUN_1008_9646(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_194));
    }
  }
  if ((local_19e != 0) && (local_19c == 0)) {
LAB_1008_94fe:
    local_194 = local_194 - 1;
    FUN_1008_9628(param_1,param_2,unaff_SI);
    goto LAB_1008_95aa;
  }
  iVar2 = local_18a._2_2_;
  switch(bVar10) {
  case 99:
    if (local_19e == 0) {
      local_19e = 1;
      local_19c = local_19c + 1;
    }
    local_192 = (byte *)0x560;
    goto LAB_1008_8e95;
  case 100:
  case 0x6f:
  case 0x75:
    goto switchD_1008_952d_caseD_64;
  case 0x65:
  case 0x66:
  case 0x67:
    _local_192 = (byte *)CONCAT22(unaff_SS,&local_182);
    if (unaff_SI == 0x2d) {
      local_182 = 0x2d;
      _local_192 = (byte *)CONCAT22(unaff_SS,local_181);
LAB_1008_9339:
      local_19c = local_19c + -1;
      local_194 = local_194 + 1;
      unaff_SI = FUN_1008_95f0((int *)CONCAT22(param_2,param_1));
    }
    else if (unaff_SI == 0x2b) goto LAB_1008_9339;
    if ((local_19e == 0) || (0x15d < local_19c)) {
      local_19c = 0x15d;
    }
    while( true ) {
      pbVar9 = _local_192;
      uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
      if (((*(byte *)(unaff_SI + 0x599) & 4) == 0) ||
         (iVar2 = local_19c + -1, bVar15 = local_19c == 0, local_19c = iVar2, bVar15)) break;
      local_19a = local_19a + 1;
      _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
      *pbVar9 = (byte)unaff_SI;
      local_194 = local_194 + 1;
      unaff_SI = FUN_1008_95f0((int *)CONCAT22(param_2,param_1));
    }
    if ((unaff_SI == 0x2e) &&
       (iVar2 = local_19c + -1, bVar15 = local_19c != 0, local_19c = iVar2, bVar15)) {
      _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
      *pbVar9 = 0x2e;
      while( true ) {
        local_194 = local_194 + 1;
        unaff_SI = FUN_1008_95f0((int *)CONCAT22(param_2,param_1));
        pbVar9 = _local_192;
        if (((*(byte *)(unaff_SI + 0x599) & 4) == 0) ||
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
      unaff_SI = FUN_1008_95f0((int *)CONCAT22(param_2,param_1));
      pbVar9 = _local_192;
      if (unaff_SI == 0x2d) {
        uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
        _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
        *pbVar9 = 0x2d;
LAB_1008_943f:
        iVar2 = local_19c + -2;
        if (local_19c + -1 != 0) goto LAB_1008_946f;
        iVar2 = local_19c + -1;
      }
      else {
        iVar2 = local_19c + -1;
        if (unaff_SI == 0x2b) goto LAB_1008_943f;
      }
      while ((local_19c = iVar2, pbVar9 = _local_192, (*(byte *)(unaff_SI + 0x599) & 4) != 0 &&
             (local_19c != 0))) {
        local_19a = local_19a + 1;
        uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
        _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
        *pbVar9 = (byte)unaff_SI;
        iVar2 = local_19c + -1;
LAB_1008_946f:
        local_19c = iVar2;
        local_194 = local_194 + 1;
        unaff_SI = FUN_1008_95f0((int *)CONCAT22(param_2,param_1));
        iVar2 = local_19c;
      }
    }
    local_194 = local_194 - 1;
    FUN_1008_9628(param_1,param_2,unaff_SI);
    if (local_19a == 0) goto LAB_1008_95aa;
    if (local_1b0 == '\0') {
      local_196 = local_196 + 1;
      *_local_192 = 0;
      if (local_1a8 < '\x02') {
        iStackY_12 = (int)local_1a8;
        uStackY_14 = 0x1008;
        uStackY_16 = 0x94f0;
        (*DAT_1010_057a)();
      }
      else {
        iStackY_12 = (int)local_1a8;
        uStackY_14 = 0x1008;
        uStackY_16 = 0x94d2;
        (*DAT_1010_058e)();
      }
    }
    break;
  default:
    if (*param_3 != unaff_SI) goto LAB_1008_94fe;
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
    else if (unaff_SI != 0x2b) goto LAB_1008_90dd;
    local_19c = local_19c + -1;
    if ((local_19c == 0) && (local_19e != 0)) {
      local_1a4 = '\x01';
    }
    else {
      local_194 = local_194 + 1;
      unaff_SI = FUN_1008_95f0((int *)CONCAT22(param_2,param_1));
    }
LAB_1008_90dd:
    if (unaff_SI != 0x30) goto LAB_1008_927a;
    local_194 = local_194 + 1;
    unaff_SI = FUN_1008_95f0((int *)CONCAT22(param_2,param_1));
    if (((char)unaff_SI != 'x') && ((char)unaff_SI != 'X')) {
      local_19a = 1;
      if (bVar10 != 0x78) {
        bVar10 = 0x6f;
        local_19a = 1;
        goto LAB_1008_927a;
      }
      local_194 = local_194 - 1;
      FUN_1008_9628(param_1,param_2,unaff_SI);
      unaff_SI = 0x30;
      goto LAB_1008_927a;
    }
    local_194 = local_194 + 1;
    unaff_SI = FUN_1008_95f0((int *)CONCAT22(param_2,param_1));
    bVar10 = 0x78;
    goto LAB_1008_927a;
  case 0x6e:
    local_186 = local_194;
    local_184 = (int)local_194 >> 0xf;
LAB_1008_92d3:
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
    goto switchD_1008_952d_caseD_64;
  case 0x73:
    local_192 = (byte *)0x55a;
LAB_1008_8e95:
    _local_192 = (byte *)CONCAT22(0x1010,local_192);
LAB_1008_8ec4:
    local_1ae = 0xff;
LAB_1008_8ec8:
    iStackY_12 = 0x1008;
    uStackY_14 = 0x8ed9;
    FUN_1008_a3b4((undefined2 *)CONCAT22(unaff_SS,local_24),0,0x20);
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
    if (*_local_192 == 0) goto LAB_1008_95aa;
    if (bVar10 == 0x7b) {
      param_3 = _local_192;
    }
    local_18e = (uint *)local_18a;
    local_194 = local_194 - 1;
    FUN_1008_9628(param_1,param_2,unaff_SI);
    while( true ) {
      puVar8 = local_18a;
      if ((local_19e != 0) && (bVar15 = local_19c == 0, local_19c = local_19c + -1, bVar15))
      goto LAB_1008_9070;
      local_194 = local_194 + 1;
      unaff_SI = FUN_1008_95f0((int *)CONCAT22(param_2,param_1));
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
    FUN_1008_9628(param_1,param_2,unaff_SI);
LAB_1008_9070:
    if ((local_18e == (uint *)local_18a) && (iVar2 == local_18a._2_2_)) goto LAB_1008_95aa;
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
      goto LAB_1008_8ec4;
    }
    goto LAB_1008_8ec8;
  }
LAB_1008_9564:
  local_1b2 = local_1b2 + '\x01';
  param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
LAB_1008_958f:
  if (unaff_SI == 0xffff) {
    if ((*param_3 != 0x25) || (((byte *)param_3)[1] != 0x6e)) goto LAB_1008_95aa;
  }
  goto LAB_1008_8d0f;
switchD_1008_952d_caseD_64:
  if (unaff_SI == 0x2d) {
    bVar6 = true;
  }
  else if (unaff_SI != 0x2b) goto LAB_1008_927a;
  local_19c = local_19c + -1;
  if ((local_19c == 0) && (local_19e != 0)) goto LAB_1008_916b;
LAB_1008_9217:
  local_194 = local_194 + 1;
  unaff_SI = FUN_1008_95f0((int *)CONCAT22(param_2,param_1));
LAB_1008_927a:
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
      if (local_19a == 0) goto LAB_1008_95aa;
      if (local_1b0 != '\0') goto LAB_1008_9564;
      local_196 = local_196 + 1;
      goto LAB_1008_92d3;
    }
    if (((bVar10 == 0x78) || (bVar10 == 0x70)) || (bVar10 == 0x46)) {
      if ((*(byte *)(unaff_SI + 0x599) & 0x80) == 0) {
        if ((bVar10 == 0x46) && (local_19a != 0)) {
          if (unaff_SI == 0x3a) {
            local_198 = local_186;
            local_184 = 0;
            local_186 = 0;
            local_19a = -1;
            bVar10 = 0x70;
            unaff_SI = 0x30;
            goto LAB_1008_91f0;
          }
          local_19a = 0;
        }
LAB_1008_91ec:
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
        unaff_SI = FUN_1008_95d0(unaff_SI);
      }
    }
    else {
      if ((*(byte *)(unaff_SI + 0x599) & 4) == 0) goto LAB_1008_91ec;
      if (bVar10 == 0x6f) {
        if (0x37 < (int)unaff_SI) goto LAB_1008_91ec;
        bVar15 = CARRY2(local_186,local_186);
        uVar11 = local_186 * 2;
        uVar4 = local_186 * 4;
        local_186 = local_186 * 8;
        local_184 = ((local_184 << 1 | (uint)bVar15) << 1 | (uint)CARRY2(uVar11,uVar11)) << 1 |
                    (uint)CARRY2(uVar4,uVar4);
      }
      else {
        iStackY_12 = 0x1008;
        uStackY_14 = 0x9269;
        FUN_1008_a5e0((uint *)CONCAT22(unaff_SS,&local_186),10,0);
      }
    }
LAB_1008_91f0:
    if (local_1a4 == '\0') {
      local_19a = local_19a + 1;
      uVar11 = unaff_SI - 0x30;
      bVar15 = CARRY2(local_186,uVar11);
      local_186 = local_186 + uVar11;
      local_184 = local_184 + ((int)uVar11 >> 0xf) + (uint)bVar15;
      if ((local_19e == 0) || (local_19c = local_19c + -1, local_19c != 0)) goto LAB_1008_9217;
LAB_1008_916b:
      local_1a4 = local_1a4 + '\x01';
      goto LAB_1008_927a;
    }
    local_194 = local_194 - 1;
    FUN_1008_9628(param_1,param_2,unaff_SI);
  } while( true );
}


