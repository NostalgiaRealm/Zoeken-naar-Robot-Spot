
/* ==== FUN_1010_420c @ 1010:420c ==== 
 * signature: undefined __stdcall16far FUN_1010_420c(undefined4 param_1)
 * body: 1010:420c-1010:5315
 */

void __stdcall16far FUN_1010_420c(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 unaff_SS;
  undefined2 *puVar7;
  char *pcStack_134;
  char local_112 [200];
  int local_4a [22];
  char *local_1e;
  undefined2 local_1c;
  undefined1 *local_16;
  undefined1 *local_14;
  undefined1 *local_e;
  undefined2 local_a;
  undefined2 local_8;
  
  puVar6 = (undefined2 *)((int)param_1 + 0xc4);
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar7 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar7 = 0;
  }
  FUN_1000_3698((undefined4 *)&local_16,unaff_SS,(int *)((int)param_1 + 0xf4),param_1._2_2_);
  iVar5 = LSTRCMP();
  if (iVar5 == 0) {
    FUN_1000_388e((int *)&local_16,unaff_SS,(char *)0x93f6,0x1010);
  }
  iVar5 = GETPRIVATEPROFILEINT();
  *(int *)((int)param_1 + 0xb4) = iVar5 + -0x639a;
  pcStack_134 = (char *)0x42b4;
  iVar5 = GETPRIVATEPROFILEINT();
  *(int *)((int)param_1 + 0xb6) = iVar5 + -0x639a;
  *(undefined2 *)((int)param_1 + 0xc0) = 0;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 0;
  local_e = (undefined1 *)&pcStack_134;
  FUN_1000_37a6((undefined4 *)&pcStack_134,unaff_SS,(char *)0x9410,0x1010);
  puVar3 = (undefined2 *)((int)param_1 + 0xc4);
  puVar7 = FUN_1010_60e0(param_1,puVar3,param_1._2_2_);
  puVar6 = (undefined2 *)puVar7;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar3;
    puVar3 = puVar3 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  pcStack_134 = local_112;
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)local_4a,unaff_SS,local_112,unaff_SS);
  FUN_1000_385e((int *)((int)param_1 + 0xfc),param_1._2_2_,local_4a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_4a));
  pcStack_134 = (char *)*(undefined2 *)((int)param_1 + 0xec);
  iVar5 = GETPRIVATEPROFILEINT();
  *(int *)((int)param_1 + 0x104) = iVar5 + -0x6353;
  pcStack_134 = (char *)*(undefined2 *)((int)param_1 + 0xee);
  iVar5 = GETPRIVATEPROFILEINT();
  *(int *)((int)param_1 + 0x106) = iVar5 + -0x635c;
  pcStack_134 = (char *)0x1;
  uVar4 = GETPRIVATEPROFILEINT();
  *(undefined2 *)((int)param_1 + 0x108) = uVar4;
  pcStack_134 = (char *)0x9440;
  iVar5 = GETPRIVATEPROFILEINT();
  if ((iVar5 == 0) || (*(int *)((int)*(undefined4 *)((int)param_1 + 0x5a) + 0xae) == 0)) {
    *(undefined2 *)((int)param_1 + 0x10a) = 0;
  }
  else {
    *(undefined2 *)((int)param_1 + 0x10a) = 1;
  }
  pcStack_134 = (char *)0x1010;
  uVar4 = GETPRIVATEPROFILEINT();
  *(undefined2 *)((int)param_1 + 0x10c) = uVar4;
  pcStack_134 = local_16;
  uVar4 = GETPRIVATEPROFILEINT();
  *(undefined2 *)((int)param_1 + 0x10e) = uVar4;
  pcStack_134 = local_14;
  uVar4 = GETPRIVATEPROFILEINT();
  *(undefined2 *)((int)param_1 + 0x110) = uVar4;
  uVar4 = GETPRIVATEPROFILEINT();
  *(undefined2 *)((int)param_1 + 0x112) = uVar4;
  uVar4 = GETPRIVATEPROFILEINT();
  *(undefined2 *)((int)param_1 + 0x114) = uVar4;
  uVar4 = GETPRIVATEPROFILEINT();
  *(undefined2 *)((int)param_1 + 0x116) = uVar4;
  uVar4 = GETPRIVATEPROFILEINT();
  *(undefined2 *)((int)param_1 + 0x118) = uVar4;
  uVar4 = GETPRIVATEPROFILEINT();
  *(undefined2 *)((int)param_1 + 0x11a) = uVar4;
  uVar4 = GETPRIVATEPROFILEINT();
  *(undefined2 *)((int)param_1 + 0x11c) = uVar4;
  uVar4 = GETPRIVATEPROFILEINT();
  *(undefined2 *)((int)param_1 + 0x11e) = uVar4;
  uVar4 = GETPRIVATEPROFILEINT();
  *(undefined2 *)((int)param_1 + 0x120) = uVar4;
  _WSPRINTF();
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)&local_1e,unaff_SS,local_112,unaff_SS);
  FUN_1008_8afe(local_1e,local_1c,(byte *)0x95f4,0x1010);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
  *(undefined2 *)((int)param_1 + 0x122) = local_a;
  *(undefined2 *)((int)param_1 + 0x124) = local_8;
  _WSPRINTF();
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)&local_1e,unaff_SS,local_112,unaff_SS);
  FUN_1008_8afe(local_1e,local_1c,(byte *)0x95f4,0x1010);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
  *(undefined2 *)((int)param_1 + 0x126) = local_a;
  *(undefined2 *)((int)param_1 + 0x128) = local_8;
  _WSPRINTF();
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)&local_1e,unaff_SS,local_112,unaff_SS);
  FUN_1008_8afe(local_1e,local_1c,(byte *)0x95f4,0x1010);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
  *(undefined2 *)((int)param_1 + 0x12a) = local_a;
  *(undefined2 *)((int)param_1 + 300) = local_8;
  _WSPRINTF();
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)&local_1e,unaff_SS,local_112,unaff_SS);
  FUN_1008_8afe(local_1e,local_1c,(byte *)0x95f4,0x1010);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
  *(undefined2 *)((int)param_1 + 0x12e) = local_a;
  *(undefined2 *)((int)param_1 + 0x130) = local_8;
  _WSPRINTF();
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)&local_1e,unaff_SS,local_112,unaff_SS);
  FUN_1008_8afe(local_1e,local_1c,(byte *)0x95f4,0x1010);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
  *(undefined2 *)((int)param_1 + 0x132) = local_a;
  *(undefined2 *)((int)param_1 + 0x134) = local_8;
  _WSPRINTF();
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)&local_1e,unaff_SS,local_112,unaff_SS);
  FUN_1008_8afe(local_1e,local_1c,(byte *)0x95f4,0x1010);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
  *(undefined2 *)((int)param_1 + 0x136) = local_a;
  *(undefined2 *)((int)param_1 + 0x138) = local_8;
  _WSPRINTF();
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)&local_1e,unaff_SS,local_112,unaff_SS);
  FUN_1008_8afe(local_1e,local_1c,(byte *)0x95f4,0x1010);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
  *(undefined2 *)((int)param_1 + 0x13a) = local_a;
  *(undefined2 *)((int)param_1 + 0x13c) = local_8;
  _WSPRINTF();
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)&local_1e,unaff_SS,local_112,unaff_SS);
  FUN_1008_8afe(local_1e,local_1c,(byte *)0x95f4,0x1010);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
  *(undefined2 *)((int)param_1 + 0x13e) = local_a;
  *(undefined2 *)((int)param_1 + 0x140) = local_8;
  _WSPRINTF();
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)&local_1e,unaff_SS,local_112,unaff_SS);
  FUN_1008_8afe(local_1e,local_1c,(byte *)0x95f4,0x1010);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
  *(undefined2 *)((int)param_1 + 0x142) = local_a;
  *(undefined2 *)((int)param_1 + 0x144) = local_8;
  _WSPRINTF();
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)&local_1e,unaff_SS,local_112,unaff_SS);
  FUN_1008_8afe(local_1e,local_1c,(byte *)0x95f4,0x1010);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
  *(undefined2 *)((int)param_1 + 0x146) = local_a;
  *(undefined2 *)((int)param_1 + 0x148) = local_8;
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)local_4a,unaff_SS,local_112,unaff_SS);
  FUN_1000_385e((int *)((int)param_1 + 0x14a),param_1._2_2_,local_4a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_4a));
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)local_4a,unaff_SS,local_112,unaff_SS);
  FUN_1000_385e((int *)((int)param_1 + 0x152),param_1._2_2_,local_4a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_4a));
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)local_4a,unaff_SS,local_112,unaff_SS);
  FUN_1000_385e((int *)((int)param_1 + 0x15a),param_1._2_2_,local_4a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_4a));
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)local_4a,unaff_SS,local_112,unaff_SS);
  FUN_1000_385e((int *)((int)param_1 + 0x162),param_1._2_2_,local_4a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_4a));
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)local_4a,unaff_SS,local_112,unaff_SS);
  FUN_1000_385e((int *)((int)param_1 + 0x16a),param_1._2_2_,local_4a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_4a));
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)local_4a,unaff_SS,local_112,unaff_SS);
  FUN_1000_385e((int *)((int)param_1 + 0x172),param_1._2_2_,local_4a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_4a));
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)local_4a,unaff_SS,local_112,unaff_SS);
  FUN_1000_385e((int *)((int)param_1 + 0x17a),param_1._2_2_,local_4a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_4a));
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)local_4a,unaff_SS,local_112,unaff_SS);
  FUN_1000_385e((int *)((int)param_1 + 0x182),param_1._2_2_,local_4a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_4a));
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)local_4a,unaff_SS,local_112,unaff_SS);
  FUN_1000_385e((int *)((int)param_1 + 0x18a),param_1._2_2_,local_4a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_4a));
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)local_4a,unaff_SS,local_112,unaff_SS);
  FUN_1000_385e((int *)((int)param_1 + 0x192),param_1._2_2_,local_4a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_4a));
  *(undefined2 *)((int)param_1 + 0x19a) = 0;
  *(undefined2 *)((int)param_1 + 0x19c) = 0;
  *(undefined2 *)((int)param_1 + 0x19e) = 0;
  *(undefined2 *)((int)param_1 + 0x1a0) = 0;
  *(undefined2 *)((int)param_1 + 0x1a2) = 0;
  *(undefined2 *)((int)param_1 + 0x1a4) = 0;
  *(undefined2 *)((int)param_1 + 0x1a6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a8) = 0;
  *(undefined2 *)((int)param_1 + 0x1aa) = 0;
  *(undefined2 *)((int)param_1 + 0x1ac) = 0;
  *(undefined2 *)((int)param_1 + 0x1ae) = 0;
  *(undefined2 *)((int)param_1 + 0x1b0) = 0;
  uVar4 = GETPRIVATEPROFILEINT();
  *(undefined2 *)((int)param_1 + 0x1ba) = uVar4;
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)local_4a,unaff_SS,local_112,unaff_SS);
  FUN_1000_385e((int *)((int)param_1 + 0x1bc),param_1._2_2_,local_4a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_4a));
  iVar5 = GETPRIVATEPROFILEINT();
  *(int *)((int)param_1 + 0x1c4) = iVar5 + -0x639a;
  local_e = &stack0xfe6a;
  FUN_1000_37a6((undefined4 *)&stack0xfe6a,unaff_SS,(char *)0x959c,0x1010);
  puVar7 = FUN_1010_5e9a(param_1,(undefined2 *)((int)param_1 + 0xc4),param_1._2_2_);
  puVar3 = (undefined2 *)puVar7;
  puVar6 = (undefined2 *)((int)param_1 + 0x1c6);
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  _WSPRINTF();
  GETPRIVATEPROFILESTRING();
  FUN_1000_37a6((undefined4 *)&local_1e,unaff_SS,local_112,unaff_SS);
  FUN_1008_8afe(local_1e,local_1c,(byte *)0x95f4,0x1010);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
  *(undefined2 *)((int)param_1 + 0x1de) = local_a;
  *(undefined2 *)((int)param_1 + 0x1e0) = local_8;
  uVar4 = GETPRIVATEPROFILEINT();
  *(undefined2 *)((int)param_1 + 0x1e2) = uVar4;
  GETPRIVATEPROFILESTRING(0x1578,*(undefined2 *)((int)param_1 + 0xec));
  FUN_1000_37a6((undefined4 *)local_4a,unaff_SS,local_112,unaff_SS);
  FUN_1000_385e((int *)((int)param_1 + 0x1e4),param_1._2_2_,local_4a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_4a));
  iVar5 = GETPRIVATEPROFILEINT();
  *(int *)((int)param_1 + 0x1ec) = iVar5 + -0x639a;
  local_e = &stack0xfe60;
  FUN_1000_37a6((undefined4 *)&stack0xfe60,unaff_SS,(char *)0x95dc,0x1010);
  puVar7 = FUN_1010_5e9a(param_1,(undefined2 *)((int)param_1 + 0xc4),param_1._2_2_);
  puVar3 = (undefined2 *)puVar7;
  puVar6 = (undefined2 *)((int)param_1 + 0x1ee);
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  _WSPRINTF();
  GETPRIVATEPROFILESTRING
            (0x1578,*(undefined2 *)((int)param_1 + 0xec),*(undefined2 *)((int)param_1 + 0xee),200,
             local_112);
  FUN_1000_37a6((undefined4 *)&local_1e,unaff_SS,local_112,unaff_SS);
  FUN_1008_8afe(local_1e,local_1c,(byte *)0x95f4,0x1010);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
  *(undefined2 *)((int)param_1 + 0x206) = local_a;
  *(undefined2 *)((int)param_1 + 0x208) = local_8;
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_16));
  return;
}


