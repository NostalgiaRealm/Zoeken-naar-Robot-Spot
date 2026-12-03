/* Ghidra 12.1.4 generated C-like pseudocode for MB4RECS.EXE.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_1000_01ae @ 1000:01ae ==== 
 * signature: undefined2 __stdcall16far FUN_1000_01ae(int param_1, undefined2 param_2)
 * body: 1000:01ae-1000:02df
 */

undefined2 __stdcall16far FUN_1000_01ae(int param_1,undefined2 param_2)

{
  bool bVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  bVar1 = FUN_1000_6748((undefined4 *)(param_1 + 0x5e),param_2,0xe801,0x8200,0x5000,param_1,param_2)
  ;
  if ((CONCAT11(extraout_AH,bVar1) != 0) &&
     (iVar2 = FUN_1000_67a6(CONCAT22(param_2,param_1 + 0x5e),4,(int *)&UNK_1000_003c), iVar2 != 0))
  {
    iVar2 = param_1 + 0x5e;
    FUN_1000_a014(CONCAT22(param_2,iVar2),(undefined2 *)CONCAT22(unaff_SS,&local_8),
                  (undefined2 *)CONCAT22(unaff_SS,&local_6),
                  (undefined2 *)CONCAT22(unaff_SS,&local_4),3);
    FUN_1000_a054(CONCAT22(param_2,iVar2),0,0,local_4,3);
    FUN_1000_a014(CONCAT22(param_2,iVar2),(undefined2 *)CONCAT22(unaff_SS,&local_8),
                  (undefined2 *)CONCAT22(unaff_SS,&local_6),
                  (undefined2 *)CONCAT22(unaff_SS,&local_4),2);
    FUN_1000_a054(CONCAT22(param_2,iVar2),0,0,local_4,2);
    FUN_1000_a014(CONCAT22(param_2,iVar2),(undefined2 *)CONCAT22(unaff_SS,&local_8),
                  (undefined2 *)CONCAT22(unaff_SS,&local_6),
                  (undefined2 *)CONCAT22(unaff_SS,&local_4),1);
    FUN_1000_a054(CONCAT22(param_2,iVar2),0,0,local_4,1);
    FUN_1000_a014(CONCAT22(param_2,iVar2),(undefined2 *)CONCAT22(unaff_SS,&local_8),
                  (undefined2 *)CONCAT22(unaff_SS,&local_6),
                  (undefined2 *)CONCAT22(unaff_SS,&local_4),0);
    FUN_1000_a054(CONCAT22(param_2,iVar2),0,0x800,local_4,0);
    uVar3 = *(undefined2 *)(param_1 + 0x72);
    SHOWWINDOW(0x1000,1);
    UPDATEWINDOW(0x1190,*(undefined2 *)(param_1 + 0x72),uVar3);
    return 1;
  }
  return 0;
}



/* ==== FUN_1000_0336 @ 1000:0336 ==== 
 * signature: undefined __stdcall16far FUN_1000_0336(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:0336-1000:034e
 */

void __stdcall16far
FUN_1000_0336(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  
  PTVISIBLE(unaff_CS,param_3,param_4);
  return;
}



/* ==== FUN_1000_0350 @ 1000:0350 ==== 
 * signature: undefined __stdcall16far FUN_1000_0350(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:0350-1000:0368
 */

void __stdcall16far
FUN_1000_0350(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  
  RECTVISIBLE(unaff_CS,param_3,param_4);
  return;
}



/* ==== FUN_1000_036a @ 1000:036a ==== 
 * signature: undefined __stdcall16far FUN_1000_036a(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12)
 * body: 1000:036a-1000:039a
 */

void __stdcall16far
FUN_1000_036a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12)

{
  undefined2 unaff_CS;
  
  EXTTEXTOUT(unaff_CS,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
             param_12);
  return;
}



/* ==== FUN_1000_039c @ 1000:039c ==== 
 * signature: undefined __stdcall16near FUN_1000_039c(undefined2 param_1, undefined4 * param_2)
 * body: 1000:039c-1000:03a8
 */

void FUN_1000_039c(undefined2 param_1,undefined4 *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x100003a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(ulong)*(uint *)((int)*param_2 + 0x7c))();
  return;
}



/* ==== FUN_1000_03aa @ 1000:03aa ==== 
 * signature: undefined __stdcall16near FUN_1000_03aa(undefined2 param_1, undefined4 * param_2)
 * body: 1000:03aa-1000:03b6
 */

void FUN_1000_03aa(undefined2 param_1,undefined4 *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x100003b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(ulong)*(uint *)((int)*param_2 + 0x78))();
  return;
}



/* ==== FUN_1000_03b8 @ 1000:03b8 ==== 
 * signature: undefined __stdcall16far FUN_1000_03b8(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7)
 * body: 1000:03b8-1000:03d9
 */

void __stdcall16far
FUN_1000_03b8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  undefined2 unaff_CS;
  
  TEXTOUT(unaff_CS,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* ==== FUN_1000_03da @ 1000:03da ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_03da(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 * param_12, undefined2 param_13)
 * body: 1000:03da-1000:041a
 */

undefined2 * __stdcall16far
FUN_1000_03da(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 *param_12,
             undefined2 param_13)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = TABBEDTEXTOUT(unaff_CS,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                        param_11);
  *param_12 = (int)uVar1;
  param_12[1] = (int)((ulong)uVar1 >> 0x10);
  return (undefined2 *)CONCAT22(param_13,param_12);
}



/* ==== FUN_1000_041c @ 1000:041c ==== 
 * signature: undefined __stdcall16far FUN_1000_041c(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1000:041c-1000:0440
 */

void __stdcall16far
FUN_1000_041c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 unaff_CS;
  
  DRAWTEXT(unaff_CS,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



/* ==== FUN_1000_0442 @ 1000:0442 ==== 
 * signature: undefined __stdcall16far FUN_1000_0442(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, int param_12, int param_13)
 * body: 1000:0442-1000:0489
 */

void __stdcall16far
FUN_1000_0442(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,int param_12,int param_13)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (param_13 == 0 && param_12 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(param_12 + 4);
  }
  GRAYSTRING(unaff_CS,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
             uVar1);
  return;
}



/* ==== FUN_1000_048a @ 1000:048a ==== 
 * signature: undefined __stdcall16far FUN_1000_048a(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1000:048a-1000:04ae
 */

void __stdcall16far
FUN_1000_048a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 unaff_CS;
  
  ESCAPE(unaff_CS,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



/* ==== FUN_1000_04b0 @ 1000:04b0 ==== 
 * signature: undefined __stdcall16near FUN_1000_04b0(undefined2 param_1, undefined4 * param_2)
 * body: 1000:04b0-1000:04bd
 */

void FUN_1000_04b0(undefined2 param_1,undefined4 *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x100004b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(ulong)*(uint *)((int)*param_2 + 0x8c))();
  return;
}



/* ==== FUN_1000_0644 @ 1000:0644 ==== 
 * signature: undefined __cdecl16far FUN_1000_0644(void)
 * body: 1000:0644-1000:0650
 */

void __cdecl16far FUN_1000_0644(void)

{
  FUN_1000_076c(0xb96,0xce,0x1010);
  return;
}



/* ==== FUN_1000_0652 @ 1000:0652 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_0652(void)
 * body: 1000:0652-1000:0659
 */

undefined4 __stdcall16far FUN_1000_0652(void)

{
  return 0x101000ce;
}



/* ==== FUN_1000_065a @ 1000:065a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_065a(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:065a-1000:06a0
 */

undefined2 __stdcall16far
FUN_1000_065a(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  while( true ) {
    uVar1 = (undefined2)((ulong)lVar2 >> 0x10);
    if (lVar2 == 0) {
      return 0;
    }
    if (lVar2 == CONCAT22(param_4,param_3)) break;
    lVar2 = CONCAT22(*(undefined2 *)((int)lVar2 + 0xe),*(undefined2 *)((int)lVar2 + 0xc));
  }
  return 1;
}



/* ==== FUN_1000_06a2 @ 1000:06a2 ==== 
 * signature: undefined __stdcall16far FUN_1000_06a2(void)
 * body: 1000:06a2-1000:06a4
 */

void __stdcall16far FUN_1000_06a2(void)

{
  return;
}



/* ==== FUN_1000_06a6 @ 1000:06a6 ==== 
 * signature: undefined __stdcall16far FUN_1000_06a6(void)
 * body: 1000:06a6-1000:06a8
 */

void __stdcall16far FUN_1000_06a6(void)

{
  return;
}



/* ==== FUN_1000_06aa @ 1000:06aa ==== 
 * signature: undefined4 __stdcall16far FUN_1000_06aa(int param_1, undefined2 param_2)
 * body: 1000:06aa-1000:0740
 */

undefined4 __stdcall16far FUN_1000_06aa(int param_1,undefined2 param_2)

{
  bool bVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined1 local_1e [18];
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  uint local_4;
  
  local_6 = 0;
  local_8 = 0;
  FUN_1000_5026(&local_28);
  uVar3 = CATCH(0x1000,local_1e);
  iVar2 = (int)((ulong)uVar3 >> 0x10);
  if ((int)uVar3 == 0) {
    local_4 = *(uint *)(param_1 + 4);
    local_8 = FUN_1008_9db6(local_4);
    local_6 = iVar2;
    bVar1 = FUN_1000_0742(param_1,param_2);
    if (CONCAT11(extraout_AH,bVar1) != 0) {
      local_a = local_6;
      local_c = local_8;
      FUN_1000_504a();
      goto LAB_1000_073c;
    }
  }
  else {
    local_c = local_26;
    local_a = local_24;
  }
  FUN_1000_504a();
  if (local_6 != 0 || local_8 != 0) {
    FUN_1008_9da4(local_8,local_6);
  }
  local_c = 0;
  local_a = 0;
LAB_1000_073c:
  return CONCAT22(local_a,local_c);
}



/* ==== FUN_1000_0742 @ 1000:0742 ==== 
 * signature: bool __stdcall16far FUN_1000_0742(int param_1, undefined2 param_2)
 * body: 1000:0742-1000:076b
 */

bool __stdcall16far FUN_1000_0742(int param_1,undefined2 param_2)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = *(int *)(param_1 + 10) != 0;
  bVar2 = *(int *)(param_1 + 8) != 0;
  if (bVar1 || bVar2) {
    (*(code *)*(undefined2 *)(param_1 + 8))();
  }
  return bVar1 || bVar2;
}



/* ==== FUN_1000_076c @ 1000:076c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_076c(undefined2 param_1, int param_2, undefined2 param_3)
 * body: 1000:076c-1000:0792
 */

undefined2 __stdcall16far FUN_1000_076c(undefined2 param_1,int param_2,undefined2 param_3)

{
  *(undefined2 *)(param_2 + 0x10) = DAT_1010_00e2;
  *(undefined2 *)(param_2 + 0x12) = DAT_1010_00e4;
  DAT_1010_00e2 = param_2;
  DAT_1010_00e4 = param_3;
  return param_1;
}



/* ==== FUN_1000_0794 @ 1000:0794 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_0794(void)
 * body: 1000:0794-1000:079b
 */

undefined2 __cdecl16far FUN_1000_0794(void)

{
  FUN_1000_51c2();
  return 0;
}



/* ==== FUN_1000_079c @ 1000:079c ==== 
 * signature: undefined2 __cdecl16far FUN_1000_079c(void)
 * body: 1000:079c-1000:07b2
 */

undefined2 __cdecl16far FUN_1000_079c(void)

{
  _AFX_VERSION();
  FUN_1008_9df0(0x794,0x1000);
  return 1;
}



/* ==== FUN_1000_07b4 @ 1000:07b4 ==== 
 * signature: undefined __cdecl16far FUN_1000_07b4(void)
 * body: 1000:07b4-1000:07bc
 */

void __cdecl16far FUN_1000_07b4(void)

{
  DAT_1010_0b98 = FUN_1000_079c();
  return;
}



/* ==== FUN_1000_07be @ 1000:07be ==== 
 * signature: undefined __cdecl16far FUN_1000_07be(void)
 * body: 1000:07be-1000:07c8
 */

void __cdecl16far FUN_1000_07be(void)

{
  FUN_1000_0644();
  FUN_1000_07b4();
  return;
}



/* ==== FUN_1000_07ca @ 1000:07ca ==== 
 * signature: undefined2 __stdcall16far FUN_1000_07ca(undefined2 * param_1)
 * body: 1000:07ca-1000:0806
 */

undefined2 __stdcall16far FUN_1000_07ca(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = 0xffff;
  ((undefined2 *)param_1)[1] = 0xffff;
  uVar3 = DOS3CALL();
  uVar1 = (undefined2)uVar3;
  if (!(bool)in_CF) {
    *param_1 = uVar1;
    ((undefined2 *)param_1)[1] = (int)((ulong)uVar3 >> 0x10);
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1000_0808 @ 1000:0808 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_0808(void)
 * body: 1000:0808-1000:082d
 */

undefined2 __stdcall16far FUN_1000_0808(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1000_082e @ 1000:082e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_082e(void)
 * body: 1000:082e-1000:084e
 */

undefined2 __stdcall16far FUN_1000_082e(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1000_0850 @ 1000:0850 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_0850(void)
 * body: 1000:0850-1000:087e
 */

undefined2 __stdcall16far FUN_1000_0850(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1000_0880 @ 1000:0880 ==== 
 * signature: undefined __cdecl16far FUN_1000_0880(void)
 * body: 1000:0880-1000:088c
 */

void __cdecl16far FUN_1000_0880(void)

{
  FUN_1000_076c(0xbac,0x13a,0x1010);
  return;
}



/* ==== FUN_1000_088e @ 1000:088e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_088e(void)
 * body: 1000:088e-1000:0895
 */

undefined4 __stdcall16far FUN_1000_088e(void)

{
  return 0x1010013a;
}



/* ==== FUN_1000_0896 @ 1000:0896 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_0896(undefined2 * param_1, undefined2 param_2)
 * body: 1000:0896-1000:08bd
 */

undefined2 * __stdcall16far FUN_1000_0896(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xdd5a;
  param_1[1] = 0x1008;
  param_1[2] = 0xffff;
  param_1[3] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_08be @ 1000:08be ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_08be(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:08be-1000:08e6
 */

undefined2 * __stdcall16far FUN_1000_08be(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = 0xdd5a;
  param_1[1] = 0x1008;
  param_1[2] = param_3;
  param_1[3] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_08e8 @ 1000:08e8 ==== 
 * signature: undefined __stdcall16far FUN_1000_08e8(undefined2 * param_1, undefined2 param_2)
 * body: 1000:08e8-1000:0927
 */

void __stdcall16far FUN_1000_08e8(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xdd5a;
  param_1[1] = 0x1008;
  if ((param_1[2] != -1) && (param_1[3] != 0)) {
    FUN_1000_0ba0((int)param_1,param_2);
  }
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  return;
}



/* ==== FUN_1000_0928 @ 1000:0928 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_0928(undefined4 param_1)
 * body: 1000:0928-1000:097c
 */

undefined2 * __stdcall16far FUN_1000_0928(undefined4 param_1)

{
  undefined2 *puVar1;
  int in_DX;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  
  uVar4 = 0x1008;
  puVar1 = (undefined2 *)FUN_1008_9db6(8);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar5 = (undefined2 *)0x0;
  }
  else {
    uVar4 = 0x1000;
    puVar5 = FUN_1000_08be(puVar1,in_DX,0xffff);
  }
  uVar2 = (undefined2)((ulong)puVar5 >> 0x10);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar4 = FUN_1008_9fea(uVar4,*(uint *)((int)param_1 + 4));
  ((undefined2 *)puVar5)[2] = uVar4;
  ((undefined2 *)puVar5)[3] = *(undefined2 *)((int)param_1 + 6);
  return puVar5;
}



/* ==== FUN_1000_097e @ 1000:097e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_097e(int param_1, undefined2 param_2, int param_3, int param_4, uint param_5)
 * body: 1000:097e-1000:0a78
 */

undefined2 __stdcall16far
FUN_1000_097e(int param_1,undefined2 param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  undefined2 uVar2;
  uint local_4;
  
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  Ordinal_5();
  if ((param_5 & 0x1000) == 0) {
LAB_1000_09fb:
    local_4 = FUN_1008_a56c();
    if (local_4 == 0) {
      *(undefined2 *)(param_1 + 6) = 1;
      return 1;
    }
  }
  else {
    uVar1 = FUN_1008_a52e();
    if ((uVar1 != 0) && (param_4 != 0 || param_3 != 0)) {
      *(uint *)(param_3 + 6) = uVar1;
      *(undefined2 *)(param_3 + 8) = 0;
      uVar2 = FUN_1000_5978(uVar1);
      goto LAB_1000_0a61;
    }
    local_4 = FUN_1008_a4d8();
    if (local_4 == 0) goto LAB_1000_09fb;
    FUN_1000_082e();
  }
  if (param_4 == 0 && param_3 == 0) {
    return 0;
  }
  *(uint *)(param_3 + 6) = local_4;
  *(undefined2 *)(param_3 + 8) = 0;
  uVar2 = FUN_1000_5978(local_4);
LAB_1000_0a61:
  *(undefined2 *)(param_3 + 4) = uVar2;
  return 0;
}



/* ==== FUN_1000_0a7a @ 1000:0a7a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_0a7a(void)
 * body: 1000:0a7a-1000:0ab5
 */

undefined2 __stdcall16far FUN_1000_0a7a(void)

{
  uint uVar1;
  
  uVar1 = FUN_1008_a59e();
  if (uVar1 != 0) {
    FUN_1000_5888(uVar1,0);
  }
  return 0;
}



/* ==== FUN_1000_0ab6 @ 1000:0ab6 ==== 
 * signature: undefined __stdcall16far FUN_1000_0ab6(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:0ab6-1000:0b05
 */

void __stdcall16far FUN_1000_0ab6(undefined2 param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 != 0) {
    uVar1 = FUN_1008_a5ac();
    if (uVar1 != 0) {
      FUN_1000_5888(uVar1,0);
    }
    if (param_3 != 0) {
      FUN_1000_58ae(0xffff,0xffff,0xd);
    }
  }
  return;
}



/* ==== FUN_1000_0b06 @ 1000:0b06 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_0b06(void)
 * body: 1000:0b06-1000:0b3c
 */

undefined4 __stdcall16far FUN_1000_0b06(void)

{
  undefined2 unaff_SS;
  undefined2 local_8;
  undefined2 local_6;
  uint local_4;
  
  local_4 = FUN_1000_07ca((undefined2 *)CONCAT22(unaff_SS,&local_8));
  if (local_4 != 0) {
    FUN_1000_5888(local_4,0);
  }
  return CONCAT22(local_6,local_8);
}



/* ==== FUN_1000_0b3e @ 1000:0b3e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_0b3e(void)
 * body: 1000:0b3e-1000:0b72
 */

undefined4 __stdcall16far FUN_1000_0b3e(void)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar1 = FUN_1000_07ca((undefined2 *)CONCAT22(unaff_SS,&local_6));
  if (uVar1 != 0) {
    FUN_1000_5888(uVar1,0);
  }
  return CONCAT22(local_4,local_6);
}



/* ==== FUN_1000_0b74 @ 1000:0b74 ==== 
 * signature: undefined __stdcall16far FUN_1000_0b74(undefined4 param_1)
 * body: 1000:0b74-1000:0b9f
 */

void __stdcall16far FUN_1000_0b74(undefined4 param_1)

{
  uint uVar1;
  
  if (*(int *)((int)param_1 + 4) != -1) {
    uVar1 = FUN_1008_a4fc();
    if (uVar1 != 0) {
      FUN_1000_5888(uVar1,0);
    }
  }
  return;
}



/* ==== FUN_1000_0ba0 @ 1000:0ba0 ==== 
 * signature: undefined __stdcall16far FUN_1000_0ba0(int param_1, undefined2 param_2)
 * body: 1000:0ba0-1000:0be0
 */

void __stdcall16far FUN_1000_0ba0(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 4) != -1) {
    uVar1 = FUN_1008_a4d8();
  }
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)(param_1 + 6) = 0;
  if (uVar1 != 0) {
    FUN_1000_5888(uVar1,0);
  }
  return;
}



/* ==== FUN_1000_0be2 @ 1000:0be2 ==== 
 * signature: undefined __stdcall16far FUN_1000_0be2(int param_1, undefined2 param_2)
 * body: 1000:0be2-1000:0c0a
 */

void __stdcall16far FUN_1000_0be2(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 4) != -1) {
    FUN_1008_a4d8();
    *(undefined2 *)(param_1 + 4) = 0xffff;
  }
  return;
}



/* ==== FUN_1000_0c0c @ 1000:0c0c ==== 
 * signature: undefined __stdcall16far FUN_1000_0c0c(void)
 * body: 1000:0c0c-1000:0c3c
 */

void __stdcall16far FUN_1000_0c0c(void)

{
  uint uVar1;
  
  uVar1 = FUN_1000_0850();
  if (uVar1 != 0) {
    FUN_1000_5888(uVar1,0);
  }
  return;
}



/* ==== FUN_1000_0c3e @ 1000:0c3e ==== 
 * signature: undefined __stdcall16far FUN_1000_0c3e(void)
 * body: 1000:0c3e-1000:0c6e
 */

void __stdcall16far FUN_1000_0c3e(void)

{
  uint uVar1;
  
  uVar1 = FUN_1000_0850();
  if (uVar1 != 0) {
    FUN_1000_5888(uVar1,0);
  }
  return;
}



/* ==== FUN_1000_0c70 @ 1000:0c70 ==== 
 * signature: undefined __stdcall16far FUN_1000_0c70(undefined4 * param_1, undefined2 param_2)
 * body: 1000:0c70-1000:0cc1
 */

void __stdcall16far FUN_1000_0c70(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x20);
  (*(code *)*puVar1)();
  uVar2 = FUN_1008_a5ac();
  if (uVar2 != 0) {
    FUN_1000_5888(uVar2,0);
  }
  return;
}



/* ==== FUN_1000_0cc2 @ 1000:0cc2 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_0cc2(undefined4 * param_1, undefined2 param_2)
 * body: 1000:0cc2-1000:0d1e
 */

undefined4 __stdcall16far FUN_1000_0cc2(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (int)*param_1;
  (*(code *)*(undefined2 *)(iVar1 + 0x20))();
  uVar2 = (*(code *)*(undefined2 *)(iVar1 + 0x20))();
  (*(code *)*(undefined2 *)(iVar1 + 0x20))();
  return uVar2;
}



/* ==== FUN_1000_0d20 @ 1000:0d20 ==== 
 * signature: undefined __stdcall16far FUN_1000_0d20(void)
 * body: 1000:0d20-1000:0d53
 */

void __stdcall16far FUN_1000_0d20(void)

{
  uint uVar1;
  
  Ordinal_5();
  uVar1 = FUN_1000_082e();
  if (uVar1 != 0) {
    FUN_1000_5888(uVar1,0);
  }
  return;
}



/* ==== FUN_1000_0d54 @ 1000:0d54 ==== 
 * signature: undefined __cdecl16far FUN_1000_0d54(void)
 * body: 1000:0d54-1000:0d59
 */

void __cdecl16far FUN_1000_0d54(void)

{
  FUN_1000_0880();
  return;
}



/* ==== FUN_1000_0d5a @ 1000:0d5a ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_0d5a(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:0d5a-1000:0d8a
 */

undefined2 * __stdcall16far FUN_1000_0d5a(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_0d8c @ 1000:0d8c ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_0d8c(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:0d8c-1000:0db7
 */

undefined2 * __stdcall16far FUN_1000_0d8c(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_08e8(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_0db8 @ 1000:0db8 ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_0db8(void)
 * body: 1000:0db8-1000:0dc1
 */

undefined2 * __cdecl16far FUN_1000_0db8(void)

{
  undefined2 *puVar1;
  
  puVar1 = FUN_1000_0e00((undefined2 *)0xbb4,0x1010);
  return (undefined2 *)puVar1;
}



/* ==== FUN_1000_0dc2 @ 1000:0dc2 ==== 
 * signature: undefined __stdcall16far FUN_1000_0dc2(undefined2 * param_1, undefined2 param_2)
 * body: 1000:0dc2-1000:0de1
 */

void __stdcall16far FUN_1000_0dc2(undefined2 *param_1,undefined2 param_2)

{
  param_1[3] = 0;
  param_1[2] = 0;
  *param_1 = 0x18a;
  param_1[1] = 0x1010;
  return;
}



/* ==== FUN_1000_0de2 @ 1000:0de2 ==== 
 * signature: undefined __cdecl16far FUN_1000_0de2(int param_1, int param_2)
 * body: 1000:0de2-1000:0dff
 */

void __cdecl16far FUN_1000_0de2(int param_1,int param_2)

{
  if ((param_1 != 0x18a) || (param_2 != 0x1010)) {
    FUN_1008_9da4(param_1,param_2);
  }
  return;
}



/* ==== FUN_1000_0e00 @ 1000:0e00 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_0e00(undefined2 * param_1, undefined2 param_2)
 * body: 1000:0e00-1000:0e1d
 */

undefined2 * __stdcall16far FUN_1000_0e00(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_0dc2(param_1,param_2);
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_0e1e @ 1000:0e1e ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_0e1e(undefined4 * param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1000:0e1e-1000:0e4b
 */

undefined4 * __stdcall16far
FUN_1000_0e1e(undefined4 *param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  FUN_1000_0ed2((int *)CONCAT22(param_4,param_3),0,0,param_3[2],param_1,param_2);
  return (undefined4 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_0e4c @ 1000:0e4c ==== 
 * signature: undefined __stdcall16far FUN_1000_0e4c(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1000:0e4c-1000:0e93
 */

void __stdcall16far FUN_1000_0e4c(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  if (param_3 == 0) {
    FUN_1000_0dc2((undefined2 *)param_1,param_2);
  }
  else {
    uVar1 = FUN_1008_9db6(param_3 + 1);
    *(undefined2 *)param_1 = uVar1;
    *(undefined2 *)((int)param_1 + 2) = in_DX;
    *(undefined1 *)((int)*param_1 + param_3) = 0;
    *(int *)(param_1 + 1) = param_3;
    *(int *)((int)param_1 + 6) = param_3;
  }
  return;
}



/* ==== FUN_1000_0e94 @ 1000:0e94 ==== 
 * signature: undefined __stdcall16far FUN_1000_0e94(int * param_1, undefined2 param_2)
 * body: 1000:0e94-1000:0ebb
 */

void __stdcall16far FUN_1000_0e94(int *param_1,undefined2 param_2)

{
  FUN_1000_0de2(*param_1,param_1[1]);
  FUN_1000_0dc2(param_1,param_2);
  return;
}



/* ==== FUN_1000_0ebc @ 1000:0ebc ==== 
 * signature: undefined __stdcall16far FUN_1000_0ebc(int * param_1)
 * body: 1000:0ebc-1000:0ed1
 */

void __stdcall16far FUN_1000_0ebc(int *param_1)

{
  FUN_1000_0de2(*param_1,((int *)param_1)[1]);
  return;
}



/* ==== FUN_1000_0ed2 @ 1000:0ed2 ==== 
 * signature: undefined __stdcall16far FUN_1000_0ed2(int * param_1, int param_2, int param_3, int param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1000:0ed2-1000:0f2a
 */

void __stdcall16far
FUN_1000_0ed2(int *param_1,int param_2,int param_3,int param_4,undefined4 *param_5,
             undefined2 param_6)

{
  undefined4 local_8;
  
  if (param_2 + param_4 == 0) {
    FUN_1000_0dc2((undefined2 *)param_5,param_6);
  }
  else {
    local_8 = (undefined4 *)CONCAT22(param_6,param_5);
    FUN_1000_0e4c(param_5,param_6,param_2 + param_4);
    FUN_1008_a356((undefined2 *)CONCAT22(*(undefined2 *)((int)param_5 + 2),*(undefined2 **)local_8),
                  (undefined2 *)CONCAT22(((int *)param_1)[1],(undefined2 *)(*param_1 + param_3)),
                  param_4);
  }
  return;
}



/* ==== FUN_1000_0f2c @ 1000:0f2c ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_0f2c(undefined4 * param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1000:0f2c-1000:0f8f
 */

undefined4 * __stdcall16far
FUN_1000_0f2c(undefined4 *param_1,undefined2 param_2,char *param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 == 0 && param_3 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1008_9e92((char *)CONCAT22(param_4,param_3));
  }
  if (uVar1 == 0) {
    FUN_1000_0dc2((undefined2 *)param_1,param_2);
  }
  else {
    FUN_1000_0e4c(param_1,param_2,uVar1);
    FUN_1008_a356((undefined2 *)CONCAT22(*(undefined2 *)((int)param_1 + 2),*(undefined2 **)param_1),
                  (undefined2 *)CONCAT22(param_4,param_3),uVar1);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_0f90 @ 1000:0f90 ==== 
 * signature: undefined __stdcall16far FUN_1000_0f90(int * param_1, undefined2 * param_2, undefined2 param_3, int param_4)
 * body: 1000:0f90-1000:0fe2
 */

void __stdcall16far FUN_1000_0f90(int *param_1,undefined2 *param_2,undefined2 param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  if (piVar1[3] < param_4) {
    FUN_1000_0e94(piVar1,uVar2);
    FUN_1000_0e4c((undefined4 *)piVar1,uVar2,param_4);
  }
  if (param_4 != 0) {
    FUN_1008_a356((undefined2 *)CONCAT22(piVar1[1],(undefined2 *)*param_1),
                  (undefined2 *)CONCAT22(param_3,param_2),param_4);
  }
  piVar1[2] = param_4;
  *(undefined1 *)((int)*(undefined4 *)param_1 + param_4) = 0;
  return;
}



/* ==== FUN_1000_0fe4 @ 1000:0fe4 ==== 
 * signature: int * __stdcall16far FUN_1000_0fe4(int * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:0fe4-1000:1012
 */

int * __stdcall16far
FUN_1000_0fe4(int *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  FUN_1000_0f90((int *)CONCAT22(param_2,param_1),(undefined2 *)*param_3,param_3[1],param_3[2]);
  return (int *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_1014 @ 1000:1014 ==== 
 * signature: int * __stdcall16far FUN_1000_1014(int * param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1000:1014-1000:1055
 */

int * __stdcall16far FUN_1000_1014(int *param_1,undefined2 param_2,char *param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 == 0 && param_3 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1008_9e92((char *)CONCAT22(param_4,param_3));
  }
  FUN_1000_0f90((int *)CONCAT22(param_2,param_1),(undefined2 *)param_3,param_4,uVar1);
  return (int *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_1056 @ 1000:1056 ==== 
 * signature: undefined __stdcall16far FUN_1000_1056(int * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4, int param_5, undefined2 * param_6, undefined2 param_7, int param_8)
 * body: 1000:1056-1000:10b7
 */

void __stdcall16far
FUN_1000_1056(int *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,int param_5,
             undefined2 *param_6,undefined2 param_7,int param_8)

{
  undefined4 local_6;
  
  local_6 = (int *)CONCAT22(param_2,param_1);
  FUN_1000_0e4c((undefined4 *)param_1,param_2,param_8 + param_5);
  FUN_1008_a356((undefined2 *)CONCAT22(param_1[1],(undefined2 *)*local_6),
                (undefined2 *)CONCAT22(param_7,param_6),param_8);
  FUN_1008_a356((undefined2 *)CONCAT22(param_1[1],(undefined2 *)(*local_6 + param_8)),
                (undefined2 *)CONCAT22(param_4,param_3),param_5);
  return;
}



/* ==== FUN_1000_10b8 @ 1000:10b8 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_10b8(undefined2 * param_1, char * param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1000:10b8-1000:1126
 */

undefined4 * __stdcall16far
FUN_1000_10b8(undefined2 *param_1,char *param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_a [4];
  
  FUN_1000_0e00(local_a,unaff_SS);
  if (param_3 == 0 && param_2 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1008_9e92((char *)CONCAT22(param_3,param_2));
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1000_1056(local_a,unaff_SS,(undefined2 *)*param_1,((undefined2 *)param_1)[1],
                ((undefined2 *)param_1)[2],(undefined2 *)param_2,param_3,uVar1);
  FUN_1000_0e1e(param_4,param_5,local_a,unaff_SS);
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_a));
  return (undefined4 *)CONCAT22(param_5,param_4);
}



/* ==== FUN_1000_1128 @ 1000:1128 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_1128(int * param_1, undefined2 param_2, int param_3)
 * body: 1000:1128-1000:119c
 */

undefined4 __stdcall16far FUN_1000_1128(int *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[3] < param_3) {
    puVar1 = (undefined2 *)*param_1;
    iVar2 = param_1[1];
    iVar3 = param_1[2];
    FUN_1000_0e4c((undefined4 *)param_1,param_2,param_3);
    FUN_1008_a356((undefined2 *)CONCAT22(param_1[1],(undefined2 *)*param_1),
                  (undefined2 *)CONCAT22(iVar2,puVar1),iVar3);
    param_1[2] = iVar3;
    *(undefined1 *)((int)*(undefined4 *)param_1 + iVar3) = 0;
    FUN_1000_0de2((int)puVar1,iVar2);
  }
  return CONCAT22(param_1[1],*param_1);
}



/* ==== FUN_1000_119e @ 1000:119e ==== 
 * signature: undefined __stdcall16far FUN_1000_119e(undefined4 * param_1, uint param_2)
 * body: 1000:119e-1000:11d0
 */

void __stdcall16far FUN_1000_119e(undefined4 *param_1,uint param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0xffff) {
    param_2 = FUN_1008_9e92((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 2),
                                             *(char **)param_1));
  }
  *(uint *)((undefined4 *)param_1 + 1) = param_2;
  *(undefined1 *)((int)*param_1 + param_2) = 0;
  return;
}



/* ==== FUN_1000_11d2 @ 1000:11d2 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_11d2(int * param_1, undefined2 param_2, int param_3)
 * body: 1000:11d2-1000:120c
 */

undefined4 __stdcall16far FUN_1000_11d2(int *param_1,undefined2 param_2,int param_3)

{
  undefined4 local_6;
  
  local_6 = (int *)CONCAT22(param_2,param_1);
  FUN_1000_1128(param_1,param_2,param_3);
  param_1[2] = param_3;
  *(undefined1 *)((int)*(undefined4 *)local_6 + param_3) = 0;
  return CONCAT22(param_1[1],*local_6);
}



/* ==== FUN_1000_120e @ 1000:120e ==== 
 * signature: int __stdcall16far FUN_1000_120e(int * param_1, byte * param_2, undefined2 param_3)
 * body: 1000:120e-1000:12c3
 */

int __stdcall16far FUN_1000_120e(int *param_1,byte *param_2,undefined2 param_3)

{
  int iVar1;
  byte *pbVar2;
  int in_DX;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_1010_15d2 == 0) {
    pbVar2 = FUN_1008_a1ea((byte *)CONCAT22(((int *)param_1)[1],(byte *)*param_1),
                           (byte *)CONCAT22(param_3,param_2));
    if (in_DX != 0 || pbVar2 != (byte *)0x0) {
      return (int)pbVar2 - *param_1;
    }
  }
  else {
    pbVar4 = (byte *)CONCAT22(((int *)param_1)[1],(byte *)*param_1);
    while( true ) {
      pbVar3 = (byte *)CONCAT22(param_3,param_2);
      if (*pbVar4 == 0) break;
      while( true ) {
        if (*pbVar3 == 0) break;
        if ((*pbVar3 == *pbVar4) &&
           ((iVar1 = FUN_1000_3b06(*pbVar4), iVar1 == 0 ||
            (((byte *)pbVar3)[1] == ((byte *)pbVar4)[1])))) {
          return (int)(byte *)pbVar4 - *param_1;
        }
        pbVar3 = (byte *)ANSINEXT();
      }
      pbVar4 = (byte *)ANSINEXT();
    }
  }
  return -1;
}



/* ==== FUN_1000_12c4 @ 1000:12c4 ==== 
 * signature: char * __stdcall16far FUN_1000_12c4(char param_1, char * param_2, undefined2 param_3)
 * body: 1000:12c4-1000:1314
 */

char * __stdcall16far FUN_1000_12c4(char param_1,char *param_2,undefined2 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_CS;
  char *pcVar3;
  
  pcVar3 = (char *)CONCAT22(param_3,param_2);
  if (param_1 == '\0') {
    iVar1 = LSTRLEN(unaff_CS,param_2);
    pcVar2 = param_2 + iVar1;
  }
  else {
    while( true ) {
      param_3 = (undefined2)((ulong)pcVar3 >> 0x10);
      pcVar2 = (char *)pcVar3;
      if (*pcVar3 == '\0') break;
      if (*pcVar3 == param_1) goto LAB_1000_130f;
      pcVar3 = (char *)ANSINEXT(unaff_CS,pcVar2);
      unaff_CS = 0x1190;
    }
    pcVar2 = (char *)0x0;
    param_3 = 0;
  }
LAB_1000_130f:
  return (char *)CONCAT22(param_3,pcVar2);
}



/* ==== FUN_1000_1316 @ 1000:1316 ==== 
 * signature: undefined __cdecl16far FUN_1000_1316(void)
 * body: 1000:1316-1000:131f
 */

void __cdecl16far FUN_1000_1316(void)

{
  FUN_1000_0ebc((int *)0x10100bb4);
  return;
}



/* ==== FUN_1000_1320 @ 1000:1320 ==== 
 * signature: undefined __cdecl16far FUN_1000_1320(void)
 * body: 1000:1320-1000:132e
 */

void __cdecl16far FUN_1000_1320(void)

{
  FUN_1008_a9c4(0x1316,0x1000);
  return;
}



/* ==== FUN_1000_1330 @ 1000:1330 ==== 
 * signature: undefined __cdecl16far FUN_1000_1330(void)
 * body: 1000:1330-1000:133a
 */

void __cdecl16far FUN_1000_1330(void)

{
  FUN_1000_0db8();
  FUN_1000_1320();
  return;
}



/* ==== FUN_1000_133c @ 1000:133c ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_133c(void)
 * body: 1000:133c-1000:1368
 */

undefined2 * __cdecl16far FUN_1000_133c(void)

{
  undefined2 *puVar1;
  
  FUN_1000_13a8((undefined2 *)0xbbc,0x1010,0);
  FUN_1000_13a8((undefined2 *)0xbd8,0x1010,1);
  FUN_1000_13a8((undefined2 *)0xbf4,0x1010,0xffff);
  puVar1 = FUN_1000_13a8((undefined2 *)0xc10,0x1010,0xfffe);
  return (undefined2 *)puVar1;
}



/* ==== FUN_1000_136a @ 1000:136a ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_136a(undefined2 * param_1, undefined2 param_2)
 * body: 1000:136a-1000:13a6
 */

undefined2 * __stdcall16far FUN_1000_136a(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_3cc2(param_1,param_2);
  *param_1 = 0xdde2;
  param_1[1] = 0x1008;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_13a8 @ 1000:13a8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_13a8(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:13a8-1000:13e9
 */

undefined2 * __stdcall16far FUN_1000_13a8(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1000_3cc2(param_1,param_2);
  *param_1 = 0xdde2;
  param_1[1] = 0x1008;
  param_1[10] = param_3;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_13ea @ 1000:13ea ==== 
 * signature: undefined2 __cdecl16far FUN_1000_13ea(undefined1 * param_1)
 * body: 1000:13ea-1000:140c
 */

undefined2 __cdecl16far FUN_1000_13ea(undefined1 *param_1)

{
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  if (param_1 < local_6 + -*(int *)0xa) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1000_140e @ 1000:140e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_140e(int param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5, undefined4 * param_6)
 * body: 1000:140e-1000:150c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __stdcall16far
FUN_1000_140e(int param_1,undefined2 param_2,undefined2 param_3,int param_4,undefined2 param_5,
             undefined4 *param_6)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined1 local_36 [18];
  undefined2 local_24 [9];
  undefined2 local_12;
  undefined2 local_10;
  int *local_e;
  undefined2 local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  puVar5 = local_24;
  puVar4 = (undefined2 *)&DAT_1010_0c2c;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  DAT_1010_0c2c = param_5;
  DAT_1010_0c2e = param_4;
  DAT_1010_0c30 = param_3;
  DAT_1010_0c32 = param_1;
  DAT_1010_0c34 = param_2;
  FUN_1000_5026(&local_40);
  uVar6 = 0x1190;
  iVar3 = CATCH(0x1000,local_36);
  if (iVar3 == 0) {
    local_6._2_2_ = (undefined1 *)DAT_1010_049a[0x4e];
    if ((param_4 == 0x111) && (param_1 == 0)) {
      local_6._2_2_ = (undefined1 *)DAT_1010_049a[0x4d];
    }
    if (local_6._2_2_ != (undefined1 *)0x0) {
      uVar6 = 0x1000;
      iVar3 = FUN_1000_13ea(local_6._2_2_);
      if (iVar3 == 0) {
        uVar6 = 0x1000;
        FUN_1000_51c2();
      }
    }
    puVar1 = (undefined2 *)((int)*param_6 + 0x58);
    local_6 = (*(code *)*puVar1)(uVar6,param_6,param_1,param_2,param_3,param_4);
  }
  else {
    local_10 = local_3c;
    local_c = DAT_1010_049c;
    local_a = *_DAT_1010_049a;
    local_8 = DAT_1010_049a[1];
    local_12 = local_3e;
    local_e = DAT_1010_049a;
    local_6 = (*(code *)*(undefined2 *)(local_a + 0x5c))
                        (0x1190,DAT_1010_049a,DAT_1010_049c,0xc2c,0x1010,local_3e,local_3c);
  }
  FUN_1000_504a();
  puVar4 = (undefined2 *)&DAT_1010_0c2c;
  puVar5 = local_24;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  return local_6;
}



/* ==== FUN_1000_150e @ 1000:150e ==== 
 * signature: undefined2 __cdecl16far FUN_1000_150e(void)
 * body: 1000:150e-1000:152b
 */

undefined2 __cdecl16far FUN_1000_150e(void)

{
  undefined4 uVar1;
  
  uVar1 = GETMESSAGETIME();
  DAT_1010_0c38 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1010_0c36 = (undefined2)uVar1;
  uVar1 = GETMESSAGEPOS(0x1190);
  DAT_1010_0c3a = (int)uVar1;
  DAT_1010_0c3c = (int)((ulong)uVar1 >> 0x10);
  return 0xc2c;
}



/* ==== FUN_1000_152c @ 1000:152c ==== 
 * signature: undefined __stdcall16far FUN_1000_152c(undefined4 * param_1, undefined2 param_2)
 * body: 1000:152c-1000:1555
 */

void __stdcall16far FUN_1000_152c(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1000_1556 @ 1000:1556 ==== 
 * signature: undefined __cdecl16far FUN_1000_1556(void)
 * body: 1000:1556-1000:1566
 */

void __cdecl16far FUN_1000_1556(void)

{
  FUN_1000_2f3a((undefined2 *)0xc3e,1,0x14,0x19c,0x1010);
  return;
}



/* ==== FUN_1000_1568 @ 1000:1568 ==== 
 * signature: undefined __cdecl16far FUN_1000_1568(void)
 * body: 1000:1568-1000:1570
 */

void __cdecl16far FUN_1000_1568(void)

{
  FUN_1000_3062(0xc3e);
  return;
}



/* ==== FUN_1000_1572 @ 1000:1572 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_1572(uint param_1)
 * body: 1000:1572-1000:1583
 */

undefined4 __stdcall16far FUN_1000_1572(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000_2f82(0xc3e,param_1);
  return uVar1;
}



/* ==== FUN_1000_1584 @ 1000:1584 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_1584(uint param_1)
 * body: 1000:1584-1000:15a9
 */

undefined4 __stdcall16far FUN_1000_1584(uint param_1)

{
  bool bVar1;
  char extraout_AH;
  undefined2 unaff_SS;
  undefined2 local_6;
  int local_4;
  
  bVar1 = FUN_1000_7748(0xc3e,0x1010,(undefined2 *)CONCAT22(unaff_SS,&local_6),param_1);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    local_4 = (int)extraout_AH >> 7;
    local_6 = 0;
  }
  return CONCAT22(local_4,local_6);
}



/* ==== FUN_1000_15aa @ 1000:15aa ==== 
 * signature: bool __stdcall16far FUN_1000_15aa(int param_1, int param_2, uint param_3)
 * body: 1000:15aa-1000:15e3
 */

bool __stdcall16far FUN_1000_15aa(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined2 in_DX;
  
  if (param_3 != 0) {
    *(uint *)(param_1 + 0x14) = param_3;
    piVar1 = FUN_1000_778a(0xc3e,0x1010,param_3);
    *piVar1 = param_1;
    piVar1[1] = param_2;
  }
  return param_3 != 0;
}



/* ==== FUN_1000_15e4 @ 1000:15e4 ==== 
 * signature: uint __stdcall16far FUN_1000_15e4(int param_1, undefined2 param_2)
 * body: 1000:15e4-1000:1613
 */

uint __stdcall16far FUN_1000_15e4(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (uVar1 != 0) {
    FUN_1000_304e(0xc3e,uVar1);
  }
  *(undefined2 *)(param_1 + 0x14) = 0;
  return uVar1;
}



/* ==== FUN_1000_1614 @ 1000:1614 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_1614(int param_1, undefined2 param_2, undefined2 param_3, int param_4, uint param_5)
 * body: 1000:1614-1000:163f
 */

undefined4 __stdcall16far
FUN_1000_1614(int param_1,undefined2 param_2,undefined2 param_3,int param_4,uint param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_1000_1584(param_5);
  uVar2 = FUN_1000_140e(param_1,param_2,param_3,param_4,param_5,puVar1);
  return uVar2;
}



/* ==== FUN_1000_1640 @ 1000:1640 ==== 
 * signature: undefined __stdcall16far FUN_1000_1640(undefined4 param_1, undefined2 param_2, int param_3)
 * body: 1000:1640-1000:1723
 */

void __stdcall16far FUN_1000_1640(undefined4 param_1,undefined2 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  code *pcVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  if (param_3 < 0) {
    if (*(int *)&DAT_1010_15d0 == 0) {
      DEFHOOKPROC(unaff_CS,400,unaff_SS,param_1,param_2);
    }
    else {
      CALLNEXTHOOKEX(unaff_CS,param_1,param_2,param_3,*(undefined2 *)&DAT_1010_0190);
    }
  }
  else {
    uVar5 = *(uint *)((int)param_1 + 8);
    if (((*(int *)((int)param_1 + 6) == 0x24) || (*(int *)((int)param_1 + 6) == 0x81)) &&
       (lVar2 = FUN_1000_1584(uVar5), lVar2 == 0)) {
      FUN_1000_15aa(*(int *)&DAT_1010_018c,*(int *)&DAT_1010_018e,uVar5);
      pcVar3 = (code *)SETWINDOWLONG(0x1000,0x1614,0x1000,0xfffc);
      if (pcVar3 != FUN_1000_1614) {
        puVar1 = (undefined4 *)*(undefined4 *)&DAT_1010_018c;
        puVar4 = (undefined2 *)((int)*puVar1 + 0x4c);
        puVar4 = (undefined2 *)
                 (*(code *)*puVar4)(0x1190,(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),uVar5);
        *puVar4 = (code *)pcVar3;
        ((undefined2 *)puVar4)[1] = (int)((ulong)pcVar3 >> 0x10);
      }
      if (*(int *)&DAT_1010_15d0 == 0) {
        UNHOOKWINDOWSHOOK(0x1190,0x1640,0x1000);
      }
      else {
        UNHOOKWINDOWSHOOKEX(0x1190,*(undefined2 *)&DAT_1010_0190,*(undefined2 *)&DAT_1010_0192);
      }
      *(undefined2 *)&DAT_1010_018e = 0;
      *(undefined2 *)&DAT_1010_018c = 0;
    }
  }
  return;
}



/* ==== FUN_1000_1724 @ 1000:1724 ==== 
 * signature: undefined __stdcall16far FUN_1000_1724(undefined2 param_1, undefined2 param_2)
 * body: 1000:1724-1000:1774
 */

void __stdcall16far FUN_1000_1724(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  if (DAT_1010_15d0 == 0) {
    uVar2 = SETWINDOWSHOOK(unaff_CS,0x1640,0x1000);
  }
  else {
    uVar7 = 4;
    uVar6 = 0x1000;
    uVar5 = 0x1640;
    uVar4 = 0;
    uVar1 = GETMODULEHANDLE(unaff_CS,DAT_1010_049e);
    uVar3 = 0x1190;
    uVar5 = GETCURRENTTASK(0x1190,uVar1,uVar4,uVar5,uVar6,uVar7);
    uVar2 = SETWINDOWSHOOKEX(0x1190,uVar5,uVar3,uVar1,uVar4);
  }
  DAT_1010_0190 = (int)uVar2;
  DAT_1010_0192 = (int)((ulong)uVar2 >> 0x10);
  DAT_1010_018c = param_1;
  DAT_1010_018e = param_2;
  return;
}



/* ==== FUN_1000_1776 @ 1000:1776 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_1776(void)
 * body: 1000:1776-1000:17ae
 */

undefined2 __cdecl16far FUN_1000_1776(void)

{
  undefined2 unaff_CS;
  
  if (DAT_1010_018e == 0 && DAT_1010_018c == 0) {
    return 1;
  }
  if (DAT_1010_15d0 == 0) {
    UNHOOKWINDOWSHOOK(unaff_CS,0x1640,0x1000);
  }
  else {
    UNHOOKWINDOWSHOOKEX();
  }
  DAT_1010_018e = 0;
  DAT_1010_018c = 0;
  return 0;
}



/* ==== FUN_1000_17b0 @ 1000:17b0 ==== 
 * signature: bool __stdcall16far FUN_1000_17b0(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15, undefined2 param_16, undefined2 param_17, undefined2 param_18)
 * body: 1000:17b0-1000:18ad
 */

bool __stdcall16far
FUN_1000_17b0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined2 param_13,undefined2 param_14,undefined2 param_15,undefined2 param_16,
             undefined2 param_17,undefined2 param_18)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = param_17;
  local_4 = param_18;
  local_a = param_15;
  local_8 = param_16;
  local_e = param_13;
  local_c = param_14;
  local_12 = param_11;
  local_10 = param_12;
  local_14 = param_10;
  local_16 = param_9;
  local_18 = param_8;
  local_1a = param_7;
  local_1c = param_6;
  local_1e = param_5;
  local_20 = DAT_1010_049e;
  local_24 = param_3;
  local_22 = param_4;
  puVar8 = &local_24;
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  puVar6 = param_1;
  uVar7 = param_2;
  iVar3 = (*(code *)*puVar1)();
  if (iVar3 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)();
    cVar2 = '\0';
  }
  else {
    FUN_1000_1724(param_1,param_2);
    uVar5 = local_4;
    iVar3 = CREATEWINDOWEX(0x1000,local_24,local_22,local_20,local_1e,local_1c,local_1a,local_18,
                           local_16,local_14,local_12,local_10,local_e,local_c,local_a,local_8,
                           local_6);
    iVar4 = FUN_1000_1776();
    if (iVar4 == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x60);
      (*(code *)*puVar1)(0x1000,param_1,param_2,uVar5,puVar6,uVar7,puVar8);
    }
    cVar2 = '\x01' - (iVar3 == 0);
  }
  return (bool)cVar2;
}



/* ==== FUN_1000_18ae @ 1000:18ae ==== 
 * signature: undefined2 __stdcall16far FUN_1000_18ae(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:18ae-1000:18d0
 */

undefined2 __stdcall16far FUN_1000_18ae(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if (*(int *)(iVar1 + 0x1c) == 0 && *(int *)(iVar1 + 0x1a) == 0) {
    *(undefined2 *)(iVar1 + 0x1a) = 0x568;
    *(undefined2 *)(iVar1 + 0x1c) = 0x1000;
  }
  return 1;
}



/* ==== FUN_1000_18d2 @ 1000:18d2 ==== 
 * signature: undefined __stdcall16far FUN_1000_18d2(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6, int param_7, int * param_8, undefined2 param_9, undefined2 param_10, uint param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15)
 * body: 1000:18d2-1000:1945
 */

void __stdcall16far
FUN_1000_18d2(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,int param_6,int param_7,int *param_8,undefined2 param_9,
             undefined2 param_10,uint param_11,undefined2 param_12,undefined2 param_13,
             undefined2 param_14,undefined2 param_15)

{
  undefined2 uVar1;
  
  if (param_7 == 0 && param_6 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(param_6 + 0x14);
  }
  FUN_1000_17b0(param_1,param_2,param_3,param_4,param_5,uVar1,param_8[3] - param_8[1],
                param_8[2] - *param_8,param_8[1],*param_8,param_10,param_11 | 0x4000,param_12,
                param_13,param_14,param_15,0,0);
  return;
}



/* ==== FUN_1000_1946 @ 1000:1946 ==== 
 * signature: undefined __stdcall16far FUN_1000_1946(undefined2 * param_1, int param_2)
 * body: 1000:1946-1000:19a9
 */

void __stdcall16far FUN_1000_1946(undefined2 *param_1,int param_2)

{
  *param_1 = 0xdde2;
  param_1[1] = 0x1008;
  if ((((param_1[10] != 0) && ((param_1 != (undefined2 *)0xbbc || (param_2 != 0x1010)))) &&
      ((param_1 != (undefined2 *)0xbd8 || (param_2 != 0x1010)))) &&
     (((param_1 != (undefined2 *)0xbf4 || (param_2 != 0x1010)) &&
      ((param_1 != (undefined2 *)0xc10 || (param_2 != 0x1010)))))) {
    FUN_1000_1a6c((undefined2 *)CONCAT22(param_2,param_1));
  }
  FUN_1000_3d04(param_1,param_2);
  return;
}



/* ==== FUN_1000_19aa @ 1000:19aa ==== 
 * signature: undefined __stdcall16far FUN_1000_19aa(undefined4 * param_1, int param_2)
 * body: 1000:19aa-1000:1a3c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_19aa(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  iVar2 = (int)_DAT_1010_049a;
  if (((undefined4 *)*(int *)(iVar2 + 0x1e) == param_1) && (*(int *)(iVar2 + 0x20) == param_2)) {
    *(undefined2 *)(iVar2 + 0x20) = 0;
    *(undefined2 *)(iVar2 + 0x1e) = 0;
  }
  uVar3 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  iVar2 = (int)_DAT_1010_049a;
  if (((undefined4 *)*(int *)(iVar2 + 0x22) == param_1) && (*(int *)(iVar2 + 0x24) == param_2)) {
    *(undefined2 *)(iVar2 + 0x24) = 0;
    *(undefined2 *)(iVar2 + 0x22) = 0;
  }
  if (*(int *)((int)param_1 + 0x1a) != 0 || *(int *)(param_1 + 6) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)param_1[6] + 0x30);
    (*(code *)*puVar1)();
    *(undefined2 *)((int)param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 6) = 0;
  }
  FUN_1000_152c(param_1,param_2);
  FUN_1000_15e4((int)param_1,param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0x60);
  (*(code *)*puVar1)(0x1000,param_1,param_2);
  return;
}



/* ==== FUN_1000_1a3e @ 1000:1a3e ==== 
 * signature: undefined __stdcall16far FUN_1000_1a3e(void)
 * body: 1000:1a3e-1000:1a40
 */

void __stdcall16far FUN_1000_1a3e(void)

{
  return;
}



/* ==== FUN_1000_1a42 @ 1000:1a42 ==== 
 * signature: undefined __stdcall16far FUN_1000_1a42(undefined4 * param_1, undefined2 param_2)
 * body: 1000:1a42-1000:1a6b
 */

void __stdcall16far FUN_1000_1a42(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 5) == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)();
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar1)();
  }
  return;
}



/* ==== FUN_1000_1a6c @ 1000:1a6c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1a6c(undefined4 param_1)
 * body: 1000:1a6c-1000:1ab8
 */

undefined2 __stdcall16far FUN_1000_1a6c(undefined4 param_1)

{
  bool bVar1;
  undefined2 uVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 local_6 [2];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x14) == 0) {
    uVar2 = 0;
  }
  else {
    bVar1 = FUN_1000_7748(0xc3e,0x1010,(undefined2 *)CONCAT22(unaff_SS,local_6),
                          *(uint *)(iVar3 + 0x14));
    uVar2 = DESTROYWINDOW();
    if (CONCAT11(extraout_AH,bVar1) == 0) {
      FUN_1000_15e4(iVar3,uVar4);
    }
  }
  return uVar2;
}



/* ==== FUN_1000_1aba @ 1000:1aba ==== 
 * signature: undefined __stdcall16far FUN_1000_1aba(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:1aba-1000:1b1c
 */

void __stdcall16far
FUN_1000_1aba(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  int *piVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
  piVar2 = (int *)(*(code *)*puVar1)();
  if (((int *)piVar2)[1] == 0 && *piVar2 == 0) {
    DEFWINDOWPROC(unaff_CS,param_3,param_4,param_5,param_6);
  }
  else {
    CALLWINDOWPROC(unaff_CS,param_3,param_4,param_5,param_6,*(undefined2 *)(param_1 + 5),*piVar2);
  }
  return;
}



/* ==== FUN_1000_1b1e @ 1000:1b1e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_1b1e(void)
 * body: 1000:1b1e-1000:1b25
 */

undefined4 __stdcall16far FUN_1000_1b1e(void)

{
  return 0x10100194;
}



/* ==== FUN_1000_1b26 @ 1000:1b26 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1b26(void)
 * body: 1000:1b26-1000:1b2a
 */

undefined2 __stdcall16far FUN_1000_1b26(void)

{
  return 0;
}



/* ==== FUN_1000_1b2c @ 1000:1b2c ==== 
 * signature: undefined __stdcall16far FUN_1000_1b2c(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1000:1b2c-1000:1b92
 */

void __stdcall16far FUN_1000_1b2c(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  if (*param_3 == 1) {
    puVar4 = (undefined4 *)FUN_1000_3b68(((int *)param_3)[5]);
    if (puVar4 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar4 + 0x14);
      (*(code *)*puVar1)(0x1000,puVar4,param_3);
      return;
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_1000_1584(((int *)param_3)[5]);
    if ((puVar4 != (undefined4 *)0x0) &&
       (iVar2 = FUN_1000_29be((undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10)), iVar2 != 0)) {
      return;
    }
  }
  FUN_1000_152c(param_1,param_2);
  return;
}



/* ==== FUN_1000_1b94 @ 1000:1b94 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1b94(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:1b94-1000:1bd4
 */

undefined2 __stdcall16far FUN_1000_1b94(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 local_a;
  
  puVar2 = (undefined4 *)FUN_1000_1584(*(uint *)((int)param_3 + 4));
  if ((puVar2 == (undefined4 *)0x0) ||
     (iVar1 = FUN_1000_29be((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10)), iVar1 == 0)) {
    local_a = FUN_1000_152c(param_1,param_2);
  }
  return local_a;
}



/* ==== FUN_1000_1bd6 @ 1000:1bd6 ==== 
 * signature: undefined __stdcall16far FUN_1000_1bd6(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:1bd6-1000:1c0c
 */

void __stdcall16far FUN_1000_1bd6(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1000_1584(*(uint *)((int)param_3 + 6));
  if ((puVar2 != (undefined4 *)0x0) &&
     (iVar1 = FUN_1000_29be((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10)), iVar1 != 0)) {
    return;
  }
  FUN_1000_152c(param_1,param_2);
  return;
}



/* ==== FUN_1000_1c0e @ 1000:1c0e ==== 
 * signature: int __cdecl16far FUN_1000_1c0e(undefined4 param_1, int param_2)
 * body: 1000:1c0e-1000:1c80
 */

int __cdecl16far FUN_1000_1c0e(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = GETMENUITEMCOUNT();
  iVar4 = 0;
  do {
    if (iVar1 <= iVar4) {
      return 0;
    }
    uVar2 = GETSUBMENU();
    uVar5 = FUN_1000_3b68(uVar2);
    uVar2 = (uint)((ulong)uVar5 >> 0x10) | (uint)uVar5;
    if (uVar2 == 0) {
      iVar3 = GETMENUITEMID(0x1000,iVar4);
      if (iVar3 == param_2) {
        return (int)param_1;
      }
    }
    else {
      iVar3 = FUN_1000_1c0e(uVar5,param_2);
      if (uVar2 != 0 || iVar3 != 0) {
        return iVar3;
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}



/* ==== FUN_1000_1c82 @ 1000:1c82 ==== 
 * signature: undefined __stdcall16far FUN_1000_1c82(undefined4 * param_1, int * param_2)
 * body: 1000:1c82-1000:1d20
 */

void __stdcall16far FUN_1000_1c82(undefined4 *param_1,int *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 == 1) {
    uVar7 = DAT_1010_019a;
    if (*(int *)((undefined4 *)param_1 + 5) != DAT_1010_0198) {
      uVar7 = *(uint *)((undefined4 *)param_1 + 5);
      GETMENU();
    }
    uVar5 = FUN_1000_3b68(uVar7);
    iVar3 = (int)((ulong)uVar5 >> 0x10);
    puVar2 = (undefined4 *)FUN_1000_1c0e(uVar5,((int *)param_2)[2]);
    if (iVar3 != 0 || puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
      (*(code *)*puVar1)(0x1000,puVar2,iVar3,param_2);
    }
  }
  else {
    puVar6 = (undefined4 *)
             FUN_1000_24a6(1,((int *)param_2)[1],*(undefined2 *)((undefined4 *)param_1 + 5));
    if ((puVar6 != (undefined4 *)0x0) &&
       (iVar3 = FUN_1000_29be((undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10)), iVar3 != 0)) {
      return;
    }
  }
  FUN_1000_152c((undefined4 *)param_1,param_1._2_2_);
  return;
}



/* ==== FUN_1000_1d22 @ 1000:1d22 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_1d22(int param_1, int param_2, int param_3, undefined2 param_4)
 * body: 1000:1d22-1000:1ddd
 */

undefined4 __stdcall16far FUN_1000_1d22(int param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (((param_3 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    _WSPRINTF();
  }
  else {
    _WSPRINTF();
  }
  iVar1 = GETCLASSINFO(0x1190,&local_1c,unaff_SS,0xc72,0x1010);
  if (iVar1 == 0) {
    local_1c = param_4;
    local_1a = 0x1614;
    local_18 = 0x1000;
    local_14 = 0;
    local_16 = 0;
    local_12 = DAT_1010_049e;
    local_10 = param_1;
    local_e = param_3;
    local_c = param_2;
    local_8 = 0;
    local_a = 0;
    local_6 = 0xc72;
    local_4 = 0x1010;
    iVar1 = REGISTERCLASS(0x1190,&local_1c);
    if (iVar1 == 0) {
      FUN_1008_3faa();
    }
  }
  return 0x10100c72;
}



/* ==== FUN_1000_1dde @ 1000:1dde ==== 
 * signature: undefined __stdcall16far FUN_1000_1dde(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:1dde-1000:1ec9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1000_1dde(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  FUN_1000_3f1e();
  puVar1 = (undefined2 *)((int)*param_1 + 0x68);
  iVar2 = (*(code *)*puVar1)(0x1000,param_1);
  if (iVar2 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x9c);
    (*(code *)*puVar1)(0x1000,param_1);
  }
  SENDMESSAGE(0x1000,0,0,0,0x1f);
  FUN_1000_252e(1,1,0,0,0,0x1f,*(undefined2 *)((undefined4 *)param_1 + 5));
  uVar5 = FUN_1000_23fa((int)(undefined4 *)param_1,param_1._2_2_);
  uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
  uVar4 = *(undefined2 *)((int)uVar5 + 0x14);
  SENDMESSAGE(0x1000,0,0,0,0x1f);
  FUN_1000_252e(1,1,0,0,0,0x1f,*(undefined2 *)((int)uVar5 + 0x14));
  iVar2 = GETCAPTURE(0x1000,uVar4);
  if (iVar2 != 0) {
    SENDMESSAGE(0x1190,0,0,0,0x1f);
  }
  uVar4 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  iVar2 = WINHELP(0x1190,param_3,param_4,param_2,*(undefined2 *)((int)_DAT_1010_049a + 0x30),
                  *(undefined2 *)((int)_DAT_1010_049a + 0x32));
  if (iVar2 == 0) {
    FUN_1000_adae(0xffff,0,0xf107);
  }
  FUN_1000_3f30();
  return;
}



/* ==== FUN_1000_1eca @ 1000:1eca ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_1eca(undefined2 * param_1, uint param_2)
 * body: 1000:1eca-1000:1ee7
 */

undefined2 * __stdcall16far FUN_1000_1eca(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1000_136a(param_1,param_2);
  }
  return puVar1;
}



/* ==== FUN_1000_1ee8 @ 1000:1ee8 ==== 
 * signature: undefined __cdecl16far FUN_1000_1ee8(void)
 * body: 1000:1ee8-1000:1ef4
 */

void __cdecl16far FUN_1000_1ee8(void)

{
  FUN_1000_076c(0xcb2,0x19c,0x1010);
  return;
}



/* ==== FUN_1000_1ef6 @ 1000:1ef6 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_1ef6(void)
 * body: 1000:1ef6-1000:1efd
 */

undefined4 __stdcall16far FUN_1000_1ef6(void)

{
  return 0x1010019c;
}



/* ==== FUN_1000_1efe @ 1000:1efe ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1efe(void)
 * body: 1000:1efe-1000:1f03
 */

undefined2 __stdcall16far FUN_1000_1efe(void)

{
  return 0x1b0;
}



/* ==== FUN_1000_1f04 @ 1000:1f04 ==== 
 * signature: int * __stdcall16far FUN_1000_1f04(int param_1, int param_2, int * param_3)
 * body: 1000:1f04-1000:1f3c
 */

int * __stdcall16far FUN_1000_1f04(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  piVar1 = (int *)param_3;
  while( true ) {
    if (piVar1[2] == 0) {
      return (int *)0x0;
    }
    if ((param_2 == *piVar1) && (param_1 == piVar1[1])) break;
    piVar1 = piVar1 + 5;
  }
  param_3 = (int *)CONCAT22(uVar2,piVar1);
  return param_3;
}



/* ==== FUN_1000_1f3e @ 1000:1f3e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1f3e(undefined4 * param_1, int * param_2, int * param_3, uint param_4, int * param_5)
 * body: 1000:1f3e-1000:2093;1000:20d6-1000:22dd
 */

undefined2 __stdcall16far
FUN_1000_1f3e(undefined4 *param_1,int *param_2,int *param_3,uint param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 unaff_CS;
  int unaff_SS;
  int *piVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  int *in_stack_0000ffb2;
  int *in_stack_0000ffb4;
  int *piVar8;
  undefined2 local_38 [10];
  int *local_24;
  undefined4 local_1c;
  uint local_18;
  code *local_12;
  code *local_10;
  int *local_e;
  undefined2 uStack_c;
  undefined2 *local_a;
  undefined2 *local_8;
  int *local_6;
  int iStack_4;
  
  if (param_5 == (int *)0x111) {
    puVar6 = (undefined2 *)((int)*param_1 + 0x48);
    iVar1 = (*(code *)*puVar6)();
    if (iVar1 != 0) {
      return 1;
    }
LAB_1000_1fbd:
    iVar1 = (int)*param_1;
LAB_1000_22d4:
    uVar3 = (*(code *)*(undefined2 *)(iVar1 + 0x5c))
                      (unaff_CS,param_1,param_2,param_3,CONCAT22(param_5,param_4));
    return uVar3;
  }
  puVar6 = (undefined2 *)((int)*param_1 + 0x1c);
  local_a = (undefined2 *)(*(code *)*puVar6)();
  iVar1 = (uint)(byte)((byte)local_a ^ (byte)param_5) * 8;
  piVar2 = (int *)(iVar1 + 0xcb4);
  _local_e = (int *)CONCAT22(0x1010,local_e);
  if (((int *)*piVar2 != param_5) || ((undefined2 *)*(int *)(iVar1 + 0xcba) != local_a)) {
    *piVar2 = (int)param_5;
    *(undefined2 *)(iVar1 + 0xcba) = local_a;
    _local_e = (int *)CONCAT22(0x1010,piVar2);
    for (; local_a != (undefined2 *)0x0; local_a = (undefined2 *)*local_a) {
      if (param_5 < (int *)0xc000) {
        piVar8 = (int *)CONCAT22(local_a[2],(int *)local_a[1]);
        in_stack_0000ffb2 = param_5;
        piVar5 = FUN_1000_1f04(0,(int)param_5,piVar8);
        in_stack_0000ffb4 = (int *)piVar8;
        uVar4 = (uint)((ulong)piVar5 >> 0x10);
        piVar2 = (int *)piVar5;
        local_6 = (int *)((ulong)uVar4 << 0x10);
        if (piVar5 != (int *)0x0) {
          uVar3 = (undefined2)((ulong)_local_e >> 0x10);
          ((int *)_local_e)[1] = (int)piVar2;
          ((int *)_local_e)[2] = uVar4;
          goto LAB_1000_206e;
        }
      }
      else {
        piVar2 = (int *)local_a[1];
        iStack_4 = local_a[2];
        while( true ) {
          unaff_CS = 0x1000;
          local_6 = FUN_1000_1f04(0,-0x4000,(int *)CONCAT22(iStack_4,piVar2));
          iVar1 = (int)((ulong)local_6 >> 0x10);
          piVar2 = (int *)local_6;
          if (local_6 == (int *)0x0) break;
          if ((int *)*(int *)piVar2[2] == param_5) {
            uVar3 = (undefined2)((ulong)_local_e >> 0x10);
            ((int *)_local_e)[1] = (int)piVar2;
            ((int *)_local_e)[2] = iVar1;
            goto LAB_1000_228b;
          }
          piVar2 = piVar2 + 5;
          iStack_4 = iVar1;
        }
      }
      unaff_CS = 0x1000;
    }
    uVar3 = (undefined2)((ulong)_local_e >> 0x10);
    ((int *)_local_e)[2] = 0;
    ((int *)_local_e)[1] = 0;
    iVar1 = (int)*param_1;
    goto LAB_1000_22d4;
  }
  piVar2 = (int *)*(int *)(iVar1 + 0xcb6);
  local_6 = (int *)CONCAT22(*(int *)(iVar1 + 0xcb8),piVar2);
  if (*(int *)(iVar1 + 0xcb8) == 0 && piVar2 == (int *)0x0) goto LAB_1000_1fbd;
  if ((int *)0xbfff < param_5) {
LAB_1000_228b:
    uVar3 = (undefined2)((ulong)local_6 >> 0x10);
    local_12 = (code *)((int *)local_6)[3];
    local_10 = (code *)((int *)local_6)[4];
    piVar5 = (int *)CONCAT22(param_4,param_3);
    goto LAB_1000_219f;
  }
LAB_1000_206e:
  local_12 = (code *)piVar2[3];
  local_10 = (code *)piVar2[4];
  uVar3 = 0x1000;
  switch(piVar2[2]) {
  case 1:
    uVar3 = 0x1008;
    piVar5 = (int *)FUN_1008_406c(param_4);
    goto LAB_1000_20e5;
  case 2:
    piVar5 = (int *)CONCAT22(param_4,in_stack_0000ffb4);
    goto LAB_1000_20e5;
  case 3:
  case 6:
    piVar5 = (int *)FUN_1000_1572(param_4);
    goto LAB_1000_2102;
  case 4:
    FUN_1008_4026((undefined2 *)&local_1c,unaff_SS);
    FUN_1000_136a(local_38,unaff_SS);
    local_18 = param_4;
    local_24 = param_2;
    puVar6 = (undefined2 *)FUN_1000_1584((uint)param_2);
    if (puVar6 == (undefined2 *)0x0) {
      puVar6 = (undefined2 *)CONCAT22(unaff_SS,local_38);
    }
    local_8 = (undefined2 *)puVar6;
    uVar3 = (*local_12)(0x1000,param_1,param_3,puVar6,&local_1c);
    local_18 = 0;
    local_24 = (int *)0x0;
    FUN_1000_1946(local_38,unaff_SS);
    FUN_1008_410a(&local_1c,unaff_SS);
    return uVar3;
  case 5:
    uVar7 = FUN_1000_1572((uint)param_2);
    piVar5 = (int *)CONCAT22(param_4,(int *)((ulong)uVar7 >> 0x10));
LAB_1000_2102:
    uVar3 = 0x1000;
LAB_1000_20e5:
    uVar3 = (*local_12)(uVar3,param_1,piVar5);
    return uVar3;
  case 7:
  case 0x1e:
    goto switchD_1000_208f_caseD_7;
  case 8:
    piVar5 = (int *)CONCAT22(param_4,param_3);
    goto LAB_1000_219b;
  case 9:
    piVar5 = (int *)CONCAT22(param_4,param_2);
    uVar7 = FUN_1000_3b68((uint)param_3);
    param_2 = (int *)((ulong)uVar7 >> 0x10);
LAB_1000_219b:
    unaff_CS = 0x1000;
LAB_1000_219f:
    uVar3 = (*local_12)(unaff_CS,param_1,param_2,piVar5);
    return uVar3;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    goto LAB_1000_21c7;
  case 0xd:
    goto switchD_1000_208f_caseD_d;
  case 0xe:
  case 0xf:
    goto switchD_1000_208f_caseD_d;
  case 0x10:
  case 0x21:
  case 0x1b:
  case 0x20:
LAB_1000_21c7:
    uVar3 = 0x1000;
    break;
  case 0x11:
    FUN_1000_1572((uint)param_2);
    in_stack_0000ffb2 = param_3;
    goto LAB_1000_21ef;
  case 0x12:
    uVar3 = 0x1008;
    FUN_1008_406c(param_4);
    break;
  case 0x13:
    uVar3 = 0x1000;
    FUN_1000_3b68(param_4);
    break;
  case 0x14:
    FUN_1000_3b68(param_4);
    goto switchD_1000_208f_caseD_d;
  case 0x15:
    goto LAB_1000_21ef;
  case 0x16:
    FUN_1000_1572(param_4);
switchD_1000_208f_caseD_d:
LAB_1000_21d2:
    uVar3 = 0x1000;
    break;
  case 0x17:
    FUN_1000_1572(param_4);
    goto LAB_1000_21c7;
  case 0x18:
    goto LAB_1000_21ef;
  case 0x19:
    FUN_1000_1572((uint)param_2);
    goto LAB_1000_21d2;
  case 0x1a:
    in_stack_0000ffb2 = param_3;
LAB_1000_21ef:
    uVar3 = 0x1000;
    FUN_1000_1572((uint)in_stack_0000ffb2);
    break;
  case 0x1c:
    (*local_12)(0x1000,param_1,param_2,param_3,param_4);
    return 1;
  case 0x1d:
switchD_1000_208f_caseD_7:
    piVar5 = (int *)CONCAT22(param_3,param_2);
    goto LAB_1000_20e5;
  case 0x1f:
    uVar3 = (*local_12)(0x1000,param_1);
    return uVar3;
  default:
    goto LAB_1000_22d8;
  }
  (*local_12)(uVar3,param_1);
LAB_1000_22d8:
  return 0;
}



/* ==== FUN_1000_22de @ 1000:22de ==== 
 * signature: undefined2 __stdcall16far FUN_1000_22de(undefined4 * param_1, uint param_2, uint param_3, int param_4)
 * body: 1000:22de-1000:2352
 */

undefined2 __stdcall16far FUN_1000_22de(undefined4 *param_1,uint param_2,uint param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 *puVar4;
  uint local_8;
  
  local_8 = param_3;
  if (param_4 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    local_8 = param_2;
  }
  else {
    if (*(int *)((undefined4 *)param_1 + 5) == DAT_1010_01b6) {
      return 1;
    }
    unaff_CS = 0x1000;
    puVar4 = (undefined4 *)FUN_1000_1584(param_2);
    if (puVar4 != (undefined4 *)0x0) {
      unaff_CS = 0x1000;
      iVar2 = FUN_1000_29be((undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  uVar3 = (*(code *)*puVar1)(unaff_CS,param_1,0,0,0,0,local_8,param_4);
  return uVar3;
}



/* ==== FUN_1000_2354 @ 1000:2354 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2354(uint param_1, uint param_2)
 * body: 1000:2354-1000:237d
 */

undefined2 __stdcall16far FUN_1000_2354(uint param_1,uint param_2)

{
  do {
    if (param_1 == param_2) {
      return 1;
    }
    param_1 = FUN_1008_51f0(param_1);
  } while (param_1 != 0);
  return 0;
}



/* ==== FUN_1000_237e @ 1000:237e ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_237e(int param_1, undefined2 param_2)
 * body: 1000:237e-1000:23f9
 */

undefined4 * __stdcall16far FUN_1000_237e(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint in_stack_0000fff0;
  undefined2 uVar6;
  undefined2 local_4;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x16) == 0) {
      uVar6 = *(undefined2 *)(param_1 + 0x14);
      in_stack_0000fff0 = GETPARENT();
    }
    else {
      uVar6 = *(undefined2 *)(param_1 + 0x16);
    }
    puVar5 = (undefined4 *)FUN_1000_1572(in_stack_0000fff0);
    local_4 = (undefined2)((ulong)puVar5 >> 0x10);
    while (puVar4 = (undefined4 *)puVar5, puVar5 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar5 + 0x68);
      iVar2 = (*(code *)*puVar1)(0x1000,puVar5,uVar6);
      if (iVar2 != 0) goto LAB_1000_23f5;
      if (*(int *)((int)puVar4 + 0x16) == 0) {
        uVar6 = *(undefined2 *)(puVar4 + 5);
        uVar3 = GETPARENT(0x1000);
      }
      else {
        uVar3 = *(uint *)((int)puVar4 + 0x16);
      }
      puVar5 = (undefined4 *)FUN_1000_1572(uVar3);
      local_4 = (undefined2)((ulong)puVar5 >> 0x10);
    }
  }
  puVar4 = (undefined4 *)0x0;
  local_4 = 0;
LAB_1000_23f5:
  return (undefined4 *)CONCAT22(local_4,puVar4);
}



/* ==== FUN_1000_23fa @ 1000:23fa ==== 
 * signature: undefined4 __stdcall16far FUN_1000_23fa(int param_1, int param_2)
 * body: 1000:23fa-1000:2437
 */

undefined4 __stdcall16far FUN_1000_23fa(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((param_2 == 0 && param_1 == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x14);
    do {
      uVar2 = uVar1;
      uVar1 = FUN_1008_51f0(uVar2);
    } while (uVar1 != 0);
    uVar3 = FUN_1000_1572(uVar2);
  }
  return uVar3;
}



/* ==== FUN_1000_2438 @ 1000:2438 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_2438(undefined4 * param_1)
 * body: 1000:2438-1000:24a4
 */

undefined4 * __stdcall16far FUN_1000_2438(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 local_8;
  
  if ((param_1 == (undefined4 *)0x0) || (*(int *)((undefined4 *)param_1 + 5) == 0)) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x68);
    iVar3 = (*(code *)*puVar1)();
    puVar4 = param_1;
    if (iVar3 == 0) {
      param_1 = FUN_1000_237e((int)(undefined4 *)param_1,param_1._2_2_);
      puVar4 = param_1;
    }
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      local_8 = (undefined2)((ulong)puVar2 >> 0x10);
      puVar4 = FUN_1000_237e((int)(undefined4 *)puVar2,local_8);
      param_1 = puVar2;
    }
  }
  return param_1;
}



/* ==== FUN_1000_24a6 @ 1000:24a6 ==== 
 * signature: long __stdcall16far FUN_1000_24a6(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:24a6-1000:252c
 */

long __stdcall16far FUN_1000_24a6(int param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  long lVar4;
  undefined2 uVar5;
  
  uVar3 = 0x1190;
  uVar5 = param_3;
  uVar1 = GETDLGITEM(unaff_CS,param_2);
  if (uVar1 != 0) {
    iVar2 = GETTOPWINDOW(0x1190,uVar1,uVar5);
    if ((iVar2 != 0) && (lVar4 = FUN_1000_24a6(param_1,param_2,uVar1), lVar4 != 0)) {
      return lVar4;
    }
    if (param_1 == 0) {
      lVar4 = FUN_1000_1572(uVar1);
      return lVar4;
    }
    uVar3 = 0x1000;
    lVar4 = FUN_1000_1584(uVar1);
    if (lVar4 != 0) {
      return lVar4;
    }
  }
  iVar2 = GETTOPWINDOW(uVar3,param_3);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    lVar4 = FUN_1000_24a6(param_1,param_2,iVar2);
    if (lVar4 != 0) break;
    iVar2 = GETNEXTWINDOW(0x1000,2);
  }
  return lVar4;
}



/* ==== FUN_1000_252e @ 1000:252e ==== 
 * signature: undefined __stdcall16far FUN_1000_252e(int param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5, int param_6, undefined2 param_7)
 * body: 1000:252e-1000:25bc
 */

void __stdcall16far
FUN_1000_252e(int param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,int param_6,
             undefined2 param_7)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  uVar1 = GETTOPWINDOW();
  while (uVar1 != 0) {
    if (param_1 == 0) {
      uVar3 = 0x1190;
      SENDMESSAGE(0x1190,param_3,param_4,param_5,param_6);
    }
    else {
      uVar3 = 0x1000;
      puVar5 = (undefined4 *)FUN_1000_1584(uVar1);
      if (puVar5 != (undefined4 *)0x0) {
        uVar3 = 0x1000;
        FUN_1000_140e(param_3,param_4,param_5,param_6,*(undefined2 *)((undefined4 *)puVar5 + 5),
                      puVar5);
      }
    }
    uVar4 = uVar3;
    if (param_2 != 0) {
      uVar4 = 0x1190;
      iVar2 = GETTOPWINDOW(uVar3,uVar1,param_7);
      if (iVar2 != 0) {
        uVar4 = 0x1000;
        FUN_1000_252e(param_1,param_2,param_3,param_4,param_5,param_6,uVar1);
      }
    }
    uVar1 = GETNEXTWINDOW(uVar4,2);
  }
  return;
}



/* ==== FUN_1000_25be @ 1000:25be ==== 
 * signature: undefined __stdcall16far FUN_1000_25be(void)
 * body: 1000:25be-1000:25c3
 */

void __stdcall16far FUN_1000_25be(void)

{
  return;
}



/* ==== FUN_1000_25c4 @ 1000:25c4 ==== 
 * signature: undefined __stdcall16far FUN_1000_25c4(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:25c4-1000:260c
 */

void __stdcall16far
FUN_1000_25c4(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar2 = (*(code *)*puVar1)();
  if (lVar2 != 0) {
    param_5 = 2;
  }
  SETSCROLLPOS(unaff_CS,param_3,param_4,param_5);
  return;
}



/* ==== FUN_1000_260e @ 1000:260e ==== 
 * signature: undefined __stdcall16far FUN_1000_260e(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:260e-1000:2650
 */

void __stdcall16far FUN_1000_260e(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar2 = (*(code *)*puVar1)();
  if (lVar2 != 0) {
    param_3 = 2;
  }
  GETSCROLLPOS(unaff_CS,param_3);
  return;
}



/* ==== FUN_1000_2652 @ 1000:2652 ==== 
 * signature: undefined __stdcall16far FUN_1000_2652(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:2652-1000:269c
 */

void __stdcall16far
FUN_1000_2652(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar2 = (*(code *)*puVar1)();
  if (lVar2 != 0) {
    param_5 = 2;
  }
  SETSCROLLRANGE(unaff_CS,param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_1000_269e @ 1000:269e ==== 
 * signature: undefined __stdcall16far FUN_1000_269e(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:269e-1000:26eb
 */

void __stdcall16far
FUN_1000_269e(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar2 = (*(code *)*puVar1)();
  if (lVar2 != 0) {
    param_6 = 2;
  }
  GETSCROLLRANGE(unaff_CS,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ==== FUN_1000_26ec @ 1000:26ec ==== 
 * signature: undefined __stdcall16far FUN_1000_26ec(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:26ec-1000:2767
 */

void __stdcall16far
FUN_1000_26ec(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  if (param_4 == 3) {
    FUN_1000_26ec(param_1,param_2,param_3,0);
    FUN_1000_26ec(param_1,param_2,param_3,1);
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x40);
    lVar2 = (*(code *)*puVar1)();
    if (lVar2 == 0) {
      SHOWSCROLLBAR(unaff_CS,param_3,param_4);
    }
    else {
      ENABLEWINDOW(unaff_CS,param_3);
    }
  }
  return;
}



/* ==== FUN_1000_2768 @ 1000:2768 ==== 
 * signature: undefined __stdcall16far FUN_1000_2768(undefined4 param_1, int * param_2, int param_3, int * param_4, int param_5, uint param_6, uint param_7, uint param_8)
 * body: 1000:2768-1000:28ad
 */

void __stdcall16far
FUN_1000_2768(undefined4 param_1,int *param_2,int param_3,int *param_4,int param_5,uint param_6,
             uint param_7,uint param_8)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  int unaff_SS;
  long lVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  uint local_4;
  
  local_8 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_3 == 0 && param_2 == (int *)0x0) {
    uVar9 = *(undefined2 *)((int)param_1 + 0x14);
    uVar5 = 0x1190;
    GETCLIENTRECT(unaff_CS,&local_10,unaff_SS);
  }
  else {
    uVar9 = 0x1010;
    local_10 = *param_2;
    local_e = param_2[1];
    local_c = param_2[2];
    local_a = param_2[3];
    uVar5 = unaff_CS;
  }
  if (param_5 == 1) {
    local_12 = 0;
  }
  else {
    local_12 = BEGINDEFERWINDOWPOS(uVar5,8,uVar9);
    uVar5 = 0x1190;
  }
  uVar2 = GETTOPWINDOW(uVar5,*(undefined2 *)((int)param_1 + 0x14));
  local_4 = uVar2;
  do {
    uVar3 = local_8;
    uVar4 = 0x1190;
    if (uVar2 == 0) {
      if (param_5 == 1) {
        COPYRECT(0x1190,&local_10,unaff_SS,(int *)param_4);
      }
      else {
        if ((param_6 != 0) && (local_8 != 0)) {
          puVar8 = (undefined4 *)FUN_1000_1572(local_8);
          local_4 = (uint)((ulong)puVar8 >> 0x10);
          if (param_5 == 2) {
            uVar4 = (undefined2)((ulong)param_4 >> 0x10);
            local_10 = local_10 + *param_4;
            local_e = local_e + ((int *)param_4)[1];
            local_c = local_c - ((int *)param_4)[2];
            local_a = local_a - ((int *)param_4)[3];
          }
          puVar1 = (undefined2 *)((int)*puVar8 + 0x3c);
          (*(code *)*puVar1)(0x1000,puVar8,0,&local_10);
          uVar4 = 0x1000;
          FUN_1000_28ae(&local_12,unaff_SS,uVar3,&local_10,unaff_SS);
        }
        ENDDEFERWINDOWPOS(uVar4,local_12);
      }
      return;
    }
    uVar4 = 0x1190;
    uVar3 = GETDLGCTRLID(0x1190,uVar2);
    if (uVar3 != param_6) {
      if ((param_8 <= uVar3) && (uVar3 <= param_7)) {
        uVar4 = 0x1000;
        lVar6 = FUN_1000_1584(uVar2);
        if (lVar6 != 0) {
          SENDMESSAGE(0x1000,&local_12,unaff_SS,0,0x361);
          uVar2 = local_8;
          goto LAB_1000_2815;
        }
      }
      uVar7 = GETWINDOWLONG(uVar4,0xfff0);
      SETWINDOWLONG(0x1190,(int)uVar7,(uint)((ulong)uVar7 >> 0x10) | 0x400,uVar2);
      uVar2 = local_8;
    }
LAB_1000_2815:
    local_8 = uVar2;
    uVar2 = GETNEXTWINDOW(0x1190,2);
  } while( true );
}



/* ==== FUN_1000_28ae @ 1000:28ae ==== 
 * signature: undefined __cdecl16far FUN_1000_28ae(undefined2 * param_1, int param_2, undefined2 param_3, int * param_4, undefined2 param_5)
 * body: 1000:28ae-1000:2964
 */

void __cdecl16far
FUN_1000_28ae(undefined2 *param_1,int param_2,undefined2 param_3,int *param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined2 local_4;
  
  local_4 = GETPARENT();
  GETWINDOWRECT(0x1190,local_c,unaff_SS);
  SCREENTOCLIENT(0x1190,local_c,unaff_SS);
  SCREENTOCLIENT(0x1190,local_8,unaff_SS);
  iVar1 = EQUALRECT(0x1190,param_4,param_5,local_c);
  if (iVar1 == 0) {
    if (param_2 == 0 && param_1 == (undefined2 *)0x0) {
      SETWINDOWPOS(0x1190,0x14,param_4[3] - param_4[1],param_4[2] - *param_4,param_4[1],*param_4,0);
    }
    else {
      uVar2 = DEFERWINDOWPOS(0x1190,0x14,param_4[3] - param_4[1],param_4[2] - *param_4,param_4[1],
                             *param_4,0,param_3);
      *param_1 = uVar2;
    }
  }
  return;
}



/* ==== FUN_1000_2966 @ 1000:2966 ==== 
 * signature: undefined __stdcall16far FUN_1000_2966(undefined4 param_1)
 * body: 1000:2966-1000:2989
 */

void __stdcall16far FUN_1000_2966(undefined4 param_1)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = *(undefined2 *)((int)param_1 + 0x14);
  uVar1 = GETWINDOWLONG(unaff_CS,0xfff0);
  ADJUSTWINDOWRECT(0x1190,0,uVar1,uVar2);
  return;
}



/* ==== FUN_1000_298a @ 1000:298a ==== 
 * signature: undefined __stdcall16far FUN_1000_298a(undefined4 * param_1, undefined2 param_2)
 * body: 1000:298a-1000:29bd
 */

void __stdcall16far FUN_1000_298a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1000_29be @ 1000:29be ==== 
 * signature: undefined __stdcall16far FUN_1000_29be(undefined4 * param_1, undefined2 param_2)
 * body: 1000:29be-1000:29ed
 */

void __stdcall16far FUN_1000_29be(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 100);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1000_29ee @ 1000:29ee ==== 
 * signature: undefined2 __stdcall16far FUN_1000_29ee(void)
 * body: 1000:29ee-1000:29f2
 */

undefined2 __stdcall16far FUN_1000_29ee(void)

{
  return 0;
}



/* ==== FUN_1000_29f4 @ 1000:29f4 ==== 
 * signature: undefined __stdcall16far FUN_1000_29f4(undefined4 * param_1, undefined2 param_2, uint param_3, undefined2 param_4, int param_5)
 * body: 1000:29f4-1000:2a33
 */

void __stdcall16far
FUN_1000_29f4(undefined4 *param_1,undefined2 param_2,uint param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1000_1584(param_3);
  if ((puVar2 != (undefined4 *)0x0) &&
     (((param_5 == 1 || (param_5 == 2)) &&
      (iVar1 = FUN_1000_29be((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10)), iVar1 != 0)))) {
    return;
  }
  FUN_1000_152c(param_1,param_2);
  return;
}



/* ==== FUN_1000_2a34 @ 1000:2a34 ==== 
 * signature: undefined __stdcall16far FUN_1000_2a34(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1000:2a34-1000:2a60
 */

void __stdcall16far
FUN_1000_2a34(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if ((param_4 != 0 || param_3 != (undefined4 *)0x0) &&
     (iVar1 = FUN_1000_29be(param_3,param_4), iVar1 != 0)) {
    return;
  }
  FUN_1000_152c(param_1,param_2);
  return;
}



/* ==== FUN_1000_2a62 @ 1000:2a62 ==== 
 * signature: undefined __stdcall16far FUN_1000_2a62(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1000:2a62-1000:2a8e
 */

void __stdcall16far
FUN_1000_2a62(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if ((param_4 != 0 || param_3 != (undefined4 *)0x0) &&
     (iVar1 = FUN_1000_29be(param_3,param_4), iVar1 != 0)) {
    return;
  }
  FUN_1000_152c(param_1,param_2);
  return;
}



/* ==== FUN_1000_2a90 @ 1000:2a90 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2a90(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1000:2a90-1000:2abb
 */

undefined2 __stdcall16far
FUN_1000_2a90(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 local_6;
  
  iVar1 = FUN_1000_29be(param_4,param_5);
  if (iVar1 == 0) {
    local_6 = FUN_1000_152c(param_1,param_2);
  }
  return local_6;
}



/* ==== FUN_1000_2abc @ 1000:2abc ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2abc(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:2abc-1000:2b61
 */

undefined2 __stdcall16far FUN_1000_2abc(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined1 local_26 [18];
  undefined2 local_14 [5];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1000_2b62(local_14,param_3,param_1,param_2);
  local_a = 0;
  local_4 = DAT_1010_01b6;
  DAT_1010_01b6 = *(undefined2 *)(param_1 + 5);
  FUN_1000_5026(&local_30);
  iVar2 = CATCH(0x1000,local_26);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x50);
    (*(code *)*puVar1)(0x1190,param_1,param_2,local_14);
    local_a = 1;
  }
  else {
    iVar2 = FUN_1000_5092(0x2b2,0x1010);
    if (iVar2 == 0) {
      local_8 = local_2e;
      local_6 = local_2c;
      FUN_1000_adae(0xffff,0x10,0xf108);
    }
    else {
      local_8 = local_2e;
      local_6 = local_2c;
    }
  }
  FUN_1000_504a();
  DAT_1010_01b6 = local_4;
  return local_a;
}



/* ==== FUN_1000_2b62 @ 1000:2b62 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_2b62(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:2b62-1000:2b83
 */

undefined2 * __stdcall16far
FUN_1000_2b62(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = 0;
  return param_1;
}



/* ==== FUN_1000_2b84 @ 1000:2b84 ==== 
 * signature: int __stdcall16far FUN_1000_2b84(undefined4 param_1, int param_2, int param_3)
 * body: 1000:2b84-1000:2c63
 */

int __stdcall16far FUN_1000_2b84(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  long lVar4;
  undefined2 uVar5;
  undefined4 local_12;
  int local_c;
  
  uVar3 = DAT_1010_04a0;
  local_c = 1;
  if (((param_3 != 0 || param_2 != 0) &&
      (uVar5 = DAT_1010_04a0, iVar2 = FINDRESOURCE(unaff_CS,0xf0,0,param_2,param_3), iVar2 != 0)) &&
     (iVar2 = LOADRESOURCE(0x1190,iVar2), iVar2 != 0)) {
    local_12 = (int *)LOCKRESOURCE(0x1190,iVar2,uVar3,uVar5);
    while ((local_c != 0 && (uVar3 = (undefined2)((ulong)local_12 >> 0x10), *local_12 != 0))) {
      iVar1 = ((int *)local_12)[2];
      lVar4 = SENDDLGITEMMESSAGE(0x1190,(int *)local_12 + 4,uVar3,0,((int *)local_12)[1],*local_12);
      if (lVar4 == -1) {
        local_c = 0;
      }
      local_12 = (int *)CONCAT22(uVar3,(int *)((int)((int *)local_12 + 4) + iVar1));
    }
    GLOBALUNLOCK(0x1190,iVar2);
    FREERESOURCE(0x1190,iVar2);
  }
  if (local_c != 0) {
    FUN_1000_252e(0,0,0,0,0,0x364,*(undefined2 *)((int)param_1 + 0x14));
  }
  return local_c;
}



/* ==== FUN_1000_2c64 @ 1000:2c64 ==== 
 * signature: undefined __stdcall16far FUN_1000_2c64(undefined4 param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1000:2c64-1000:2d1c
 */

void __stdcall16far
FUN_1000_2c64(undefined4 param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  uint uVar1;
  int unaff_SS;
  undefined4 local_3e;
  undefined2 local_3a;
  undefined2 *local_2e;
  undefined2 local_20 [10];
  int local_c;
  int local_4;
  
  FUN_1000_3fa4((undefined2 *)&local_3e,unaff_SS);
  FUN_1000_136a(local_20,unaff_SS);
  local_c = GETTOPWINDOW(0x1000,*(undefined2 *)((int)param_1 + 0x14));
  do {
    if (local_c == 0) {
      FUN_1000_1946(local_20,unaff_SS);
      return;
    }
    local_3a = GETDLGCTRLID(0x1190,local_c);
    local_2e = local_20;
    local_4 = param_2;
    if (param_2 != 0) {
      uVar1 = SENDMESSAGE();
      if ((uVar1 & 0x2000) != 0) {
        uVar1 = GETWINDOWLONG(0x1190,0xfff0);
        uVar1 = uVar1 & 0xf;
        if ((((uVar1 != 3) && (uVar1 != 6)) && (uVar1 != 7)) && (uVar1 != 9)) goto LAB_1000_2ce9;
      }
      local_4 = 0;
    }
LAB_1000_2ce9:
    FUN_1000_420e((undefined4 *)CONCAT22(unaff_SS,&local_3e),local_4,param_3,param_4);
    local_c = GETNEXTWINDOW(0x1000,2);
  } while( true );
}



/* ==== FUN_1000_2d1e @ 1000:2d1e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2d1e(void)
 * body: 1000:2d1e-1000:2d22
 */

undefined2 __stdcall16far FUN_1000_2d1e(void)

{
  return 0;
}



/* ==== FUN_1000_2d24 @ 1000:2d24 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2d24(void)
 * body: 1000:2d24-1000:2d29
 */

undefined2 __stdcall16far FUN_1000_2d24(void)

{
  return 1;
}



/* ==== FUN_1000_2d2a @ 1000:2d2a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2d2a(undefined4 param_1)
 * body: 1000:2d2a-1000:2d4e
 */

undefined2 __stdcall16far FUN_1000_2d2a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)((int)param_1 + 0x3c);
  if (((iVar1 == 0) || (iVar1 == -0x1ffe)) || (iVar1 == -0x1fff)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_1000_2d50 @ 1000:2d50 ==== 
 * signature: undefined __cdecl16far FUN_1000_2d50(void)
 * body: 1000:2d50-1000:2d86
 */

void __cdecl16far FUN_1000_2d50(void)

{
  FUN_1000_759a((undefined2 *)0xc54,0x1010);
  FUN_1000_759a((undefined2 *)0xc3e,0x1010);
  FUN_1000_1946((undefined2 *)0xc10,0x1010);
  FUN_1000_1946((undefined2 *)0xbf4,0x1010);
  FUN_1000_1946((undefined2 *)0xbd8,0x1010);
  FUN_1000_1946((undefined2 *)0xbbc,0x1010);
  return;
}



/* ==== FUN_1000_2d88 @ 1000:2d88 ==== 
 * signature: undefined __cdecl16far FUN_1000_2d88(void)
 * body: 1000:2d88-1000:2d96
 */

void __cdecl16far FUN_1000_2d88(void)

{
  FUN_1008_a9c4(0x2d50,0x1000);
  return;
}



/* ==== FUN_1000_2d98 @ 1000:2d98 ==== 
 * signature: undefined __cdecl16far FUN_1000_2d98(void)
 * body: 1000:2d98-1000:2dac
 */

void __cdecl16far FUN_1000_2d98(void)

{
  FUN_1000_133c();
  FUN_1000_1556();
  FUN_1000_1ee8();
  FUN_1000_2d88();
  return;
}



/* ==== FUN_1000_2dae @ 1000:2dae ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_2dae(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:2dae-1000:2dd9
 */

undefined2 * __stdcall16far FUN_1000_2dae(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_1946(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_2dda @ 1000:2dda ==== 
 * signature: undefined2 __cdecl16far FUN_1000_2dda(void)
 * body: 1000:2dda-1000:2f38
 */

undefined2 __cdecl16far FUN_1000_2dda(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  uint *puVar5;
  uint uVar6;
  uint extraout_DX;
  uint extraout_DX_00;
  bool bVar7;
  uint local_4;
  
  uVar2 = DAT_1010_049c;
  uVar1 = DAT_1010_049a;
  if (DAT_1010_04a8 != 0 || DAT_1010_04a6 != 0) {
    bVar7 = DAT_1010_04a6 == 0;
    DAT_1010_04a6 = DAT_1010_04a6 + -1;
    DAT_1010_04a8 = DAT_1010_04a8 - (uint)bVar7;
    if (DAT_1010_04a8 == 0 && DAT_1010_04a6 == 0) {
      uVar6 = DAT_1010_049c | DAT_1010_049a;
      if (uVar6 != 0) {
        if (*(int *)(DAT_1010_049a + 0xa0) != 0 || *(int *)(DAT_1010_049a + 0x9e) != 0) {
          (*(code *)*(undefined2 *)(DAT_1010_049a + 0x9e))();
          uVar6 = extraout_DX;
        }
        if (*(int *)(uVar1 + 0xa4) != 0 || *(int *)(uVar1 + 0xa2) != 0) {
          (*(code *)*(undefined2 *)(uVar1 + 0xa2))();
          uVar6 = extraout_DX_00;
        }
      }
      FUN_1008_4d0c();
      FUN_1008_4062();
      FUN_1000_3b5e();
      FUN_1000_1568();
      if ((uVar2 != 0 || uVar1 != 0) &&
         (((*(int *)(uVar1 + 0x98) == 0 && *(int *)(uVar1 + 0x96) == 0 ||
           (uVar3 = FUN_1008_a87c(CONCAT22(*(undefined2 *)(uVar1 + 0x98),
                                           *(undefined2 *)(uVar1 + 0x96))),
           uVar3 < *(uint *)(uVar1 + 0x94))) && (*(int *)(uVar1 + 0x94) != 0)))) {
        local_4 = 0;
        if (*(int *)(uVar1 + 0x98) != 0 || *(int *)(uVar1 + 0x96) != 0) {
          local_4 = FUN_1008_a87c(CONCAT22(*(undefined2 *)(uVar1 + 0x98),
                                           *(undefined2 *)(uVar1 + 0x96)));
          FUN_1008_9a5c(CONCAT22(*(undefined2 *)(uVar1 + 0x98),*(undefined2 *)(uVar1 + 0x96)));
        }
        uVar4 = FUN_1008_9df0(0,0);
        uVar3 = uVar6;
        puVar5 = FUN_1008_9a7d(*(uint *)(uVar1 + 0x94));
        *(undefined2 *)(uVar1 + 0x96) = puVar5;
        *(uint *)(uVar1 + 0x98) = uVar3;
        if ((uVar3 == 0 && *(int *)(uVar1 + 0x96) == 0) && (local_4 != 0)) {
          puVar5 = FUN_1008_9a7d(local_4);
          *(undefined2 *)(uVar1 + 0x96) = puVar5;
          *(uint *)(uVar1 + 0x98) = uVar3;
        }
        FUN_1008_9df0(uVar4,uVar6);
      }
    }
  }
  if (DAT_1010_04a8 == 0 && DAT_1010_04a6 == 0) {
    return 0;
  }
  return 1;
}



/* ==== FUN_1000_2f3a @ 1000:2f3a ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_2f3a(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:2f3a-1000:2f81
 */

undefined2 * __stdcall16far
FUN_1000_2f3a(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  FUN_1000_7496(param_1,0x1010,10);
  FUN_1000_7496(param_1 + 0xb,0x1010,4);
  FUN_1000_74de((int)(param_1 + 0xb),0x1010,7);
  param_1[0x16] = param_4;
  param_1[0x17] = param_5;
  param_1[0x18] = param_3;
  param_1[0x19] = param_2;
  return param_1;
}



/* ==== FUN_1000_2f82 @ 1000:2f82 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_2f82(int param_1, uint param_2)
 * body: 1000:2f82-1000:304d
 */

undefined4 __stdcall16far FUN_1000_2f82(int param_1,uint param_2)

{
  undefined4 uVar1;
  bool bVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 *puVar3;
  undefined2 in_DX;
  undefined2 uVar4;
  uint *puVar5;
  undefined2 unaff_SS;
  int local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_6;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    bVar2 = FUN_1000_7748(param_1,0x1010,(int *)CONCAT22(unaff_SS,&local_12),param_2);
    if (CONCAT11(extraout_AH,bVar2) == 0) {
      bVar2 = FUN_1000_7748(param_1 + 0x16,0x1010,(int *)CONCAT22(unaff_SS,&local_12),param_2);
      if (CONCAT11(extraout_AH_00,bVar2) == 0) {
        local_e = FUN_1008_9df0(0x52be,0x1008);
        local_c = in_DX;
        local_6 = FUN_1000_06aa(*(int *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x2e));
        uVar4 = (undefined2)((ulong)local_6 >> 0x10);
        puVar3 = FUN_1000_778a(param_1 + 0x16,0x1010,param_2);
        *puVar3 = (int)local_6;
        puVar3[1] = local_6._2_2_;
        FUN_1008_9df0(local_e,local_c);
        puVar5 = (uint *)(*(int *)(param_1 + 0x30) + (int)local_6);
        *puVar5 = param_2;
        if (*(int *)(param_1 + 0x32) != 2) {
          return local_6;
        }
        puVar5[1] = param_2;
        return local_6;
      }
      *(uint *)(*(int *)(param_1 + 0x30) + local_12) = param_2;
    }
    uVar1 = CONCAT22(local_10,local_12);
  }
  return uVar1;
}



/* ==== FUN_1000_304e @ 1000:304e ==== 
 * signature: undefined __stdcall16far FUN_1000_304e(undefined2 param_1, uint param_2)
 * body: 1000:304e-1000:3060
 */

void __stdcall16far FUN_1000_304e(undefined2 param_1,uint param_2)

{
  FUN_1000_782c(CONCAT22(0x1010,param_1),param_2);
  return;
}



/* ==== FUN_1000_3062 @ 1000:3062 ==== 
 * signature: undefined __stdcall16far FUN_1000_3062(int param_1)
 * body: 1000:3062-1000:30f6
 */

void __stdcall16far FUN_1000_3062(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 unaff_SS;
  int local_10;
  int local_e;
  undefined4 *local_c;
  int local_a;
  int local_8 [2];
  int local_4;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    local_10 = 0;
  }
  else {
    local_10 = -1;
  }
  local_e = local_10 >> 0xf;
  while (local_e != 0 || local_10 != 0) {
    FUN_1000_78c6(param_1 + 0x16,0x1010,(int *)CONCAT22(unaff_SS,&local_c),
                  (int *)CONCAT22(unaff_SS,local_8),(int *)CONCAT22(unaff_SS,&local_10));
    puVar2 = (undefined2 *)(*(int *)(param_1 + 0x30) + (int)local_c);
    *puVar2 = 0;
    if (*(int *)(param_1 + 0x32) == 2) {
      puVar2[1] = 0;
    }
    local_4 = local_a;
    if (local_a != 0 || local_c != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*local_c + 4);
      (*(code *)*puVar1)(0x1000,local_c,local_a);
    }
  }
  FUN_1000_7546(param_1 + 0x16,0x1010);
  return;
}



/* ==== FUN_1000_30f8 @ 1000:30f8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_30f8(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1000:30f8-1000:3191
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
FUN_1000_30f8(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_8;
  
  local_8 = 0xffff;
  iVar1 = FUN_1000_6dbe(param_1,param_2,param_3,param_4,param_5);
  if ((iVar1 != 0) &&
     ((param_4 != 0 ||
      (iVar1 = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x38))
                         (0x1000,(int *)_DAT_1010_049a,(int)((ulong)_DAT_1010_049a >> 0x10)),
      iVar1 != 0)))) {
    iVar1 = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x3c))
                      (0x1000,(int *)_DAT_1010_049a,(int)((ulong)_DAT_1010_049a >> 0x10));
    uVar2 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
    if (iVar1 == 0) {
      local_8 = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x50))
                          (0x1000,(int *)_DAT_1010_049a,uVar2);
    }
    else {
      local_8 = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x40))
                          (0x1000,(int *)_DAT_1010_049a,uVar2);
    }
  }
  FUN_1000_70fe();
  return local_8;
}



/* ==== FUN_1000_3192 @ 1000:3192 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_3192(undefined2 param_1, undefined2 param_2, uint param_3, int param_4, uint param_5)
 * body: 1000:3192-1000:3275
 */

undefined4 __stdcall16far
FUN_1000_3192(undefined2 param_1,undefined2 param_2,uint param_3,int param_4,uint param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined1 local_32 [18];
  undefined2 local_20 [9];
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 *local_6;
  
  if ((param_4 == 0x30) || (param_4 == 0x110)) {
    local_6 = (undefined4 *)FUN_1000_1584(param_5);
    local_c = 0;
    local_e = 0;
    puVar5 = local_20;
    puVar4 = (undefined2 *)&DAT_1010_0c2c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    *(uint *)&DAT_1010_0c2c = param_5;
    *(int *)&DAT_1010_0c2e = param_4;
    *(uint *)&DAT_1010_0c30 = param_3;
    *(undefined2 *)&DAT_1010_0c32 = param_1;
    *(undefined2 *)&DAT_1010_0c34 = param_2;
    FUN_1000_5026(&local_3c);
    iVar3 = CATCH(0x1000,local_32);
    if (iVar3 == 0) {
      if (param_4 == 0x30) {
        uVar6 = FUN_1008_4d16(param_3);
        puVar1 = (undefined2 *)((int)*local_6 + 0x74);
        (*(code *)*puVar1)(0x1008,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),uVar6);
      }
      else {
        puVar1 = (undefined2 *)((int)*local_6 + 0x70);
        local_e = (*(code *)*puVar1)(0x1190,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
        local_c = local_e >> 0xf;
      }
    }
    else {
      local_a = local_3a;
      local_8 = local_38;
      ENDDIALOG(0x1190,3);
    }
    FUN_1000_504a();
    puVar4 = (undefined2 *)&DAT_1010_0c2c;
    puVar5 = local_20;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
  }
  else {
    local_e = 0;
    local_c = 0;
  }
  return CONCAT22(local_c,local_e);
}



/* ==== FUN_1000_3276 @ 1000:3276 ==== 
 * signature: undefined __cdecl16far FUN_1000_3276(void)
 * body: 1000:3276-1000:3282
 */

void __cdecl16far FUN_1000_3276(void)

{
  FUN_1000_076c(0x14ca,0x242,0x1010);
  return;
}



/* ==== FUN_1000_3284 @ 1000:3284 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_3284(void)
 * body: 1000:3284-1000:328b
 */

undefined4 __stdcall16far FUN_1000_3284(void)

{
  return 0x10100242;
}



/* ==== FUN_1000_328c @ 1000:328c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_328c(void)
 * body: 1000:328c-1000:3291
 */

undefined2 __stdcall16far FUN_1000_328c(void)

{
  return 0x256;
}



/* ==== FUN_1000_3292 @ 1000:3292 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3292(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1000:3292-1000:32e6
 */

undefined2 __stdcall16far
FUN_1000_3292(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  puVar2 = FUN_1000_2438((undefined4 *)CONCAT22(param_2,param_1));
  if ((((puVar2 == (undefined4 *)0x0) || (*(int *)((undefined4 *)puVar2 + 10) == 0)) &&
      (0xff < *(uint *)(param_3 + 2))) && (*(uint *)(param_3 + 2) < 0x109)) {
    uVar1 = ISDIALOGMESSAGE(0x1000,param_3,param_4);
    return uVar1;
  }
  return 0;
}



/* ==== FUN_1000_32e8 @ 1000:32e8 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_32e8(void)
 * body: 1000:32e8-1000:32ef
 */

undefined4 __stdcall16far FUN_1000_32e8(void)

{
  return 0x101014cc;
}



/* ==== FUN_1000_32f0 @ 1000:32f0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_32f0(undefined4 * param_1, undefined2 * param_2, int param_3, int param_4, undefined2 param_5, uint param_6, uint param_7)
 * body: 1000:32f0-1000:33ae
 */

undefined2 __stdcall16far
FUN_1000_32f0(undefined4 *param_1,undefined2 *param_2,int param_3,int param_4,undefined2 param_5,
             uint param_6,uint param_7)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar2 = FUN_1000_3e2c((undefined4 *)param_1,param_1._2_2_,param_2,param_3,param_4,param_5,param_6,
                        param_7);
  if (uVar2 == 0) {
    if ((((param_6 == 0) || (param_6 == 0xffff)) && ((param_7 & 0x8000) != 0)) && (param_7 < 0xf000)
       ) {
      uVar3 = *(undefined2 *)((undefined4 *)param_1 + 5);
      uVar2 = GETWINDOW(0x1000,4);
      puVar5 = (undefined4 *)FUN_1000_1572(uVar2);
      if (((puVar5 != (undefined4 *)0x0) &&
          (puVar1 = (undefined2 *)((int)*puVar5 + 0x14),
          iVar4 = (*(code *)*puVar1)(0x1000,puVar5,param_2,param_3,param_4,param_5,param_6,param_7,
                                     uVar3), iVar4 != 0)) ||
         ((DAT_1010_049c != 0 || DAT_1010_049a != (undefined4 *)0x0 &&
          (puVar1 = (undefined2 *)((int)*DAT_1010_049a + 0x14),
          iVar4 = (*(code *)*puVar1)(0x1000,DAT_1010_049a,DAT_1010_049c,param_2,param_3,param_4,
                                     param_5,param_6,param_7), iVar4 != 0)))) goto LAB_1000_3319;
    }
    uVar3 = 0;
  }
  else {
LAB_1000_3319:
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_1000_33b0 @ 1000:33b0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_33b0(undefined2 * param_1, undefined2 param_2)
 * body: 1000:33b0-1000:33eb
 */

undefined2 * __stdcall16far FUN_1000_33b0(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_136a(param_1,param_2);
  *param_1 = 0xe10a;
  param_1[1] = 0x1008;
  FUN_1008_a3b4((undefined2 *)CONCAT22(param_2,param_1 + 0xe),0,0xc);
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_33ec @ 1000:33ec ==== 
 * signature: undefined __stdcall16far FUN_1000_33ec(undefined2 * param_1, int param_2)
 * body: 1000:33ec-1000:341e
 */

void __stdcall16far FUN_1000_33ec(undefined2 *param_1,int param_2)

{
  *param_1 = 0xe10a;
  param_1[1] = 0x1008;
  if (param_1[10] != 0) {
    FUN_1000_1a6c((undefined2 *)CONCAT22(param_2,param_1));
  }
  FUN_1000_1946(param_1,param_2);
  return;
}



/* ==== FUN_1000_3420 @ 1000:3420 ==== 
 * signature: bool __stdcall16far FUN_1000_3420(undefined4 * param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5, int param_6)
 * body: 1000:3420-1000:34ee
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __stdcall16far
FUN_1000_3420(undefined4 *param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,
             int param_6)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int local_6;
  int local_4;
  
  if (param_4 == 0 && param_3 == 0) {
    if (DAT_1010_049c == 0 && DAT_1010_049a == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x6c))();
    }
    local_4 = (int)((ulong)uVar5 >> 0x10);
    local_6 = (int)uVar5;
    param_4 = local_4;
    param_3 = local_6;
  }
  *(undefined2 *)((int)param_1 + 0x1e) = param_5;
  *(int *)(param_1 + 8) = param_6;
  if ((param_6 == 0) && (*(int *)(param_1 + 7) == 0)) {
    *(undefined2 *)(param_1 + 7) = *(undefined2 *)((int)param_1 + 0x1e);
  }
  uVar6 = DAT_1010_04a0;
  FUN_1000_1724(param_1,param_2);
  if (param_4 == 0 && param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_3 + 0x14);
  }
  iVar3 = CREATEDIALOG(0x1000,0x3192,0x1000,uVar2,param_5,param_6);
  iVar4 = FUN_1000_1776();
  if (iVar4 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)(0x1000,param_1,param_2,uVar6);
  }
  return (bool)('\x01' - (iVar3 == 0));
}



/* ==== FUN_1000_34f0 @ 1000:34f0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_34f0(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:34f0-1000:355d
 */

undefined2 * __stdcall16far
FUN_1000_34f0(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (undefined2 *)CONCAT22(param_2,param_1);
  FUN_1000_136a(param_1,param_2);
  *local_6 = 0xe10a;
  param_1[1] = 0x1008;
  local_a = (undefined2 *)CONCAT22(param_2,param_1 + 0xe);
  FUN_1008_a3b4((undefined2 *)CONCAT22(param_2,param_1 + 0xe),0,0xc);
  param_1[0x12] = param_3;
  param_1[0x13] = param_4;
  param_1[0xf] = param_5;
  param_1[0x10] = 0;
  *local_a = param_5;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_355e @ 1000:355e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_355e(int param_1, undefined2 param_2)
 * body: 1000:355e-1000:35a0
 */

undefined2 __stdcall16far FUN_1000_355e(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  FUN_1000_ac20(DAT_1010_049a,DAT_1010_049c);
  uVar1 = FUN_1000_aba8(*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x26));
  FUN_1000_1724(param_1,param_2);
  return uVar1;
}



/* ==== FUN_1000_35a2 @ 1000:35a2 ==== 
 * signature: undefined __stdcall16far FUN_1000_35a2(int param_1, undefined2 param_2)
 * body: 1000:35a2-1000:35c7
 */

void __stdcall16far FUN_1000_35a2(int param_1,undefined2 param_2)

{
  FUN_1000_1776();
  FUN_1000_15e4(param_1,param_2);
  FUN_1000_ac20(DAT_1010_049a,DAT_1010_049c);
  return;
}



/* ==== FUN_1000_35c8 @ 1000:35c8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_35c8(undefined4 param_1)
 * body: 1000:35c8-1000:3631
 */

undefined2 __stdcall16far FUN_1000_35c8(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_355e((int)param_1,param_1._2_2_);
  if (*(int *)((int)param_1 + 0x20) == 0 && *(int *)((int)param_1 + 0x1e) == 0) {
    uVar1 = DIALOGBOXINDIRECT(0x1000,0x3192,0x1000,uVar1,*(undefined2 *)((int)param_1 + 0x22));
  }
  else {
    uVar1 = DIALOGBOX(0x1000,0x3192,0x1000,uVar1,*(undefined2 *)((int)param_1 + 0x1e),
                      *(undefined2 *)((int)param_1 + 0x20));
  }
  FUN_1000_35a2((int)param_1,param_1._2_2_);
  return uVar1;
}



/* ==== FUN_1000_3632 @ 1000:3632 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_3632(void)
 * body: 1000:3632-1000:36cd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1000_3632(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  if (DAT_1010_049c == 0 && DAT_1010_049a == (int *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x6c))();
  }
  if ((puVar4 != (undefined4 *)0x0) &&
     (puVar1 = (undefined2 *)((int)*puVar4 + 0x14), iVar2 = (*(code *)*puVar1)(), iVar2 != 0)) {
    return 1;
  }
  uVar3 = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x14))();
  return uVar3;
}



/* ==== FUN_1000_36ce @ 1000:36ce ==== 
 * signature: undefined __stdcall16far FUN_1000_36ce(void)
 * body: 1000:36ce-1000:36d0
 */

void __stdcall16far FUN_1000_36ce(void)

{
  return;
}



/* ==== FUN_1000_36d2 @ 1000:36d2 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_36d2(undefined4 * param_1, undefined2 param_2)
 * body: 1000:36d2-1000:3755
 */

undefined2 __stdcall16far FUN_1000_36d2(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  
  iVar1 = FUN_1000_2b84((undefined4 *)CONCAT22(param_2,param_1),*(int *)((int)param_1 + 0x1e),
                        *(int *)(param_1 + 8));
  if (iVar1 != 0) {
    iVar1 = FUN_1000_2abc(param_1,param_2,0);
    if (iVar1 != 0) {
      uVar2 = GETDLGITEM();
      lVar3 = FUN_1000_1572(uVar2);
      if (lVar3 != 0) {
        iVar1 = FUN_1000_3632();
        SHOWWINDOW(0x1000,-(iVar1 != 0) & 5);
      }
      return 1;
    }
    ENDDIALOG();
  }
  return 0;
}



/* ==== FUN_1000_3756 @ 1000:3756 ==== 
 * signature: undefined __stdcall16far FUN_1000_3756(undefined4 * param_1, undefined2 param_2)
 * body: 1000:3756-1000:377e
 */

void __stdcall16far FUN_1000_3756(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1000_2abc(param_1,param_2,1);
  if (iVar1 != 0) {
    ENDDIALOG(0x1000,1);
  }
  return;
}



/* ==== FUN_1000_3780 @ 1000:3780 ==== 
 * signature: undefined __stdcall16far FUN_1000_3780(void)
 * body: 1000:3780-1000:3794
 */

void __stdcall16far FUN_1000_3780(void)

{
  undefined2 unaff_CS;
  
  ENDDIALOG(unaff_CS,2);
  return;
}



/* ==== FUN_1000_3796 @ 1000:3796 ==== 
 * signature: int __stdcall16far FUN_1000_3796(undefined4 * param_1, undefined2 param_2, int param_3, undefined4 * param_4, int param_5, undefined4 param_6)
 * body: 1000:3796-1000:37fd
 */

int __stdcall16far
FUN_1000_3796(undefined4 *param_1,undefined2 param_2,int param_3,undefined4 *param_4,int param_5,
             undefined4 param_6)

{
  int iVar1;
  int local_6;
  
  iVar1 = FUN_1000_29be(param_4,param_5);
  if (iVar1 == 0) {
    if (param_5 == 0 && param_4 == (undefined4 *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_4 + 5);
    }
    iVar1 = FUN_1000_37fe(DAT_1010_04ac,DAT_1010_04ae,DAT_1010_04aa,param_3,iVar1,
                          *(undefined2 *)((int)param_6 + 4));
    local_6 = DAT_1010_04aa;
    if (iVar1 == 0) {
      local_6 = FUN_1000_152c(param_1,param_2);
    }
  }
  return local_6;
}



/* ==== FUN_1000_37fe @ 1000:37fe ==== 
 * signature: undefined2 __stdcall16far FUN_1000_37fe(int param_1, int param_2, int param_3, int param_4, int param_5, undefined2 param_6)
 * body: 1000:37fe-1000:387a
 */

undefined2 __stdcall16far
FUN_1000_37fe(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6)

{
  bool bVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_a [2];
  undefined2 local_8;
  undefined2 local_6;
  
  if ((((param_3 == 0) || (param_4 == 1)) || (param_4 == 0)) || (param_4 == 5)) {
LAB_1000_3874:
    uVar2 = 0;
  }
  else {
    if (param_4 == 2) {
      unaff_CS = 0x1008;
      bVar1 = FUN_1008_5154(2,param_5);
      if (CONCAT11(extraout_AH,bVar1) == 0) goto LAB_1000_3874;
    }
    GETOBJECT(unaff_CS,local_a,unaff_SS,8);
    SETBKCOLOR(0x1190,local_8,local_6);
    uVar3 = CONCAT22(param_2,param_1);
    if ((param_1 == -1) && (uVar3 = CONCAT22(param_2,param_1), param_2 == -1)) {
      uVar3 = GETSYSCOLOR(0x1190,8,param_6,param_3);
    }
    SETTEXTCOLOR(0x1190,uVar3);
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_1000_387c @ 1000:387c ==== 
 * signature: undefined __stdcall16far FUN_1000_387c(undefined2 param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1000:387c-1000:3991
 */

void __stdcall16far FUN_1000_387c(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  iVar1 = GETSYSTEMMETRICS();
  local_16 = 0;
  local_14 = 0;
  local_12 = GETSYSTEMMETRICS(0x1190,0);
  local_10 = iVar1;
  if (param_4 == 0 && param_3 == 0) {
    local_4 = GETWINDOW(0x1190,4);
  }
  else {
    local_4 = *(int *)(param_3 + 0x14);
  }
  if (local_4 == 0) {
    local_1e = local_16;
    local_1c = local_14;
    local_1a = local_12;
    local_18 = local_10;
  }
  else {
    GETWINDOWRECT(0x1190,&local_1e,unaff_SS);
  }
  iVar1 = local_1a + local_1e;
  iVar2 = local_1c + local_18;
  GETWINDOWRECT(0x1190,&local_e,unaff_SS);
  local_6 = (local_e - local_a) / 2 + iVar1 / 2;
  local_4 = iVar2 / 2 + (local_c - local_8) / 2;
  if (local_6 < 0) {
    local_6 = 0;
  }
  else if (local_12 < (local_6 - local_e) + local_a) {
    local_6 = (local_e - local_a) + local_12;
  }
  if (local_4 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = local_4;
    if (local_10 < (local_8 - local_c) + local_4) {
      iVar1 = (local_c - local_8) + local_10;
    }
  }
  SETWINDOWPOS(0x1190,5,0xffff,0xffff,iVar1,local_6,0);
  return;
}



/* ==== FUN_1000_3992 @ 1000:3992 ==== 
 * signature: bool __stdcall16far FUN_1000_3992(undefined4 param_1, int param_2, int param_3)
 * body: 1000:3992-1000:39d9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __stdcall16far FUN_1000_3992(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;
  
  if ((param_3 == 0 && param_2 == 0) && (iVar1 = *(int *)((int)param_1 + 0x1c), iVar1 != 0)) {
    param_3 = 2;
    param_2 = iVar1;
  }
  bVar3 = param_3 != 0 || param_2 != 0;
  if (bVar3) {
    puVar2 = (undefined2 *)((int)*_DAT_1010_049a + 0x68);
    (*(code *)*puVar2)();
  }
  return bVar3;
}



/* ==== FUN_1000_39da @ 1000:39da ==== 
 * signature: undefined4 __stdcall16far FUN_1000_39da(undefined4 param_1)
 * body: 1000:39da-1000:39f5
 */

undefined4 __stdcall16far FUN_1000_39da(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)((int)param_1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return CONCAT22(uVar2,iVar1);
}



/* ==== FUN_1000_39f6 @ 1000:39f6 ==== 
 * signature: undefined __cdecl16far FUN_1000_39f6(void)
 * body: 1000:39f6-1000:39fb
 */

void __cdecl16far FUN_1000_39f6(void)

{
  FUN_1000_3276();
  return;
}



/* ==== FUN_1000_39fc @ 1000:39fc ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_39fc(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:39fc-1000:3a27
 */

undefined2 * __stdcall16far FUN_1000_39fc(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_33ec(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_3a28 @ 1000:3a28 ==== 
 * signature: bool __stdcall16far FUN_1000_3a28(int * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:3a28-1000:3a5e
 */

bool __stdcall16far FUN_1000_3a28(int *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_102 [128];
  
  iVar1 = FUN_1000_3a60(local_102,unaff_SS,param_3);
  if (iVar1 != 0) {
    FUN_1000_0f90((int *)CONCAT22(param_2,param_1),local_102,unaff_SS,iVar1);
  }
  return iVar1 != 0;
}



/* ==== FUN_1000_3a60 @ 1000:3a60 ==== 
 * signature: undefined __stdcall16far FUN_1000_3a60(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:3a60-1000:3a7b
 */

void __stdcall16far FUN_1000_3a60(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  
  LOADSTRING(unaff_CS,0xff,param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000_3a7c @ 1000:3a7c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3a7c(char param_1, int param_2, char * param_3, int param_4, int * param_5, undefined2 param_6)
 * body: 1000:3a7c-1000:3b05
 */

undefined2 __stdcall16far
FUN_1000_3a7c(char param_1,int param_2,char *param_3,int param_4,int *param_5,undefined2 param_6)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  undefined2 *puVar4;
  
  if (param_4 == 0 && param_3 == (char *)0x0) {
LAB_1000_3a8c:
    uVar1 = 0;
  }
  else {
    while (param_2 != 0) {
      pcVar3 = FUN_1000_12c4(param_1,param_3,param_4);
      param_4 = (int)((ulong)pcVar3 >> 0x10);
      if (pcVar3 == (char *)0x0) {
        FUN_1000_0e94(param_5,param_6);
        goto LAB_1000_3a8c;
      }
      param_3 = (char *)pcVar3 + 1;
      param_2 = param_2 + -1;
    }
    pcVar3 = FUN_1000_12c4(param_1,param_3,param_4);
    if (pcVar3 == (char *)0x0) {
      iVar2 = LSTRLEN();
    }
    else {
      iVar2 = (int)(char *)pcVar3 - (int)param_3;
    }
    pcVar3 = (char *)CONCAT22(param_4,param_3);
    puVar4 = (undefined2 *)FUN_1000_11d2(param_5,param_6,iVar2);
    FUN_1008_a756(puVar4,(undefined2 *)pcVar3,iVar2);
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_1000_3b06 @ 1000:3b06 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3b06(undefined1 param_1)
 * body: 1000:3b06-1000:3b4b
 */

undefined2 __stdcall16far FUN_1000_3b06(undefined1 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined1 *puVar2;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  if (DAT_1010_15d0 == 0) {
    local_6 = param_1;
    local_5 = 0x58;
    local_4 = 0;
    puVar2 = (undefined1 *)ANSINEXT(unaff_CS,&local_6);
    if (((undefined1 *)puVar2 == &local_5) && ((int)((ulong)puVar2 >> 0x10) == unaff_SS)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = ISDBCSLEADBYTE();
  }
  return uVar1;
}



/* ==== FUN_1000_3b4c @ 1000:3b4c ==== 
 * signature: undefined __cdecl16far FUN_1000_3b4c(void)
 * body: 1000:3b4c-1000:3b5c
 */

void __cdecl16far FUN_1000_3b4c(void)

{
  FUN_1000_2f3a((undefined2 *)0x1560,1,4,0x3a2,0x1010);
  return;
}



/* ==== FUN_1000_3b5e @ 1000:3b5e ==== 
 * signature: undefined __cdecl16far FUN_1000_3b5e(void)
 * body: 1000:3b5e-1000:3b66
 */

void __cdecl16far FUN_1000_3b5e(void)

{
  FUN_1000_3062(0x1560);
  return;
}



/* ==== FUN_1000_3b68 @ 1000:3b68 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_3b68(uint param_1)
 * body: 1000:3b68-1000:3b79
 */

undefined4 __stdcall16far FUN_1000_3b68(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000_2f82(0x1560,param_1);
  return uVar1;
}



/* ==== FUN_1000_3b7a @ 1000:3b7a ==== 
 * signature: undefined __stdcall16far FUN_1000_3b7a(undefined2 * param_1)
 * body: 1000:3b7a-1000:3ba5
 */

void __stdcall16far FUN_1000_3b7a(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = 0xc2fe;
    puVar1[1] = 0x1008;
    *param_1 = 0xe546;
    puVar1[1] = 0x1008;
    puVar1[2] = 0;
  }
  return;
}



/* ==== FUN_1000_3ba6 @ 1000:3ba6 ==== 
 * signature: undefined __cdecl16far FUN_1000_3ba6(void)
 * body: 1000:3ba6-1000:3bb2
 */

void __cdecl16far FUN_1000_3ba6(void)

{
  FUN_1000_076c(0x1594,0x3a2,0x1010);
  return;
}



/* ==== FUN_1000_3bb4 @ 1000:3bb4 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_3bb4(void)
 * body: 1000:3bb4-1000:3bbb
 */

undefined4 __stdcall16far FUN_1000_3bb4(void)

{
  return 0x101003a2;
}



/* ==== FUN_1000_3bbc @ 1000:3bbc ==== 
 * signature: uint __stdcall16far FUN_1000_3bbc(int param_1, undefined2 param_2)
 * body: 1000:3bbc-1000:3beb
 */

uint __stdcall16far FUN_1000_3bbc(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    FUN_1000_304e(0x1560,uVar1);
  }
  *(undefined2 *)(param_1 + 4) = 0;
  return uVar1;
}



/* ==== FUN_1000_3bec @ 1000:3bec ==== 
 * signature: undefined __stdcall16far FUN_1000_3bec(undefined2 * param_1, undefined2 param_2)
 * body: 1000:3bec-1000:3c1a
 */

void __stdcall16far FUN_1000_3bec(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xe546;
  param_1[1] = 0x1008;
  FUN_1000_3c1c((int)param_1,param_2);
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  return;
}



/* ==== FUN_1000_3c1c @ 1000:3c1c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3c1c(int param_1, undefined2 param_2)
 * body: 1000:3c1c-1000:3c42
 */

undefined2 __stdcall16far FUN_1000_3c1c(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_1000_3bbc(param_1,param_2);
    uVar1 = DESTROYMENU(0x1000,uVar2);
  }
  return uVar1;
}



/* ==== FUN_1000_3c44 @ 1000:3c44 ==== 
 * signature: undefined __stdcall16far FUN_1000_3c44(void)
 * body: 1000:3c44-1000:3c46
 */

void __stdcall16far FUN_1000_3c44(void)

{
  return;
}



/* ==== FUN_1000_3c48 @ 1000:3c48 ==== 
 * signature: undefined __stdcall16far FUN_1000_3c48(void)
 * body: 1000:3c48-1000:3c4a
 */

void __stdcall16far FUN_1000_3c48(void)

{
  return;
}



/* ==== FUN_1000_3c4c @ 1000:3c4c ==== 
 * signature: undefined __cdecl16far FUN_1000_3c4c(void)
 * body: 1000:3c4c-1000:3c5e
 */

void __cdecl16far FUN_1000_3c4c(void)

{
  FUN_1000_759a((undefined2 *)0x1576,0x1010);
  FUN_1000_759a((undefined2 *)0x1560,0x1010);
  return;
}



/* ==== FUN_1000_3c60 @ 1000:3c60 ==== 
 * signature: undefined __cdecl16far FUN_1000_3c60(void)
 * body: 1000:3c60-1000:3c6e
 */

void __cdecl16far FUN_1000_3c60(void)

{
  FUN_1008_a9c4(0x3c4c,0x1000);
  return;
}



/* ==== FUN_1000_3c70 @ 1000:3c70 ==== 
 * signature: undefined __cdecl16far FUN_1000_3c70(void)
 * body: 1000:3c70-1000:3c7f
 */

void __cdecl16far FUN_1000_3c70(void)

{
  FUN_1000_3b4c();
  FUN_1000_3ba6();
  FUN_1000_3c60();
  return;
}



/* ==== FUN_1000_3c80 @ 1000:3c80 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_3c80(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:3c80-1000:3cab
 */

undefined2 * __stdcall16far FUN_1000_3c80(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_3bec(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_3cac @ 1000:3cac ==== 
 * signature: undefined __cdecl16far FUN_1000_3cac(void)
 * body: 1000:3cac-1000:3cb8
 */

void __cdecl16far FUN_1000_3cac(void)

{
  FUN_1000_076c(0x15d4,0x3b6,0x1010);
  return;
}



/* ==== FUN_1000_3cba @ 1000:3cba ==== 
 * signature: undefined4 __stdcall16far FUN_1000_3cba(void)
 * body: 1000:3cba-1000:3cc1
 */

undefined4 __stdcall16far FUN_1000_3cba(void)

{
  return 0x101003b6;
}



/* ==== FUN_1000_3cc2 @ 1000:3cc2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_3cc2(undefined2 * param_1, undefined2 param_2)
 * body: 1000:3cc2-1000:3d03
 */

undefined2 * __stdcall16far FUN_1000_3cc2(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xe564;
  param_1[1] = 0x1008;
  param_1[2] = 1;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_3d04 @ 1000:3d04 ==== 
 * signature: undefined __stdcall16far FUN_1000_3d04(undefined2 * param_1, undefined2 param_2)
 * body: 1000:3d04-1000:3d48
 */

void __stdcall16far FUN_1000_3d04(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  *param_1 = 0xe564;
  param_1[1] = 0x1008;
  if (param_1[9] != 0 || param_1[8] != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 8) + 0x1c);
    (*(code *)*puVar1)();
  }
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  return;
}



/* ==== FUN_1000_3d4a @ 1000:3d4a ==== 
 * signature: uint __cdecl16far FUN_1000_3d4a(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined * param_5, undefined2 param_6, int param_7, undefined2 param_8, uint param_9, undefined2 * param_10, int param_11)
 * body: 1000:3d4a-1000:3e2a
 */

uint __cdecl16far
FUN_1000_3d4a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined *param_5,undefined2 param_6,int param_7,undefined2 param_8,uint param_9,
             undefined2 *param_10,int param_11)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined2 local_6;
  uint local_4;
  
  local_6 = param_6;
  local_4 = 1;
  if (param_11 != 0 || param_10 != (undefined2 *)0x0) {
    *param_10 = param_1;
    param_10[1] = param_2;
    param_10[2] = param_5;
    param_10[3] = param_6;
    return 1;
  }
  if (param_9 != 0x25) {
    if (0x25 < param_9) {
      return 0;
    }
    cVar2 = (char)param_9;
    if (cVar2 != '\x02') {
      if ((cVar2 != '\n') && (cVar2 != '\"')) {
        if (cVar2 == '#') {
          (*(code *)param_5)();
          iVar1 = *(int *)(param_7 + 0x16);
          *(undefined2 *)(param_7 + 0x16) = 0;
          return (uint)(iVar1 == 0);
        }
        if (cVar2 != '$') {
          return 0;
        }
      }
      (*(code *)param_5)();
      return local_4;
    }
  }
  uVar3 = (*(code *)param_5)();
  return uVar3;
}



/* ==== FUN_1000_3e2c @ 1000:3e2c ==== 
 * signature: uint __stdcall16far FUN_1000_3e2c(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1000:3e2c-1000:3f1c
 */

uint __stdcall16far
FUN_1000_3e2c(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5,
             undefined2 param_6,uint param_7,int param_8)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined2 local_4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x1c);
  puVar2 = (undefined2 *)(*(code *)*puVar1)();
  while( true ) {
    if (puVar2 == (undefined2 *)0x0) {
      return 0;
    }
    if ((param_7 < 0xc000) || (0xff00 < param_7)) {
      piVar4 = FUN_1000_1f04(param_8,param_7,(int *)CONCAT22(puVar2[2],(int *)puVar2[1]));
    }
    else {
      piVar3 = (int *)puVar2[1];
      local_4 = puVar2[2];
      while( true ) {
        piVar4 = FUN_1000_1f04(param_8,-0x3fff,(int *)CONCAT22(local_4,piVar3));
        local_4 = (undefined2)((ulong)piVar4 >> 0x10);
        if ((piVar4 == (int *)0x0) || (*(uint *)((int *)piVar4)[2] == param_7)) break;
        piVar3 = (int *)piVar4 + 5;
      }
    }
    local_4 = (undefined2)((ulong)piVar4 >> 0x10);
    piVar3 = (int *)piVar4;
    if (piVar4 != (int *)0x0) break;
    puVar2 = (undefined2 *)*puVar2;
  }
  if ((param_7 < 0xc000) || (0xff00 < param_7)) {
    uVar5 = piVar3[2];
  }
  else {
    uVar5 = 0x22;
  }
  uVar5 = FUN_1000_3d4a(param_1,param_2,param_8,param_7,(undefined *)piVar3[3],piVar3[4],param_5,
                        param_6,uVar5,param_3,param_4);
  return uVar5;
}



/* ==== FUN_1000_3f1e @ 1000:3f1e ==== 
 * signature: undefined __stdcall16far FUN_1000_3f1e(void)
 * body: 1000:3f1e-1000:3f2f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_3f1e(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*_DAT_1010_049a + 0x60);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1000_3f30 @ 1000:3f30 ==== 
 * signature: undefined __stdcall16far FUN_1000_3f30(void)
 * body: 1000:3f30-1000:3f41
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_3f30(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*_DAT_1010_049a + 0x60);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1000_3f42 @ 1000:3f42 ==== 
 * signature: undefined __stdcall16far FUN_1000_3f42(void)
 * body: 1000:3f42-1000:3f53
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_3f42(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*_DAT_1010_049a + 0x60);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1000_3f54 @ 1000:3f54 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3f54(void)
 * body: 1000:3f54-1000:3f59
 */

undefined2 __stdcall16far FUN_1000_3f54(void)

{
  return 0x3ca;
}



/* ==== FUN_1000_3f5a @ 1000:3f5a ==== 
 * signature: char * __stdcall16far FUN_1000_3f5a(void)
 * body: 1000:3f5a-1000:3f62
 */

char * __stdcall16far FUN_1000_3f5a(void)

{
  return "";
}



/* ==== FUN_1000_3f64 @ 1000:3f64 ==== 
 * signature: undefined * __stdcall16far FUN_1000_3f64(void)
 * body: 1000:3f64-1000:3f6c
 */

undefined * __stdcall16far FUN_1000_3f64(void)

{
  return &UNK_1000_05ba;
}



/* ==== FUN_1000_3f6e @ 1000:3f6e ==== 
 * signature: undefined __stdcall16far FUN_1000_3f6e(undefined4 * param_1, int param_2)
 * body: 1000:3f6e-1000:3f96
 */

void __stdcall16far FUN_1000_3f6e(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}



/* ==== FUN_1000_3f98 @ 1000:3f98 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3f98(void)
 * body: 1000:3f98-1000:3f9d
 */

undefined2 __stdcall16far FUN_1000_3f98(void)

{
  return 1;
}



/* ==== FUN_1000_3f9e @ 1000:3f9e ==== 
 * signature: undefined __stdcall16far FUN_1000_3f9e(void)
 * body: 1000:3f9e-1000:3fa3
 */

void __stdcall16far FUN_1000_3f9e(void)

{
  return;
}



/* ==== FUN_1000_3fa4 @ 1000:3fa4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_3fa4(undefined2 * param_1, undefined2 param_2)
 * body: 1000:3fa4-1000:3ff5
 */

undefined2 * __stdcall16far FUN_1000_3fa4(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xe594;
  param_1[1] = 0x1008;
  param_1[0xc] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_3ff6 @ 1000:3ff6 ==== 
 * signature: undefined __stdcall16far FUN_1000_3ff6(undefined4 param_1, int param_2)
 * body: 1000:3ff6-1000:40cc
 */

void __stdcall16far FUN_1000_3ff6(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  undefined2 uVar6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 10) == 0 && *(int *)(iVar3 + 8) == 0) {
    if (param_2 == 0) {
      unaff_CS = 0x1190;
      iVar1 = GETFOCUS();
      if (*(int *)((int)*(undefined4 *)(iVar3 + 0x10) + 0x14) == iVar1) {
        uVar2 = GETPARENT(0x1190,*(undefined2 *)((int)*(undefined4 *)(iVar3 + 0x10) + 0x14));
        uVar5 = FUN_1000_1572(uVar2);
        uVar6 = *(undefined2 *)((int)uVar5 + 0x14);
        uVar2 = GETNEXTDLGTABITEM(0x1000,0,*(undefined2 *)(*(int *)(iVar3 + 0x10) + 0x14));
        uVar5 = FUN_1000_1572(uVar2);
        uVar2 = SETFOCUS(0x1000,*(undefined2 *)((int)uVar5 + 0x14),uVar6);
        unaff_CS = 0x1000;
        FUN_1000_1572(uVar2);
      }
    }
    ENABLEWINDOW(unaff_CS,param_2);
  }
  else {
    if (*(int *)(iVar3 + 0xe) != 0 || *(int *)(iVar3 + 0xc) != 0) {
      return;
    }
    ENABLEMENUITEM(unaff_CS,CONCAT11(4,-(param_2 == 0) & 3),*(undefined2 *)(iVar3 + 6));
  }
  *(undefined2 *)(iVar3 + 0x14) = 1;
  return;
}



/* ==== FUN_1000_40ce @ 1000:40ce ==== 
 * signature: undefined __stdcall16far FUN_1000_40ce(undefined4 param_1, int param_2)
 * body: 1000:40ce-1000:4147
 */

void __stdcall16far FUN_1000_40ce(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined2 unaff_CS;
  
  if (*(int *)((int)param_1 + 10) == 0 && *(int *)((int)param_1 + 8) == 0) {
    uVar1 = SENDMESSAGE(unaff_CS,0,0,0,0x87);
    if ((uVar1 & 0x2000) != 0) {
      SENDMESSAGE(0x1190,0,0,param_2,0x401);
    }
  }
  else if (*(int *)((int)param_1 + 0xe) == 0 && *(int *)((int)param_1 + 0xc) == 0) {
    CHECKMENUITEM(unaff_CS,CONCAT11(4,-(param_2 != 0) & 8),*(undefined2 *)((int)param_1 + 6));
  }
  return;
}



/* ==== FUN_1000_4148 @ 1000:4148 ==== 
 * signature: undefined __stdcall16far FUN_1000_4148(undefined4 * param_1, undefined2 param_2)
 * body: 1000:4148-1000:41b4
 */

void __stdcall16far FUN_1000_4148(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  
  puVar1 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar1)();
  if ((*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) &&
     (*(int *)((int)param_1 + 0xe) == 0 && *(int *)(param_1 + 3) == 0)) {
    if (DAT_1010_15ca == 0) {
      unaff_CS = 0x1000;
      FUN_1000_6b3a();
    }
    if (DAT_1010_15ca != 0) {
      SETMENUITEMBITMAPS(unaff_CS,DAT_1010_15ca,0,0x400,*(undefined2 *)((int)param_1 + 6));
    }
  }
  return;
}



/* ==== FUN_1000_41b6 @ 1000:41b6 ==== 
 * signature: undefined __stdcall16far FUN_1000_41b6(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:41b6-1000:420c
 */

void __stdcall16far FUN_1000_41b6(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  
  if (*(int *)((int)param_1 + 10) == 0 && *(int *)((int)param_1 + 8) == 0) {
    FUN_1008_519e(param_2,param_3,*(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 0x14))
    ;
  }
  else if (*(int *)((int)param_1 + 0xe) == 0 && *(int *)((int)param_1 + 0xc) == 0) {
    MODIFYMENU(unaff_CS,param_2,param_3,*(undefined2 *)((int)param_1 + 4),0x400,
               *(undefined2 *)((int)param_1 + 6));
  }
  return;
}



/* ==== FUN_1000_420e @ 1000:420e ==== 
 * signature: undefined __stdcall16far FUN_1000_420e(undefined4 * param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1000:420e-1000:428e
 */

void __stdcall16far
FUN_1000_420e(undefined4 *param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if ((*(int *)(puVar2 + 1) != 0) && (*(int *)(puVar2 + 1) != -1)) {
    *(undefined2 *)(puVar2 + 5) = 0;
    puVar1 = (undefined2 *)((int)*param_3 + 0x14);
    (*(code *)*puVar1)();
    if ((param_2 != 0) && (*(int *)(puVar2 + 5) == 0)) {
      puVar1 = (undefined2 *)((int)*param_3 + 0x14);
      (*(code *)*puVar1)();
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_1000_4290 @ 1000:4290 ==== 
 * signature: undefined __cdecl16far FUN_1000_4290(void)
 * body: 1000:4290-1000:429c
 */

void __cdecl16far FUN_1000_4290(void)

{
  FUN_1000_076c(0x15e2,0x46a,0x1010);
  return;
}



/* ==== FUN_1000_429e @ 1000:429e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_429e(void)
 * body: 1000:429e-1000:42a5
 */

undefined4 __stdcall16far FUN_1000_429e(void)

{
  return 0x1010046a;
}



/* ==== FUN_1000_42a6 @ 1000:42a6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_42a6(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:42a6-1000:43b6
 */

undefined2 * __stdcall16far
FUN_1000_42a6(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 local_c;
  
  FUN_1000_3cc2(param_1,param_2);
  puVar2 = param_1 + 0x2b;
  iVar1 = 4;
  do {
    FUN_1000_0e00(puVar2,param_2);
    puVar2 = puVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  local_c = (undefined2 *)CONCAT22(param_2,param_1);
  FUN_1000_4a28(param_1 + 0x3b,param_2,10);
  *local_c = 0xe990;
  param_1[1] = 0x1008;
  param_1[0x13] = param_3;
  param_1[0x14] = param_4;
  param_1[10] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x4a] = 0x200;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  DAT_1010_049a = param_1;
  DAT_1010_049c = param_2;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x49] = 0;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  param_1[0x56] = 0;
  param_1[0x55] = 0;
  param_1[0x4d] = 0x1400;
  param_1[0x4e] = 0x400;
  param_1[0x15] = 0;
  return local_c;
}



/* ==== FUN_1000_43b8 @ 1000:43b8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_43b8(void)
 * body: 1000:43b8-1000:43bd
 */

undefined2 __stdcall16far FUN_1000_43b8(void)

{
  return 1;
}



/* ==== FUN_1000_43be @ 1000:43be ==== 
 * signature: undefined2 __stdcall16far FUN_1000_43be(void)
 * body: 1000:43be-1000:43c3
 */

undefined2 __stdcall16far FUN_1000_43be(void)

{
  return 1;
}



/* ==== FUN_1000_43c4 @ 1000:43c4 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_43c4(undefined4 * param_1, undefined2 param_2)
 * body: 1000:43c4-1000:441b
 */

undefined2 __stdcall16far FUN_1000_43c4(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SI;
  undefined2 unaff_CS;
  
  iVar2 = GETMESSAGE(unaff_CS,0,0,0,param_1 + 0xe,param_2,unaff_SI);
  uVar3 = 0;
  if (iVar2 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    iVar2 = (*(code *)*puVar1)(0x1190,param_1,param_2,param_1 + 0xe,param_2);
    if (iVar2 == 0) {
      TRANSLATEMESSAGE(0x1190,param_1 + 0xe);
      DISPATCHMESSAGE(0x1190,param_1 + 0xe);
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_1000_441c @ 1000:441c ==== 
 * signature: undefined __stdcall16far FUN_1000_441c(undefined4 * param_1, undefined2 param_2)
 * body: 1000:441c-1000:449f
 */

void __stdcall16far FUN_1000_441c(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  bool bVar3;
  uint local_6;
  int local_4;
  
  if (*(int *)(param_1 + 8) == 0 && *(int *)((int)param_1 + 0x1e) == 0) {
    unaff_CS = 0x1000;
    iVar2 = FUN_1000_96ea();
    if (iVar2 != 0) {
      unaff_CS = 0x1190;
      POSTQUITMESSAGE(0x1000,0);
    }
  }
  do {
    local_4 = 0;
    local_6 = 0;
    do {
      iVar2 = PEEKMESSAGE(unaff_CS,0,0,0,0,param_1 + 0xe,param_2);
      if (iVar2 != 0) break;
      bVar3 = 0xfffe < local_6;
      puVar1 = (undefined2 *)((int)*param_1 + 0x48);
      iVar2 = (*(code *)*puVar1)(0x1190,param_1,param_2,local_6,local_4);
      unaff_CS = 0x1190;
      local_6 = local_6 + 1;
      local_4 = local_4 + (uint)bVar3;
    } while (iVar2 != 0);
    unaff_CS = 0x1000;
    iVar2 = FUN_1000_43c4(param_1,param_2);
    if (iVar2 == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x50);
      (*(code *)*puVar1)(0x1000,param_1,param_2);
      return;
    }
  } while( true );
}



/* ==== FUN_1000_44a0 @ 1000:44a0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_44a0(undefined4 param_1)
 * body: 1000:44a0-1000:44e9
 */

undefined2 __stdcall16far FUN_1000_44a0(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((((*(int *)(iVar1 + 2) == 0x100) && (*(int *)(iVar1 + 4) == 0x70)) &&
      ((*(byte *)(iVar1 + 9) & 0x40) == 0)) &&
     (((iVar1 = GETKEYSTATE(), -1 < iVar1 && (iVar1 = GETKEYSTATE(0x1190,0x11), -1 < iVar1)) &&
      (iVar1 = GETKEYSTATE(0x1190,0x12), -1 < iVar1)))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1000_44ea @ 1000:44ea ==== 
 * signature: undefined2 __stdcall16far FUN_1000_44ea(undefined4 * param_1, undefined2 param_2, uint * param_3)
 * body: 1000:44ea-1000:457d
 */

undefined2 __stdcall16far FUN_1000_44ea(undefined4 *param_1,undefined2 param_2,uint *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
  puVar5 = (undefined4 *)(*(code *)*puVar1)();
  for (uVar3 = *param_3; uVar3 != 0; uVar3 = GETPARENT(0x1000,uVar3)) {
    puVar6 = (undefined4 *)FUN_1000_1584(uVar3);
    if (puVar6 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar6 + 0x54);
      iVar2 = (*(code *)*puVar1)(0x1000,puVar6,param_3);
      if (iVar2 != 0) goto LAB_1000_454f;
      if (puVar6 == puVar5) goto LAB_1000_4576;
    }
    unaff_CS = 0x1190;
  }
  if ((puVar5 == (undefined4 *)0x0) ||
     (puVar1 = (undefined2 *)((int)*puVar5 + 0x54),
     iVar2 = (*(code *)*puVar1)(unaff_CS,puVar5,param_3,param_1,param_2), iVar2 == 0)) {
LAB_1000_4576:
    uVar4 = 0;
  }
  else {
LAB_1000_454f:
    uVar4 = 1;
  }
  return uVar4;
}



/* ==== FUN_1000_457e @ 1000:457e ==== 
 * signature: undefined __stdcall16far FUN_1000_457e(undefined4 * param_1, undefined2 param_2)
 * body: 1000:457e-1000:45e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_457e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  if (DAT_1010_049c == 0 && DAT_1010_049a == (int *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x6c))();
  }
  puVar1 = (undefined2 *)((int)*puVar2 + 0x44);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1000_45e4 @ 1000:45e4 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_45e4(undefined4 * param_1, uint * param_2, int param_3, int param_4)
 * body: 1000:45e4-1000:4764
 */

undefined2 __stdcall16far FUN_1000_45e4(undefined4 *param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  undefined2 *puVar3;
  bool bVar4;
  int iVar5;
  undefined2 uVar6;
  uint *puVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  long lVar9;
  uint local_14 [7];
  undefined4 *local_6;
  
  if (param_3 == 0 && param_2 == (uint *)0x0) goto LAB_1000_475d;
  if (param_4 == 0) goto LAB_1000_4684;
  if (param_4 != 2) goto LAB_1000_475d;
  unaff_CS = 0x1000;
  local_6 = (undefined4 *)FUN_1000_1572(*param_2);
  if (((local_6 == (undefined4 *)0x0) ||
      (puVar3 = (undefined2 *)((int)*local_6 + 0x68),
      iVar5 = (*(code *)*puVar3)(0x1000,(undefined4 *)local_6), iVar5 == 0)) ||
     (puVar3 = (undefined2 *)((int)*param_1 + 0x6c),
     lVar9 = (*(code *)*puVar3)(0x1000,(undefined4 *)param_1), lVar9 == 0)) {
LAB_1000_4684:
    puVar3 = (undefined2 *)((int)*param_1 + 0x6c);
    lVar9 = (*(code *)*puVar3)(unaff_CS,(undefined4 *)param_1);
    if (lVar9 != 0) {
      unaff_CS = 0x1000;
      iVar5 = FUN_1000_44a0((uint *)CONCAT22(param_3,param_2));
      if (iVar5 != 0) goto LAB_1000_46b3;
    }
    if ((((param_4 == 0) &&
         (*(int *)((undefined4 *)param_1 + 9) != 0 ||
          *(int *)((int)(undefined4 *)param_1 + 0x22) != 0)) && (0xff < param_2[1])) &&
       ((param_2[1] < 0x109 && (DAT_1010_15e4 == 0)))) {
      DAT_1010_15e4 = 1;
      puVar7 = local_14;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = param_2;
        param_2 = param_2 + 1;
        *puVar2 = *puVar1;
      }
      iVar5 = ISWINDOWENABLED(unaff_CS,*(undefined2 *)
                                        ((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x22) +
                                        0x14));
      if ((iVar5 != 0) &&
         (puVar3 = (undefined2 *)((int)*param_1 + 0x44),
         iVar5 = (*(code *)*puVar3)(0x1190,param_1,local_14), iVar5 != 0)) {
        DAT_1010_15e4 = 0;
        goto LAB_1000_46d8;
      }
      DAT_1010_15e4 = 0;
    }
LAB_1000_475d:
    uVar6 = 0;
  }
  else {
    unaff_CS = 0x1000;
    iVar5 = FUN_1000_2d2a(local_6);
    if (iVar5 == 0) goto LAB_1000_4684;
    unaff_CS = 0x1000;
    puVar8 = FUN_1000_2438(local_6);
    if (*(int *)((undefined4 *)puVar8 + 10) == 0) goto LAB_1000_4684;
    if ((param_2[1] == 0x100) && (param_2[2] == 0xd)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if ((!bVar4) && (param_2[1] != 0x202)) goto LAB_1000_4684;
LAB_1000_46b3:
    puVar3 = (undefined2 *)((int)*param_1 + 0x6c);
    (*(code *)*puVar3)(0x1000,param_1);
    SENDMESSAGE(0x1000,0,0,0xe145,0x111);
LAB_1000_46d8:
    uVar6 = 1;
  }
  return uVar6;
}



/* ==== FUN_1000_4766 @ 1000:4766 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_4766(undefined2 param_1, undefined2 param_2, undefined2 * param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1000:4766-1000:47fa
 */

undefined4 __stdcall16far
FUN_1000_4766(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined4 *param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 unaff_SI;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  int local_6;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  puVar2 = (undefined2 *)param_3;
  if (puVar2[1] == 1) {
    local_6 = -1;
  }
  else {
    if (puVar2[1] != 0xf) {
      uVar3 = 0xf108;
      local_6 = 0;
      if (puVar2[1] == 0x111) {
        if (puVar2[3] == 0) {
          uVar3 = 0xf109;
        }
        local_6 = 1;
      }
      iVar1 = FUN_1000_065a(param_4,param_5,0xfe,0x1010);
      if (iVar1 == 0) {
        iVar1 = FUN_1000_065a(param_4,param_5,0x2b2,0x1010);
        if (iVar1 == 0) {
          uVar4 = 0x10;
          goto LAB_1000_47e8;
        }
      }
      else {
        uVar3 = 0xf10a;
        uVar4 = 0x1030;
LAB_1000_47e8:
        FUN_1000_adae(0xffff,uVar4,uVar3);
      }
      iVar1 = 0;
      goto LAB_1000_47f5;
    }
    VALIDATERECT(unaff_CS,0,0,*param_3,unaff_SI);
    local_6 = 0;
  }
  iVar1 = local_6 >> 0xf;
LAB_1000_47f5:
  return CONCAT22(iVar1,local_6);
}



/* ==== FUN_1000_47fc @ 1000:47fc ==== 
 * signature: undefined2 __stdcall16far FUN_1000_47fc(undefined4 param_1, int param_2, int param_3)
 * body: 1000:47fc-1000:49af
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_47fc(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 uVar13;
  bool bVar14;
  undefined4 local_12;
  
  uVar12 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  puVar2 = (undefined4 *)*(int *)((int)_DAT_1010_049a + 0xaa);
  iVar3 = *(int *)((int)_DAT_1010_049a + 0xac);
  if (iVar3 != 0 || puVar2 != (undefined4 *)0x0) {
    puVar6 = (undefined2 *)((int)*puVar2 + 0x30);
    (*(code *)*puVar6)();
  }
  if ((param_3 < 1) && ((param_3 < 0 || (param_2 == 0)))) {
    uVar12 = (undefined2)((ulong)param_1 >> 0x10);
    iVar10 = (int)param_1;
    puVar4 = (undefined4 *)*(int *)(iVar10 + 0x1e);
    iVar5 = *(int *)(iVar10 + 0x20);
    iVar9 = DAT_1010_0480;
    puVar11 = DAT_1010_047e;
    if ((iVar5 != 0 || puVar4 != (undefined4 *)0x0) && (*(int *)(puVar4 + 5) != 0)) {
      unaff_CS = 0x1190;
      iVar8 = ISWINDOWVISIBLE();
      iVar9 = DAT_1010_0480;
      puVar11 = DAT_1010_047e;
      if (iVar8 != 0) {
        FUN_1000_140e(0,0,1,0x363,*(undefined2 *)(puVar4 + 5),(undefined4 *)CONCAT22(iVar5,puVar4));
        unaff_CS = 0x1000;
        FUN_1000_252e(1,1,0,0,1,0x363,*(undefined2 *)(puVar4 + 5));
        iVar9 = DAT_1010_0480;
        puVar11 = DAT_1010_047e;
      }
    }
    while (iVar9 != 0 || puVar11 != (undefined4 *)0x0) {
      uVar13 = unaff_CS;
      if ((*(int *)(puVar11 + 5) != 0) && ((puVar11 != puVar4 || (iVar9 != iVar5)))) {
        uVar13 = 0x1190;
        iVar8 = ISWINDOWVISIBLE(unaff_CS,*(undefined2 *)(puVar11 + 5));
        if (iVar8 != 0) {
          FUN_1000_140e(0,0,1,0x363,*(undefined2 *)(puVar11 + 5),
                        (undefined4 *)CONCAT22(iVar9,puVar11));
          uVar13 = 0x1000;
          FUN_1000_252e(1,1,0,0,1,0x363,*(undefined2 *)(puVar11 + 5));
        }
      }
      piVar1 = (int *)((int)puVar11 + 0x2a);
      iVar9 = *(int *)(puVar11 + 0xb);
      puVar11 = (undefined4 *)*piVar1;
      unaff_CS = uVar13;
    }
    local_12 = (undefined2 *)
               CONCAT22(*(undefined2 *)(iVar10 + 0x7c),(undefined2 *)*(undefined2 *)(iVar10 + 0x7a))
    ;
    while( true ) {
      iVar5 = local_12._2_2_;
      puVar7 = (undefined2 *)local_12;
      if (local_12._2_2_ == 0 && (undefined2 *)local_12 == (undefined2 *)0x0) break;
      local_12 = (undefined2 *)CONCAT22(((undefined2 *)local_12)[1],(undefined2 *)*local_12);
      puVar6 = (undefined2 *)((int)**(undefined4 **)(puVar7 + 4) + 0x60);
      (*(code *)*puVar6)();
    }
  }
  else if (((param_2 == 1) && (param_3 == 0)) && (DAT_1010_04a8 == 0 && DAT_1010_04a6 == 0)) {
    bVar14 = 0xfffe < DAT_1010_04a6;
    DAT_1010_04a6 = DAT_1010_04a6 + 1;
    DAT_1010_04a8 = DAT_1010_04a8 + (uint)bVar14;
    FUN_1000_2dda();
  }
  if (iVar3 != 0 || puVar2 != (undefined4 *)0x0) {
    puVar6 = (undefined2 *)((int)*puVar2 + 0x34);
    (*(code *)*puVar6)();
  }
  if ((param_3 < 1) && ((param_3 < 0 || (param_2 == 0)))) {
    uVar12 = 1;
  }
  else {
    uVar12 = 0;
  }
  return uVar12;
}



/* ==== FUN_1000_49b0 @ 1000:49b0 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_49b0(undefined4 param_1)
 * body: 1000:49b0-1000:49d5
 */

undefined4 __stdcall16far FUN_1000_49b0(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x24) == 0 && *(int *)(iVar2 + 0x22) == 0) {
    uVar1 = *(undefined2 *)(iVar2 + 0x1e);
    uVar3 = *(undefined2 *)(iVar2 + 0x20);
  }
  else {
    uVar1 = *(undefined2 *)(iVar2 + 0x22);
    uVar3 = *(undefined2 *)(iVar2 + 0x24);
  }
  return CONCAT22(uVar3,uVar1);
}



/* ==== FUN_1000_49d6 @ 1000:49d6 ==== 
 * signature: undefined __cdecl16far FUN_1000_49d6(void)
 * body: 1000:49d6-1000:49db
 */

void __cdecl16far FUN_1000_49d6(void)

{
  FUN_1000_4290();
  return;
}



/* ==== FUN_1000_49dc @ 1000:49dc ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_49dc(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:49dc-1000:4a07
 */

undefined2 * __stdcall16far FUN_1000_49dc(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_6c54(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_4a12 @ 1000:4a12 ==== 
 * signature: undefined __cdecl16far FUN_1000_4a12(void)
 * body: 1000:4a12-1000:4a1e
 */

void __cdecl16far FUN_1000_4a12(void)

{
  FUN_1000_076c(0xbb0,0x162,0x1010);
  return;
}



/* ==== FUN_1000_4a20 @ 1000:4a20 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_4a20(void)
 * body: 1000:4a20-1000:4a27
 */

undefined4 __stdcall16far FUN_1000_4a20(void)

{
  return 0x10100162;
}



/* ==== FUN_1000_4a28 @ 1000:4a28 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_4a28(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:4a28-1000:4a72
 */

undefined2 * __stdcall16far FUN_1000_4a28(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = 0xdda2;
  param_1[1] = 0x1008;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xb] = param_3;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_4a74 @ 1000:4a74 ==== 
 * signature: undefined __stdcall16far FUN_1000_4a74(int param_1, undefined2 param_2)
 * body: 1000:4a74-1000:4abf
 */

void __stdcall16far FUN_1000_4a74(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  FUN_1000_4ed6((undefined2 *)*(undefined2 *)(param_1 + 0x12),*(int *)(param_1 + 0x14));
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  return;
}



/* ==== FUN_1000_4ac0 @ 1000:4ac0 ==== 
 * signature: undefined __stdcall16far FUN_1000_4ac0(undefined2 * param_1, undefined2 param_2)
 * body: 1000:4ac0-1000:4aee
 */

void __stdcall16far FUN_1000_4ac0(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xdda2;
  param_1[1] = 0x1008;
  FUN_1000_4a74((int)param_1,param_2);
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  return;
}



/* ==== FUN_1000_4af0 @ 1000:4af0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_4af0(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:4af0-1000:4bc3
 */

undefined2 * __stdcall16far
FUN_1000_4af0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  
  if (*(int *)(param_1 + 0x10) == 0 && *(int *)(param_1 + 0xe) == 0) {
    puVar5 = FUN_1000_4e86(0xc,*(uint *)(param_1 + 0x16),
                           (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x12)));
    uVar2 = (undefined2)((ulong)puVar5 >> 0x10);
    puVar3 = (undefined2 *)puVar5 + *(int *)(param_1 + 0x16) * 6 + -2;
    iVar1 = *(int *)(param_1 + 0x16);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      uVar4 = *(undefined2 *)(param_1 + 0x10);
      *puVar3 = *(undefined2 *)(param_1 + 0xe);
      puVar3[1] = uVar4;
      *(undefined2 *)(param_1 + 0xe) = puVar3;
      *(undefined2 *)(param_1 + 0x10) = uVar2;
      puVar3 = puVar3 + -6;
    }
  }
  puVar5 = (undefined2 *)*(undefined4 *)(param_1 + 0xe);
  uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar3 = (undefined2 *)puVar5;
  uVar2 = puVar3[1];
  *(undefined2 *)(param_1 + 0xe) = *puVar5;
  *(undefined2 *)(param_1 + 0x10) = uVar2;
  puVar3[2] = param_5;
  puVar3[3] = param_6;
  *puVar5 = param_3;
  puVar3[1] = param_4;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  FUN_1008_a3b4((undefined2 *)CONCAT22(uVar4,puVar3 + 4),0,4);
  return puVar5;
}



/* ==== FUN_1000_4bc4 @ 1000:4bc4 ==== 
 * signature: undefined __stdcall16far FUN_1000_4bc4(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:4bc4-1000:4bf9
 */

void __stdcall16far
FUN_1000_4bc4(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(param_1 + 0x10);
  *param_3 = *(undefined2 *)(param_1 + 0xe);
  param_3[1] = uVar1;
  *(undefined2 *)(param_1 + 0xe) = param_3;
  *(undefined2 *)(param_1 + 0x10) = param_4;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  return;
}



/* ==== FUN_1000_4bfa @ 1000:4bfa ==== 
 * signature: undefined __stdcall16far FUN_1000_4bfa(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:4bfa-1000:4c6e
 */

void __stdcall16far
FUN_1000_4bfa(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  
  puVar5 = FUN_1000_4af0(param_1,param_2,*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6),0
                         ,0);
  uVar2 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar1 = (undefined2 *)puVar5;
  puVar1[4] = param_3;
  puVar1[5] = param_4;
  if (*(int *)(param_1 + 6) == 0 && *(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 8) = (int)puVar1;
    *(undefined2 *)(param_1 + 10) = uVar2;
  }
  else {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    iVar3 = (int)*(undefined4 *)(param_1 + 4);
    *(int *)(iVar3 + 4) = (int)puVar1;
    *(undefined2 *)(iVar3 + 6) = uVar2;
  }
  *(int *)(param_1 + 4) = (int)puVar1;
  *(undefined2 *)(param_1 + 6) = uVar2;
  return;
}



/* ==== FUN_1000_4c70 @ 1000:4c70 ==== 
 * signature: undefined __stdcall16far FUN_1000_4c70(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:4c70-1000:4ce3
 */

void __stdcall16far
FUN_1000_4c70(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  
  puVar4 = FUN_1000_4af0(param_1,param_2,0,0,*(undefined2 *)(param_1 + 8),
                         *(undefined2 *)(param_1 + 10));
  iVar3 = (int)((ulong)puVar4 >> 0x10);
  puVar2 = (undefined2 *)puVar4;
  puVar2[4] = param_3;
  puVar2[5] = param_4;
  if (*(int *)(param_1 + 10) == 0 && *(int *)(param_1 + 8) == 0) {
    *(int *)(param_1 + 4) = (int)puVar2;
    *(int *)(param_1 + 6) = iVar3;
  }
  else {
    piVar1 = (int *)*(undefined4 *)(param_1 + 8);
    *piVar1 = (int)puVar2;
    ((int *)piVar1)[1] = iVar3;
  }
  *(int *)(param_1 + 8) = (int)puVar2;
  *(int *)(param_1 + 10) = iVar3;
  return;
}



/* ==== FUN_1000_4ce4 @ 1000:4ce4 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_4ce4(int param_1, undefined2 param_2)
 * body: 1000:4ce4-1000:4d55
 */

undefined4 __stdcall16far FUN_1000_4ce4(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  piVar4 = (int *)*(undefined4 *)(param_1 + 4);
  uVar7 = (undefined2)((ulong)piVar4 >> 0x10);
  piVar5 = (int *)piVar4;
  iVar1 = piVar5[4];
  iVar2 = piVar5[5];
  iVar6 = *piVar4;
  iVar3 = piVar5[1];
  *(int *)(param_1 + 4) = iVar6;
  *(int *)(param_1 + 6) = iVar3;
  if (iVar3 == 0 && iVar6 == 0) {
    *(undefined2 *)(param_1 + 10) = 0;
    *(undefined2 *)(param_1 + 8) = 0;
  }
  else {
    uVar8 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    iVar6 = (int)*(undefined4 *)(param_1 + 4);
    *(undefined2 *)(iVar6 + 6) = 0;
    *(undefined2 *)(iVar6 + 4) = 0;
  }
  FUN_1000_4bc4(param_1,param_2,piVar5,uVar7);
  return CONCAT22(iVar2,iVar1);
}



/* ==== FUN_1000_4d56 @ 1000:4d56 ==== 
 * signature: undefined __stdcall16far FUN_1000_4d56(int param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1000:4d56-1000:4df4
 */

void __stdcall16far FUN_1000_4d56(int param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (((undefined4 *)*(int *)(param_1 + 4) == param_3) && (*(int *)(param_1 + 6) == param_4)) {
    uVar1 = *(undefined2 *)((int)param_3 + 2);
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)param_3;
    *(undefined2 *)(param_1 + 6) = uVar1;
  }
  else {
    uVar1 = *(undefined2 *)((int)param_3 + 2);
    puVar2 = (undefined2 *)param_3[1];
    *puVar2 = *(undefined2 *)param_3;
    ((undefined2 *)puVar2)[1] = uVar1;
  }
  if (((undefined4 *)*(int *)(param_1 + 8) == param_3) && (*(int *)(param_1 + 10) == param_4)) {
    uVar1 = *(undefined2 *)((int)param_3 + 6);
    *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_3 + 1);
    *(undefined2 *)(param_1 + 10) = uVar1;
  }
  else {
    uVar1 = *(undefined2 *)((int)param_3 + 6);
    uVar4 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar3 = (int)*param_3;
    *(undefined2 *)(iVar3 + 4) = *(undefined2 *)(param_3 + 1);
    *(undefined2 *)(iVar3 + 6) = uVar1;
  }
  FUN_1000_4bc4(param_1,param_2,(undefined2 *)param_3,param_4);
  return;
}



/* ==== FUN_1000_4df6 @ 1000:4df6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_4df6(undefined4 param_1, undefined2 * param_2, int param_3, int param_4, int param_5)
 * body: 1000:4df6-1000:4e53
 */

undefined2 * __stdcall16far
FUN_1000_4df6(undefined4 param_1,undefined2 *param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (param_3 == 0 && param_2 == (undefined2 *)0x0) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    puVar2 = (undefined2 *)*(undefined2 *)((int)param_1 + 4);
    iVar3 = *(int *)((int)param_1 + 6);
  }
  else {
    puVar2 = (undefined2 *)*param_2;
    iVar3 = param_2[1];
  }
  while (iVar3 != 0 || puVar2 != (undefined2 *)0x0) {
    if ((puVar2[4] == param_4) && (puVar2[5] == param_5)) goto LAB_1000_4e4f;
    puVar1 = puVar2;
    iVar3 = puVar2[1];
    puVar2 = (undefined2 *)*puVar1;
  }
  puVar2 = (undefined2 *)0x0;
  iVar3 = 0;
LAB_1000_4e4f:
  return (undefined2 *)CONCAT22(iVar3,puVar2);
}



/* ==== FUN_1000_4e54 @ 1000:4e54 ==== 
 * signature: undefined __cdecl16far FUN_1000_4e54(void)
 * body: 1000:4e54-1000:4e59
 */

void __cdecl16far FUN_1000_4e54(void)

{
  FUN_1000_4a12();
  return;
}



/* ==== FUN_1000_4e5a @ 1000:4e5a ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_4e5a(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:4e5a-1000:4e85
 */

undefined2 * __stdcall16far FUN_1000_4e5a(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_4ac0(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_4e86 @ 1000:4e86 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_4e86(uint param_1, uint param_2, undefined2 * param_3)
 * body: 1000:4e86-1000:4ed4
 */

undefined2 * __stdcall16far FUN_1000_4e86(uint param_1,uint param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_2 * (ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)FUN_1008_9db6((int)((ulong)param_2 * (ulong)param_1) + 8);
  puVar2[2] = param_2;
  puVar2[3] = 0;
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  uVar1 = ((undefined2 *)param_3)[1];
  *puVar2 = *param_3;
  puVar2[1] = uVar1;
  *param_3 = puVar2;
  ((undefined2 *)param_3)[1] = uVar3;
  return (undefined2 *)CONCAT22(uVar3,puVar2);
}



/* ==== FUN_1000_4ed6 @ 1000:4ed6 ==== 
 * signature: undefined __stdcall16far FUN_1000_4ed6(undefined2 * param_1, int param_2)
 * body: 1000:4ed6-1000:4f14
 */

void __stdcall16far FUN_1000_4ed6(undefined2 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_2;
  while (local_8 != 0 || param_1 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)*param_1;
    iVar2 = param_1[1];
    FUN_1008_9da4(param_1,local_8);
    param_1 = puVar1;
    local_8 = iVar2;
  }
  return;
}



/* ==== FUN_1000_5010 @ 1000:5010 ==== 
 * signature: undefined __cdecl16far FUN_1000_5010(void)
 * body: 1000:5010-1000:501c
 */

void __cdecl16far FUN_1000_5010(void)

{
  FUN_1000_076c(0xb9a,0xe6,0x1010);
  return;
}



/* ==== FUN_1000_501e @ 1000:501e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_501e(void)
 * body: 1000:501e-1000:5025
 */

undefined4 __stdcall16far FUN_1000_501e(void)

{
  return 0x101000e6;
}



/* ==== FUN_1000_5026 @ 1000:5026 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_5026(undefined2 * param_1)
 * body: 1000:5026-1000:5048
 */

undefined2 * __stdcall16far FUN_1000_5026(undefined2 *param_1)

{
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  *param_1 = DAT_1010_0b9c;
  DAT_1010_0b9c = param_1;
  return param_1;
}



/* ==== FUN_1000_504a @ 1000:504a ==== 
 * signature: undefined __cdecl16far FUN_1000_504a(void)
 * body: 1000:504a-1000:5091
 */

void __cdecl16far FUN_1000_504a(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = DAT_1010_0b9c;
  if ((DAT_1010_0b9c[2] != 0 || DAT_1010_0b9c[1] != 0) && (DAT_1010_0b9c[3] != 0)) {
    if (DAT_1010_0b9c[2] != 0 || (undefined4 *)DAT_1010_0b9c[1] != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)DAT_1010_0b9c[1] + 4);
      (*(code *)*puVar1)();
    }
  }
  DAT_1010_0b9c = (undefined2 *)*puVar2;
  return;
}



/* ==== FUN_1000_5092 @ 1000:5092 ==== 
 * signature: undefined __stdcall16far FUN_1000_5092(undefined2 param_1, undefined2 param_2)
 * body: 1000:5092-1000:50ad
 */

void __stdcall16far FUN_1000_5092(undefined2 param_1,undefined2 param_2)

{
  FUN_1000_065a((undefined4 *)*(undefined2 *)(DAT_1010_0b9c + 2),*(undefined2 *)(DAT_1010_0b9c + 4),
                param_1,param_2);
  return;
}



/* ==== FUN_1000_50ae @ 1000:50ae ==== 
 * signature: undefined __cdecl16far FUN_1000_50ae(void)
 * body: 1000:50ae-1000:50b9
 */

void __cdecl16far FUN_1000_50ae(void)

{
  undefined2 unaff_CS;
  
  FUN_1000_50ba(unaff_CS,0,0,0);
  return;
}



/* ==== FUN_1000_50ba @ 1000:50ba ==== 
 * signature: undefined __stdcall16near FUN_1000_50ba(undefined2 param_1, uint param_2, int param_3, int param_4)
 * body: 1000:50ba-1000:517e
 */

void FUN_1000_50ba(undefined2 param_1,uint param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  
  if (param_4 == 0 && param_3 == 0) {
    param_3 = DAT_1010_0b9c[1];
    param_4 = DAT_1010_0b9c[2];
    param_2 = (uint)(DAT_1010_0b9c[3] == 0);
  }
  do {
    uVar5 = unaff_CS;
    if (DAT_1010_0b9c == (undefined2 *)0x0) {
      uVar5 = 0x1000;
      FUN_1000_5180();
    }
    puVar4 = DAT_1010_0b9c;
    unaff_CS = uVar5;
    if (DAT_1010_0b9c[2] == 0 && DAT_1010_0b9c[1] == 0) {
      if (DAT_1010_0b9c[4] == 0) {
        DAT_1010_0b9c[1] = param_3;
        puVar4[2] = param_4;
        puVar4[3] = (uint)(param_2 == 0);
        unaff_CS = 0x1190;
        THROW(uVar5,1);
      }
      (*(code *)puVar4[5])(unaff_CS,puVar4);
    }
    else {
      if (((DAT_1010_0b9c[1] != param_3) || (DAT_1010_0b9c[2] != param_4)) &&
         (DAT_1010_0b9c[3] != 0)) {
        puVar1 = (undefined4 *)DAT_1010_0b9c[1];
        iVar2 = DAT_1010_0b9c[2];
        if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
          puVar3 = (undefined2 *)((int)*puVar1 + 4);
          (*(code *)*puVar3)(uVar5,puVar1,iVar2,1);
        }
      }
      puVar4[2] = 0;
      puVar4[1] = 0;
      DAT_1010_0b9c = (undefined2 *)*puVar4;
      *puVar4 = 0;
    }
  } while( true );
}



/* ==== FUN_1000_5180 @ 1000:5180 ==== 
 * signature: undefined __cdecl16far FUN_1000_5180(void)
 * body: 1000:5180-1000:5184
 */

void __cdecl16far FUN_1000_5180(void)

{
  (*DAT_1010_00fa)();
  return;
}



/* ==== FUN_1000_5186 @ 1000:5186 ==== 
 * signature: undefined __cdecl16far FUN_1000_5186(void)
 * body: 1000:5186-1000:5192
 */

void __cdecl16far FUN_1000_5186(void)

{
  FUN_1000_076c(0xb9e,0xfe,0x1010);
  return;
}



/* ==== FUN_1000_5194 @ 1000:5194 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_5194(void)
 * body: 1000:5194-1000:519b
 */

undefined4 __stdcall16far FUN_1000_5194(void)

{
  return 0x101000fe;
}



/* ==== FUN_1000_519c @ 1000:519c ==== 
 * signature: undefined __cdecl16far FUN_1000_519c(void)
 * body: 1000:519c-1000:51c0
 */

void __cdecl16far FUN_1000_519c(void)

{
  DAT_1010_0ba0 = 0xdd0a;
  DAT_1010_0ba2 = 0x1008;
  return;
}



/* ==== FUN_1000_51c2 @ 1000:51c2 ==== 
 * signature: undefined __cdecl16far FUN_1000_51c2(void)
 * body: 1000:51c2-1000:51cd
 */

void __cdecl16far FUN_1000_51c2(void)

{
  undefined2 unaff_CS;
  
  FUN_1000_50ba(unaff_CS,1,0xba0,0x1010);
  return;
}



/* ==== FUN_1000_51ce @ 1000:51ce ==== 
 * signature: undefined __cdecl16far FUN_1000_51ce(void)
 * body: 1000:51ce-1000:51da
 */

void __cdecl16far FUN_1000_51ce(void)

{
  FUN_1000_076c(0xba4,0x112,0x1010);
  return;
}



/* ==== FUN_1000_51dc @ 1000:51dc ==== 
 * signature: undefined4 __stdcall16far FUN_1000_51dc(void)
 * body: 1000:51dc-1000:51e3
 */

undefined4 __stdcall16far FUN_1000_51dc(void)

{
  return 0x10100112;
}



/* ==== FUN_1000_51e4 @ 1000:51e4 ==== 
 * signature: undefined __cdecl16far FUN_1000_51e4(void)
 * body: 1000:51e4-1000:5208
 */

void __cdecl16far FUN_1000_51e4(void)

{
  DAT_1010_0ba6 = 0xdd1e;
  DAT_1010_0ba8 = 0x1008;
  return;
}



/* ==== FUN_1000_520a @ 1000:520a ==== 
 * signature: undefined __cdecl16far FUN_1000_520a(void)
 * body: 1000:520a-1000:5222
 */

void __cdecl16far FUN_1000_520a(void)

{
  DAT_1010_0ba6 = 0xc2fe;
  DAT_1010_0ba8 = 0x1008;
  DAT_1010_0ba0 = 0xc2fe;
  DAT_1010_0ba2 = 0x1008;
  return;
}



/* ==== FUN_1000_5224 @ 1000:5224 ==== 
 * signature: undefined __cdecl16far FUN_1000_5224(void)
 * body: 1000:5224-1000:5232
 */

void __cdecl16far FUN_1000_5224(void)

{
  FUN_1008_a9c4(0x520a,0x1000);
  return;
}



/* ==== FUN_1000_5234 @ 1000:5234 ==== 
 * signature: undefined __cdecl16far FUN_1000_5234(void)
 * body: 1000:5234-1000:5252
 */

void __cdecl16far FUN_1000_5234(void)

{
  FUN_1000_5010();
  FUN_1000_5186();
  FUN_1000_519c();
  FUN_1000_51ce();
  FUN_1000_51e4();
  FUN_1000_5224();
  return;
}



/* ==== FUN_1000_5254 @ 1000:5254 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_5254(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:5254-1000:5284
 */

undefined2 * __stdcall16far FUN_1000_5254(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_5286 @ 1000:5286 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_5286(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:5286-1000:52b6
 */

undefined2 * __stdcall16far FUN_1000_5286(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_52b8 @ 1000:52b8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_52b8(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:52b8-1000:52e8
 */

undefined2 * __stdcall16far FUN_1000_52b8(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_52ea @ 1000:52ea ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_52ea(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1000:52ea-1000:53cc
 */

undefined2 * __stdcall16far
FUN_1000_52ea(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  param_1[3] = param_6;
  param_1[0xc] = param_3;
  param_1[0xd] = param_4;
  if (param_5 < 0x80) {
    param_1[5] = 0x80;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
  }
  else {
    param_1[5] = param_5;
  }
  if (param_1[0xd] == 0 && param_1[0xc] == 0) {
    puVar1 = FUN_1008_9a7d(param_1[5]);
    param_1[0xc] = puVar1;
    param_1[0xd] = param_4;
    param_1[4] = 0;
  }
  else {
    param_1[4] = 1;
  }
  uVar2 = param_1[0xd];
  param_1[10] = param_1[0xc] + param_1[5];
  param_1[0xb] = uVar2;
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    uVar2 = param_1[0xc];
    uVar3 = param_1[0xd];
  }
  else {
    uVar2 = param_1[10];
    uVar3 = param_1[0xb];
  }
  param_1[8] = uVar2;
  param_1[9] = uVar3;
  param_1[6] = param_7;
  param_1[7] = param_8;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 1;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_53ce @ 1000:53ce ==== 
 * signature: undefined __stdcall16far FUN_1000_53ce(undefined4 param_1)
 * body: 1000:53ce-1000:544c
 */

void __stdcall16far FUN_1000_53ce(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if ((*(int *)(iVar4 + 0xe) != 0 || *(int *)(iVar4 + 0xc) != 0) &&
     ((*(byte *)(iVar4 + 6) & 2) == 0)) {
    unaff_CS = 0x1000;
    FUN_1000_544e(iVar4,uVar5);
  }
  if (*(int *)(iVar4 + 8) == 0) {
    unaff_CS = 0x1008;
    FUN_1008_9a5c(CONCAT22(*(undefined2 *)(iVar4 + 0x1a),*(undefined2 *)(iVar4 + 0x18)));
    *(undefined2 *)(iVar4 + 0x1a) = 0;
    *(undefined2 *)(iVar4 + 0x18) = 0;
  }
  puVar1 = (undefined4 *)*(int *)(iVar4 + 0x1e);
  iVar2 = *(int *)(iVar4 + 0x20);
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*puVar1 + 4);
    (*(code *)*puVar3)(unaff_CS,puVar1,iVar2,1);
  }
  *(undefined2 *)(iVar4 + 0x20) = 0;
  *(undefined2 *)(iVar4 + 0x1e) = 0;
  return;
}



/* ==== FUN_1000_544e @ 1000:544e ==== 
 * signature: undefined __stdcall16far FUN_1000_544e(int param_1, undefined2 param_2)
 * body: 1000:544e-1000:5473
 */

void __stdcall16far FUN_1000_544e(int param_1,undefined2 param_2)

{
  FUN_1000_562e(CONCAT22(param_2,param_1));
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  return;
}



/* ==== FUN_1000_5474 @ 1000:5474 ==== 
 * signature: int __stdcall16far FUN_1000_5474(undefined4 param_1, uint param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:5474-1000:558d
 */

int __stdcall16far
FUN_1000_5474(undefined4 param_1,uint param_2,undefined2 *param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 local_24 [5];
  undefined1 local_1a [18];
  int local_8;
  int local_6;
  uint local_4;
  
  if (param_2 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = 0;
    while (param_2 != 0) {
      local_4 = *(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10);
      if (param_2 < local_4) {
        local_4 = param_2;
      }
      FUN_1008_a756((undefined2 *)CONCAT22(param_4,param_3),
                    (undefined2 *)
                    CONCAT22(*(undefined2 *)((int)param_1 + 0x12),
                             (undefined2 *)*(undefined2 *)((int)param_1 + 0x10)),local_4);
      *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + local_4;
      param_3 = (undefined2 *)((int)param_3 + local_4);
      local_8 = local_8 + local_4;
      param_2 = param_2 - local_4;
      if (param_2 != 0) {
        FUN_1000_5026(local_24);
        iVar1 = CATCH(0x1000,local_1a);
        if (iVar1 == 0) {
          uVar2 = *(uint *)((int)param_1 + 10);
          if (param_2 < *(uint *)((int)param_1 + 10)) {
            uVar2 = param_2;
          }
          FUN_1000_56ca((int)param_1,param_1._2_2_,uVar2);
        }
        else {
          iVar1 = FUN_1000_5092(0x126,0x1010);
          if (iVar1 != 0) {
            local_4 = SUB42(local_24._2_4_,2);
            local_6 = (int)local_24._2_4_;
            if (*(int *)(local_6 + 4) != 3) {
              FUN_1000_50ae();
            }
            local_4 = *(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x18);
            FUN_1008_a756((undefined2 *)CONCAT22(param_4,param_3),
                          (undefined2 *)
                          CONCAT22(*(undefined2 *)((int)param_1 + 0x12),
                                   (undefined2 *)*(undefined2 *)((int)param_1 + 0x10)),local_4);
            local_6 = local_4 + local_8;
            FUN_1000_504a();
            return local_6;
          }
          FUN_1000_50ae();
        }
        FUN_1000_504a();
      }
    }
  }
  return local_8;
}



/* ==== FUN_1000_558e @ 1000:558e ==== 
 * signature: undefined __stdcall16far FUN_1000_558e(int param_1, undefined2 param_2, uint param_3, undefined2 * param_4, undefined2 param_5)
 * body: 1000:558e-1000:562d
 */

void __stdcall16far
FUN_1000_558e(int param_1,undefined2 param_2,uint param_3,undefined2 *param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  while (param_3 != 0) {
    uVar3 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
    if (param_3 < uVar3) {
      uVar3 = param_3;
    }
    FUN_1008_a756((undefined2 *)
                  CONCAT22(*(undefined2 *)(param_1 + 0x12),
                           (undefined2 *)*(undefined2 *)(param_1 + 0x10)),
                  (undefined2 *)CONCAT22(param_5,param_4),uVar3);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + uVar3;
    param_4 = (undefined2 *)((int)param_4 + uVar3);
    param_3 = param_3 - uVar3;
    if (param_3 != 0) {
      if ((*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x18)) ||
         (*(int *)(param_1 + 0x12) != *(int *)(param_1 + 0x1a))) {
        puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0xc) + 0x30);
        (*(code *)*puVar2)(0x1008,*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe),
                           *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x18),
                           *(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1a));
      }
      uVar1 = *(undefined2 *)(param_1 + 0x1a);
      *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_1 + 0x18);
      *(undefined2 *)(param_1 + 0x12) = uVar1;
    }
  }
  return;
}



/* ==== FUN_1000_562e @ 1000:562e ==== 
 * signature: undefined __stdcall16far FUN_1000_562e(undefined4 param_1)
 * body: 1000:562e-1000:56c9
 */

void __stdcall16far FUN_1000_562e(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if ((*(byte *)(iVar4 + 6) & 1) == 0) {
    if ((*(int *)(iVar4 + 0x10) != *(int *)(iVar4 + 0x18)) ||
       (*(int *)(iVar4 + 0x12) != *(int *)(iVar4 + 0x1a))) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0xc) + 0x30);
      (*(code *)*puVar1)();
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0xc) + 0x40);
      (*(code *)*puVar1)();
    }
    uVar2 = *(undefined2 *)(iVar4 + 0x18);
    uVar3 = *(undefined2 *)(iVar4 + 0x1a);
  }
  else {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0xc) + 0x20);
    (*(code *)*puVar1)();
    uVar2 = *(undefined2 *)(iVar4 + 0x14);
    uVar3 = *(undefined2 *)(iVar4 + 0x16);
  }
  *(undefined2 *)(iVar4 + 0x10) = uVar2;
  *(undefined2 *)(iVar4 + 0x12) = uVar3;
  return;
}



/* ==== FUN_1000_56ca @ 1000:56ca ==== 
 * signature: undefined __stdcall16far FUN_1000_56ca(int param_1, undefined2 param_2, uint param_3)
 * body: 1000:56ca-1000:5786
 */

void __stdcall16far FUN_1000_56ca(int param_1,undefined2 param_2,uint param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_CS;
  
  if (*(uint *)(param_1 + 0x18) < *(uint *)(param_1 + 0x10)) {
    iVar3 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
    if (0 < iVar3) {
      unaff_CS = 0x1008;
      FUN_1008_a756((undefined2 *)
                    CONCAT22(*(undefined2 *)(param_1 + 0x1a),
                             (undefined2 *)*(undefined2 *)(param_1 + 0x18)),
                    (undefined2 *)
                    CONCAT22(*(undefined2 *)(param_1 + 0x12),
                             (undefined2 *)*(undefined2 *)(param_1 + 0x10)),
                    *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10));
    }
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0xc) + 0x2c);
    uVar4 = (*(code *)*puVar2)(unaff_CS,*(undefined2 *)(param_1 + 0xc),
                               *(undefined2 *)(param_1 + 0xe),-(iVar3 - *(int *)(param_1 + 10)),
                               *(int *)(param_1 + 0x18) + iVar3,*(undefined2 *)(param_1 + 0x1a));
    uVar1 = *(undefined2 *)(param_1 + 0x1a);
    *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_1 + 0x18);
    *(undefined2 *)(param_1 + 0x12) = uVar1;
    uVar1 = *(undefined2 *)(param_1 + 0x1a);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x18) + iVar3 + uVar4;
    *(undefined2 *)(param_1 + 0x16) = uVar1;
    if (uVar4 < param_3) {
      FUN_1000_579e(3);
    }
  }
  return;
}



/* ==== FUN_1000_5788 @ 1000:5788 ==== 
 * signature: undefined __cdecl16far FUN_1000_5788(void)
 * body: 1000:5788-1000:5794
 */

void __cdecl16far FUN_1000_5788(void)

{
  FUN_1000_076c(0xbaa,0x126,0x1010);
  return;
}



/* ==== FUN_1000_5796 @ 1000:5796 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_5796(void)
 * body: 1000:5796-1000:579d
 */

undefined4 __stdcall16far FUN_1000_5796(void)

{
  return 0x10100126;
}



/* ==== FUN_1000_579e @ 1000:579e ==== 
 * signature: undefined __stdcall16far FUN_1000_579e(undefined2 param_1)
 * body: 1000:579e-1000:57fd
 */

void __stdcall16far FUN_1000_579e(undefined2 param_1)

{
  undefined2 *puVar1;
  int in_DX;
  int local_8;
  
  puVar1 = (undefined2 *)FUN_1008_9db6(6);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
    local_8 = 0;
  }
  else {
    *puVar1 = 0xc2fe;
    puVar1[1] = 0x1008;
    *puVar1 = 0xdcf6;
    puVar1[1] = 0x1008;
    *puVar1 = 0xdd32;
    puVar1[1] = 0x1008;
    puVar1[2] = param_1;
    local_8 = in_DX;
  }
  FUN_1000_50ba(0x1008,0,(int)puVar1,local_8);
  return;
}



/* ==== FUN_1000_57fe @ 1000:57fe ==== 
 * signature: undefined __cdecl16far FUN_1000_57fe(void)
 * body: 1000:57fe-1000:5803
 */

void __cdecl16far FUN_1000_57fe(void)

{
  FUN_1000_5788();
  return;
}



/* ==== FUN_1000_5804 @ 1000:5804 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_5804(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:5804-1000:5834
 */

undefined2 * __stdcall16far FUN_1000_5804(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_5836 @ 1000:5836 ==== 
 * signature: undefined __cdecl16far FUN_1000_5836(void)
 * body: 1000:5836-1000:5840
 */

void __cdecl16far FUN_1000_5836(void)

{
  FUN_1000_70fe();
  FUN_1008_9ec8();
  return;
}



/* ==== FUN_1000_5842 @ 1000:5842 ==== 
 * signature: uint __cdecl16far FUN_1000_5842(uint param_1, uint param_2, int param_3)
 * body: 1000:5842-1000:5870
 */

uint __cdecl16far FUN_1000_5842(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = -param_3;
  uVar2 = (uint)(param_3 == 0);
  if ((param_2 <= uVar2) && ((param_2 < uVar2 || (param_1 < uVar1)))) {
    uVar1 = param_1;
    uVar2 = param_2;
  }
  if ((uVar2 != 0) || (0x4000 < uVar1)) {
    uVar1 = 0x4000;
  }
  return uVar1;
}



/* ==== FUN_1000_5872 @ 1000:5872 ==== 
 * signature: undefined __cdecl16far FUN_1000_5872(void)
 * body: 1000:5872-1000:587e
 */

void __cdecl16far FUN_1000_5872(void)

{
  FUN_1000_076c(0xbae,0x14e,0x1010);
  return;
}



/* ==== FUN_1000_5880 @ 1000:5880 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_5880(void)
 * body: 1000:5880-1000:5887
 */

undefined4 __stdcall16far FUN_1000_5880(void)

{
  return 0x1010014e;
}



/* ==== FUN_1000_5888 @ 1000:5888 ==== 
 * signature: undefined __stdcall16far FUN_1000_5888(uint param_1, int param_2)
 * body: 1000:5888-1000:58ad
 */

void __stdcall16far FUN_1000_5888(uint param_1,int param_2)

{
  undefined2 uVar1;
  
  if (param_2 != 0 || param_1 != 0) {
    uVar1 = FUN_1000_5978(param_1);
    FUN_1000_58ae(param_1,param_2,uVar1);
  }
  return;
}



/* ==== FUN_1000_58ae @ 1000:58ae ==== 
 * signature: undefined __stdcall16far FUN_1000_58ae(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:58ae-1000:591b
 */

void __stdcall16far FUN_1000_58ae(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int in_DX;
  int local_8;
  
  puVar1 = (undefined2 *)FUN_1008_9db6(10);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
    local_8 = 0;
  }
  else {
    *puVar1 = 0xc2fe;
    puVar1[1] = 0x1008;
    *puVar1 = 0xdcf6;
    puVar1[1] = 0x1008;
    *puVar1 = 0xdd46;
    puVar1[1] = 0x1008;
    puVar1[2] = param_3;
    puVar1[3] = param_1;
    puVar1[4] = param_2;
    local_8 = in_DX;
  }
  FUN_1000_50ba(0x1008,0,(int)puVar1,local_8);
  return;
}



/* ==== FUN_1000_591c @ 1000:591c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_591c(uint param_1)
 * body: 1000:591c-1000:5976
 */

undefined2 __stdcall16far FUN_1000_591c(uint param_1)

{
  char cVar1;
  undefined2 uVar2;
  
  if (param_1 == 0x24) {
    return 0xb;
  }
  if (0x24 < param_1) {
    return 1;
  }
  cVar1 = (char)param_1;
  if (cVar1 == '\x01') {
LAB_1000_5952:
    uVar2 = 5;
  }
  else {
    if (cVar1 == '\x02') {
      return 2;
    }
    if (cVar1 != '\x05') {
      if (cVar1 == '\t') {
        return 6;
      }
      if (cVar1 == '\r') goto LAB_1000_5952;
      if (cVar1 != '\x16') {
        if (cVar1 == '\x17') {
          return 2;
        }
        if (cVar1 != '\x18') {
          if (cVar1 != '\x1c') {
            return 1;
          }
          return 0xd;
        }
        return 4;
      }
    }
    uVar2 = 10;
  }
  return uVar2;
}



/* ==== FUN_1000_5978 @ 1000:5978 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_5978(uint param_1)
 * body: 1000:5978-1000:5a15
 */

undefined2 __stdcall16far FUN_1000_5978(uint param_1)

{
  char cVar1;
  
  if (param_1 == 0x58) {
    return 10;
  }
  if ((0x58 < param_1) || (cVar1 = (char)param_1, cVar1 == '\x01')) {
    return 1;
  }
  if (cVar1 == '\x02') {
    return 2;
  }
  if (cVar1 != '\x03') {
    if (cVar1 == '\x04') {
      return 4;
    }
    if (cVar1 == '\x05') {
      return 5;
    }
    if (cVar1 == '\x06') {
      return 6;
    }
    if (cVar1 != '\x0f') {
      if (cVar1 == '\x10') {
        return 7;
      }
      if (cVar1 == '\x12') {
        return 8;
      }
      if (cVar1 == '\x19') {
        return 9;
      }
      if (cVar1 == '\x1d') {
        return 10;
      }
      if (cVar1 == '\x1e') {
        return 10;
      }
      if (cVar1 == '\x1f') {
        return 10;
      }
      if (cVar1 != ' ') {
        if (cVar1 == '!') {
          return 0xc;
        }
        if (cVar1 == '#') {
          return 4;
        }
        if (cVar1 != '$') {
          if (cVar1 == 'A') {
            return 5;
          }
          if (cVar1 != 'C') {
            if (cVar1 == 'R') {
              return 5;
            }
            return 1;
          }
          return 2;
        }
      }
      return 0xb;
    }
  }
  return 3;
}



/* ==== FUN_1000_5a16 @ 1000:5a16 ==== 
 * signature: undefined __cdecl16far FUN_1000_5a16(void)
 * body: 1000:5a16-1000:5a1b
 */

void __cdecl16far FUN_1000_5a16(void)

{
  FUN_1000_5872();
  return;
}



/* ==== FUN_1000_5a1c @ 1000:5a1c ==== 
 * signature: undefined __stdcall16far FUN_1000_5a1c(int * param_1, undefined2 * param_2, undefined2 param_3, int param_4)
 * body: 1000:5a1c-1000:5a9d
 */

void __stdcall16far FUN_1000_5a1c(int *param_1,undefined2 *param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  if (piVar3[3] < piVar3[2] + param_4) {
    puVar1 = (undefined2 *)*param_1;
    iVar2 = piVar3[1];
    FUN_1000_1056(piVar3,uVar4,param_2,param_3,param_4,puVar1,iVar2,piVar3[2]);
    FUN_1000_0de2((int)puVar1,iVar2);
  }
  else {
    FUN_1008_a356((undefined2 *)CONCAT22(piVar3[1],(undefined2 *)(piVar3[2] + *param_1)),
                  (undefined2 *)CONCAT22(param_3,param_2),param_4);
    piVar3[2] = piVar3[2] + param_4;
  }
  *(undefined1 *)(piVar3[2] + (int)*(undefined4 *)param_1) = 0;
  return;
}



/* ==== FUN_1000_5a9e @ 1000:5a9e ==== 
 * signature: int * __stdcall16far FUN_1000_5a9e(int * param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1000:5a9e-1000:5adf
 */

int * __stdcall16far FUN_1000_5a9e(int *param_1,undefined2 param_2,char *param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 == 0 && param_3 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1008_9e92((char *)CONCAT22(param_4,param_3));
  }
  FUN_1000_5a1c((int *)CONCAT22(param_2,param_1),(undefined2 *)param_3,param_4,uVar1);
  return (int *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_5ae0 @ 1000:5ae0 ==== 
 * signature: int * __stdcall16far FUN_1000_5ae0(int * param_1, undefined2 param_2)
 * body: 1000:5ae0-1000:5b04
 */

int * __stdcall16far FUN_1000_5ae0(int *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  
  FUN_1000_5a1c((int *)CONCAT22(param_2,param_1),(undefined2 *)&stack0x0008,unaff_SS,1);
  return (int *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_5b06 @ 1000:5b06 ==== 
 * signature: int * __stdcall16far FUN_1000_5b06(int * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:5b06-1000:5b34
 */

int * __stdcall16far
FUN_1000_5b06(int *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  FUN_1000_5a1c((int *)CONCAT22(param_2,param_1),(undefined2 *)*param_3,param_3[1],param_3[2]);
  return (int *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_5b36 @ 1000:5b36 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_5b36(int * param_1, int param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1000:5b36-1000:5ba4
 */

undefined4 * __stdcall16far
FUN_1000_5b36(int *param_1,int param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_a [4];
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  if (piVar1[2] < param_2 + param_3) {
    param_2 = piVar1[2] - param_3;
  }
  if (piVar1[2] < param_3) {
    param_2 = 0;
  }
  FUN_1000_0e00(local_a,unaff_SS);
  FUN_1000_0ed2(param_1,0,param_3,param_2,(undefined4 *)local_a,unaff_SS);
  FUN_1000_0e1e(param_4,param_5,local_a,unaff_SS);
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_a));
  return (undefined4 *)CONCAT22(param_5,param_4);
}



/* ==== FUN_1000_5ba6 @ 1000:5ba6 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_5ba6(int * param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1000:5ba6-1000:5bfe
 */

undefined4 * __stdcall16far
FUN_1000_5ba6(int *param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_a [4];
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (((int *)param_1)[2] < param_2) {
    param_2 = ((int *)param_1)[2];
  }
  FUN_1000_0e00(local_a,unaff_SS);
  FUN_1000_0ed2(param_1,0,0,param_2,(undefined4 *)local_a,unaff_SS);
  FUN_1000_0e1e(param_3,param_4,local_a,unaff_SS);
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_a));
  return (undefined4 *)CONCAT22(param_4,param_3);
}



/* ==== FUN_1000_5c00 @ 1000:5c00 ==== 
 * signature: int __stdcall16far FUN_1000_5c00(int * param_1, char param_2)
 * body: 1000:5c00-1000:5c77
 */

int __stdcall16far FUN_1000_5c00(int *param_1,char param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 in_DX;
  undefined2 uVar4;
  undefined2 unaff_CS;
  char *pcVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1010_15d2 == 0) {
    pcVar2 = FUN_1008_a15a((char *)CONCAT22(((int *)param_1)[1],(char *)*param_1),param_2);
    pcVar1 = (char *)CONCAT22(in_DX,pcVar2);
  }
  else {
    pcVar1 = (char *)0x0;
    pcVar5 = (char *)CONCAT22(((int *)param_1)[1],(char *)*param_1);
    while (*pcVar5 != '\0') {
      if (*pcVar5 == param_2) {
        pcVar1 = pcVar5;
      }
      pcVar5 = (char *)ANSINEXT(unaff_CS,(char *)pcVar5);
      unaff_CS = 0x1190;
    }
  }
  if (pcVar1 == (char *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = (int)(char *)pcVar1 - *param_1;
  }
  return iVar3;
}



/* ==== FUN_1000_5c78 @ 1000:5c78 ==== 
 * signature: undefined __cdecl16far FUN_1000_5c78(void)
 * body: 1000:5c78-1000:5cbe
 */

void __cdecl16far FUN_1000_5c78(void)

{
  undefined2 unaff_CS;
  
  DAT_1010_14d2 = REGISTERWINDOWMESSAGE(unaff_CS,0x4fc6);
  DAT_1010_14d4 = REGISTERWINDOWMESSAGE(0x1190,0x4faf);
  DAT_1010_14d6 = REGISTERWINDOWMESSAGE(0x1190,0x4f9c);
  DAT_1010_14d8 = REGISTERWINDOWMESSAGE(0x1190,0x4f8c);
  DAT_1010_14d0 = REGISTERWINDOWMESSAGE(0x1190,0x4f78);
  return;
}



/* ==== FUN_1000_5cc0 @ 1000:5cc0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_5cc0(undefined4 * param_1, undefined2 param_2, uint param_3, uint param_4, uint param_5)
 * body: 1000:5cc0-1000:5d8f
 */

undefined2 __stdcall16far
FUN_1000_5cc0(undefined4 *param_1,undefined2 param_2,uint param_3,uint param_4,uint param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar2 = (undefined4 *)CONCAT22(param_2,param_1);
  if ((param_4 == 0x30) || (param_4 == 0x110)) {
    uVar5 = FUN_1000_3192(param_1,param_2,param_3,param_4,param_5);
    return (int)uVar5;
  }
  if ((param_4 == 0x111) && (param_3 == 0x40e)) {
    SENDMESSAGE(unaff_CS,0,0,0xe145,0x111);
    return 1;
  }
  if (0xbfff < param_4) {
    puVar4 = (undefined4 *)FUN_1000_1584(param_5);
    if (param_4 == *(uint *)&DAT_1010_14d4) {
LAB_1000_5d23:
      puVar1 = (undefined2 *)((int)*puVar4 + 0x80);
      uVar3 = (*(code *)*puVar1)(0x1000,puVar2);
      return uVar3;
    }
    if (*(uint *)&DAT_1010_14d6 == param_4) {
      puVar1 = (undefined2 *)((int)*puVar4 + 0x84);
      uVar3 = (*(code *)*puVar1)(0x1000,puVar4);
      return uVar3;
    }
    if (*(uint *)&DAT_1010_14d2 == param_4) {
      puVar1 = (undefined2 *)((int)*puVar4 + 0x88);
      (*(code *)*puVar1)(0x1000,puVar4,param_2,param_1,param_3);
    }
    else {
      puVar2 = puVar4;
      if (*(uint *)&DAT_1010_14d8 == param_4) goto LAB_1000_5d23;
    }
  }
  return 0;
}



/* ==== FUN_1000_5d90 @ 1000:5d90 ==== 
 * signature: undefined __cdecl16far FUN_1000_5d90(void)
 * body: 1000:5d90-1000:5d9c
 */

void __cdecl16far FUN_1000_5d90(void)

{
  FUN_1000_076c(0x14da,0x25c,0x1010);
  return;
}



/* ==== FUN_1000_5d9e @ 1000:5d9e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_5d9e(void)
 * body: 1000:5d9e-1000:5da5
 */

undefined4 __stdcall16far FUN_1000_5d9e(void)

{
  return 0x1010025c;
}



/* ==== FUN_1000_5da6 @ 1000:5da6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_5da6(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, char * param_5, int param_6, uint param_7, uint param_8, undefined2 * param_9, int param_10, undefined2 param_11, undefined2 param_12, int param_13)
 * body: 1000:5da6-1000:5f27
 */

undefined2 * __stdcall16far
FUN_1000_5da6(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             char *param_5,int param_6,uint param_7,uint param_8,undefined2 *param_9,int param_10,
             undefined2 param_11,undefined2 param_12,int param_13)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 local_a;
  
  FUN_1000_34f0(param_1,param_2,param_3,param_4,0);
  FUN_1000_0e00(param_1 + 0x39,param_2);
  *param_1 = 0xe18a;
  param_1[1] = 0x1008;
  local_a = (undefined2 *)CONCAT22(param_2,param_1 + 0x14);
  FUN_1008_a3b4((undefined2 *)CONCAT22(param_2,param_1 + 0x14),0,0x48);
  *(undefined1 *)(param_1 + 0x5d) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x38] = param_13;
  param_1[0xe] = (-(uint)(param_13 == 0) & 1) + 0x7004;
  *local_a = 0x48;
  param_1[0x15] = 0;
  param_1[0x20] = param_1 + 0x5d;
  param_1[0x21] = param_2;
  param_1[0x22] = 0x104;
  param_1[0x23] = 0;
  param_1[0x30] = param_11;
  param_1[0x31] = param_12;
  param_1[0x24] = param_1 + 0x3d;
  param_1[0x25] = param_2;
  param_1[0x26] = 0x40;
  param_1[0x27] = 0;
  param_1[0x2c] = param_1[0x2c] | param_7 | 0x20;
  param_1[0x2d] = param_1[0x2d] | param_8;
  iVar2 = FUN_1000_3632();
  if (iVar2 != 0) {
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 0x10;
  }
  param_1[0x34] = 0x5cc0;
  param_1[0x35] = 0x1000;
  if (param_10 != 0 || param_9 != (undefined2 *)0x0) {
    FUN_1008_5112(0x104,param_9,param_10,(undefined2 *)CONCAT22(param_2,param_1 + 0x5d));
  }
  if (param_6 != 0 || param_5 != (char *)0x0) {
    FUN_1000_1014(param_1 + 0x39,param_2,param_5,param_6);
    pcVar3 = (char *)FUN_1000_1128(param_1 + 0x39,param_2,0);
    while( true ) {
      pcVar4 = FUN_1000_12c4('|',(char *)pcVar3,(int)((ulong)pcVar3 >> 0x10));
      if (pcVar4 == (char *)0x0) break;
      pcVar3 = (char *)CONCAT22((int)((ulong)pcVar4 >> 0x10),(char *)pcVar4 + 1);
      *pcVar4 = '\0';
    }
    uVar1 = param_1[0x3a];
    param_1[0x18] = param_1[0x39];
    param_1[0x19] = uVar1;
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_5f28 @ 1000:5f28 ==== 
 * signature: char __stdcall16far FUN_1000_5f28(int param_1, undefined2 param_2)
 * body: 1000:5f28-1000:5f7a
 */

char __stdcall16far FUN_1000_5f28(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1000_355e(param_1,param_2);
  *(undefined2 *)(param_1 + 0x2c) = uVar1;
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar2 = GETSAVEFILENAME(0x1000,param_1 + 0x28);
  }
  else {
    iVar2 = GETOPENFILENAME(0x1000,param_1 + 0x28);
  }
  FUN_1000_35a2(param_1,param_2);
  return (-(iVar2 == 0) & 1U) + 1;
}



/* ==== FUN_1000_5f7c @ 1000:5f7c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_5f7c(void)
 * body: 1000:5f7c-1000:5f80
 */

undefined2 __stdcall16far FUN_1000_5f7c(void)

{
  return 0;
}



/* ==== FUN_1000_5f82 @ 1000:5f82 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_5f82(void)
 * body: 1000:5f82-1000:5f86
 */

undefined2 __stdcall16far FUN_1000_5f82(void)

{
  return 0;
}



/* ==== FUN_1000_5f88 @ 1000:5f88 ==== 
 * signature: undefined __stdcall16far FUN_1000_5f88(void)
 * body: 1000:5f88-1000:5f8a
 */

void __stdcall16far FUN_1000_5f88(void)

{
  return;
}



/* ==== FUN_1000_5f8c @ 1000:5f8c ==== 
 * signature: undefined __stdcall16far FUN_1000_5f8c(undefined4 * param_1, undefined2 param_2)
 * body: 1000:5f8c-1000:5f9d
 */

void __stdcall16far FUN_1000_5f8c(undefined4 *param_1,undefined2 param_2)

{
  FUN_1000_152c(param_1,param_2);
  return;
}



/* ==== FUN_1000_5f9e @ 1000:5f9e ==== 
 * signature: undefined __stdcall16far FUN_1000_5f9e(undefined4 * param_1, undefined2 param_2)
 * body: 1000:5f9e-1000:5faf
 */

void __stdcall16far FUN_1000_5f9e(undefined4 *param_1,undefined2 param_2)

{
  FUN_1000_152c(param_1,param_2);
  return;
}



/* ==== FUN_1000_5fb0 @ 1000:5fb0 ==== 
 * signature: undefined __cdecl16far FUN_1000_5fb0(void)
 * body: 1000:5fb0-1000:5fba
 */

void __cdecl16far FUN_1000_5fb0(void)

{
  FUN_1000_5c78();
  FUN_1000_5d90();
  return;
}



/* ==== FUN_1000_5fbc @ 1000:5fbc ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_5fbc(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:5fbc-1000:5ff6
 */

undefined2 * __stdcall16far FUN_1000_5fbc(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 0x39));
  FUN_1000_33ec(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_5ff8 @ 1000:5ff8 ==== 
 * signature: undefined __cdecl16far FUN_1000_5ff8(void)
 * body: 1000:5ff8-1000:6004
 */

void __cdecl16far FUN_1000_5ff8(void)

{
  FUN_1000_076c(0x14dc,0x270,0x1010);
  return;
}



/* ==== FUN_1000_6006 @ 1000:6006 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_6006(void)
 * body: 1000:6006-1000:600d
 */

undefined4 __stdcall16far FUN_1000_6006(void)

{
  return 0x10100270;
}



/* ==== FUN_1000_600e @ 1000:600e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_600e(void)
 * body: 1000:600e-1000:6013
 */

undefined2 __stdcall16far FUN_1000_600e(void)

{
  return 0x284;
}



/* ==== FUN_1000_6014 @ 1000:6014 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_6014(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5, undefined2 param_6, int param_7)
 * body: 1000:6014-1000:6100
 */

undefined2 * __stdcall16far
FUN_1000_6014(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint param_5,undefined2 param_6,int param_7)

{
  byte *pbVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_1000_34f0(param_1,param_2,param_3,param_4,0);
  param_1[0x14] = param_1 + 0x16;
  param_1[0x15] = param_2;
  *param_1 = 0xe216;
  param_1[1] = 0x1008;
  FUN_1008_a3b4((undefined2 *)CONCAT22(param_2,param_1 + 0x16),0,0x34);
  puVar2 = *(undefined2 **)(param_1 + 0x14);
  *puVar2 = 0x34;
  ((undefined2 *)puVar2)[1] = 0;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x14) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x14);
  *(uint *)(iVar3 + 0xc) = param_5 | 0x3000;
  *(undefined2 *)(iVar3 + 0xe) = param_6;
  iVar3 = FUN_1000_3632();
  if (iVar3 != 0) {
    pbVar1 = (byte *)((int)*(undefined4 *)(param_1 + 0x14) + 0xd);
    *pbVar1 = *pbVar1 | 8;
  }
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x14) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x14);
  *(undefined2 *)(iVar3 + 0x20) = 0x5cc0;
  *(undefined2 *)(iVar3 + 0x22) = 0x1000;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x14) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x14);
  *(undefined2 *)(iVar3 + 0x24) = 0x5cc0;
  *(undefined2 *)(iVar3 + 0x26) = 0x1000;
  if (param_7 == 0) {
    param_1[0xe] = 0x7008;
    pbVar1 = (byte *)((int)*(undefined4 *)(param_1 + 0x14) + 0xd);
    *pbVar1 = *pbVar1 | 1;
  }
  else {
    param_1[0xe] = 0x7009;
    pbVar1 = (byte *)((int)*(undefined4 *)(param_1 + 0x14) + 0xc);
    *pbVar1 = *pbVar1 | 0x40;
  }
  pbVar1 = (byte *)((int)*(undefined4 *)(param_1 + 0x14) + 0xd);
  *pbVar1 = *pbVar1 & 0xfd;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_6102 @ 1000:6102 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_6102(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:6102-1000:6140
 */

undefined2 * __stdcall16far
FUN_1000_6102(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_34f0(param_1,param_2,0,0,0);
  param_1[0x14] = param_3;
  param_1[0x15] = param_4;
  *param_1 = 0xe216;
  param_1[1] = 0x1008;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_6142 @ 1000:6142 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_6142(undefined4 param_1)
 * body: 1000:6142-1000:61a3
 */

undefined2 * __stdcall16far FUN_1000_6142(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  
  puVar2 = (undefined2 *)FUN_1008_9db6(0x60);
  iVar3 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
    puVar6 = (undefined2 *)0x0;
  }
  else {
    puVar6 = FUN_1000_6102(puVar2,in_DX,*(undefined2 *)(iVar3 + 0x28),*(undefined2 *)(iVar3 + 0x2a))
    ;
  }
  uVar5 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar2 = (undefined2 *)puVar6;
  puVar2[10] = 0;
  uVar1 = *(undefined2 *)(iVar3 + 0x26);
  puVar2[0x12] = *(undefined2 *)(iVar3 + 0x24);
  puVar2[0x13] = uVar1;
  puVar2[0xe] = 0x7009;
  return puVar6;
}



/* ==== FUN_1000_61a4 @ 1000:61a4 ==== 
 * signature: undefined __stdcall16far FUN_1000_61a4(undefined4 * param_1, undefined2 param_2)
 * body: 1000:61a4-1000:61fb
 */

void __stdcall16far FUN_1000_61a4(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x80);
  puVar3 = param_1;
  uVar4 = param_2;
  puVar2 = (undefined4 *)(*(code *)*puVar1)();
  FUN_1000_1724((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  FUN_1000_152c(param_1,param_2);
  FUN_1000_1776();
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar2 + 4);
    (*(code *)*puVar1)(0x1000,puVar2,1,puVar3,uVar4);
  }
  return;
}



/* ==== FUN_1000_61fc @ 1000:61fc ==== 
 * signature: char __stdcall16far FUN_1000_61fc(int param_1, undefined2 param_2)
 * body: 1000:61fc-1000:624d
 */

char __stdcall16far FUN_1000_61fc(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1000_355e(param_1,param_2);
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x28) + 4) = uVar1;
  iVar2 = PRINTDLG(0x1000,*(undefined2 *)(param_1 + 0x28));
  FUN_1000_35a2(param_1,param_2);
  return (-(iVar2 == 0) & 1U) + 1;
}



/* ==== FUN_1000_624e @ 1000:624e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_624e(undefined4 param_1)
 * body: 1000:624e-1000:62de
 */

undefined2 __stdcall16far FUN_1000_624e(undefined4 param_1)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar2 = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x28) + 8);
  piVar4 = (int *)GLOBALLOCK();
  uVar3 = (undefined2)((ulong)piVar4 >> 0x10);
  piVar1 = (int *)piVar4;
  if (*(int *)((int)*(undefined4 *)((int)param_1 + 0x28) + 6) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = GLOBALLOCK(0x1190,*(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x28) + 6),uVar2);
  }
  if (piVar4 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = CREATEDC(0x1190,uVar5,(int)piVar1 + piVar1[2],uVar3,(int)piVar1 + piVar1[1],uVar3,
                     (int)piVar1 + *piVar4);
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x28) + 10) = uVar2;
    uVar2 = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x28) + 10);
  }
  return uVar2;
}



/* ==== FUN_1000_62e0 @ 1000:62e0 ==== 
 * signature: undefined __stdcall16far FUN_1000_62e0(undefined4 * param_1, undefined2 param_2)
 * body: 1000:62e0-1000:62f1
 */

void __stdcall16far FUN_1000_62e0(undefined4 *param_1,undefined2 param_2)

{
  FUN_1000_152c(param_1,param_2);
  return;
}



/* ==== FUN_1000_62f2 @ 1000:62f2 ==== 
 * signature: undefined __stdcall16far FUN_1000_62f2(undefined4 * param_1, undefined2 param_2)
 * body: 1000:62f2-1000:6303
 */

void __stdcall16far FUN_1000_62f2(undefined4 *param_1,undefined2 param_2)

{
  FUN_1000_152c(param_1,param_2);
  return;
}



/* ==== FUN_1000_6304 @ 1000:6304 ==== 
 * signature: undefined __cdecl16far FUN_1000_6304(void)
 * body: 1000:6304-1000:6309
 */

void __cdecl16far FUN_1000_6304(void)

{
  FUN_1000_5ff8();
  return;
}



/* ==== FUN_1000_630a @ 1000:630a ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_630a(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:630a-1000:6335
 */

undefined2 * __stdcall16far FUN_1000_630a(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_33ec(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_6336 @ 1000:6336 ==== 
 * signature: undefined __cdecl16far FUN_1000_6336(void)
 * body: 1000:6336-1000:6342
 */

void __cdecl16far FUN_1000_6336(void)

{
  FUN_1000_076c(0x14de,0x28a,0x1010);
  return;
}



/* ==== FUN_1000_6344 @ 1000:6344 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_6344(void)
 * body: 1000:6344-1000:634b
 */

undefined4 __stdcall16far FUN_1000_6344(void)

{
  return 0x1010028a;
}



/* ==== FUN_1000_634c @ 1000:634c ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_634c(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined4 param_5, uint param_6, undefined2 param_7, int param_8, int param_9)
 * body: 1000:634c-1000:6481
 */

undefined2 * __stdcall16far
FUN_1000_634c(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             long param_5,uint param_6,undefined2 param_7,int param_8,int param_9)

{
  int iVar1;
  undefined4 local_6;
  
  FUN_1000_34f0(param_1,param_2,param_3,param_4,0);
  *param_1 = 0xe29a;
  param_1[1] = 0x1008;
  local_6 = (undefined2 *)CONCAT22(param_2,param_1 + 0x14);
  FUN_1008_a3b4((undefined2 *)CONCAT22(param_2,param_1 + 0x14),0,0x2e);
  FUN_1008_a3b4((undefined2 *)CONCAT22(param_2,param_1 + 0x2b),0,0x32);
  FUN_1008_a3b4((undefined2 *)CONCAT22(param_2,param_1 + 0x44),0,0x40);
  param_1[0xe] = 0x7006;
  *local_6 = 0x2e;
  param_1[0x15] = 0;
  param_1[0x26] = param_1 + 0x44;
  param_1[0x27] = param_2;
  param_1[0x1b] = param_6 | 8;
  param_1[0x1c] = param_7;
  iVar1 = FUN_1000_3632();
  if (iVar1 != 0) {
    *(byte *)(param_1 + 0x1b) = *(byte *)(param_1 + 0x1b) | 4;
  }
  param_1[0x21] = 0x5cc0;
  param_1[0x22] = 0x1000;
  if (param_9 == 0 && param_8 == 0) {
    param_1[0x18] = param_1 + 0x2b;
    param_1[0x19] = param_2;
  }
  else {
    param_1[0x18] = param_8;
    param_1[0x19] = param_9;
    *(byte *)(param_1 + 0x1b) = *(byte *)(param_1 + 0x1b) | 0x40;
    FUN_1008_a756((undefined2 *)CONCAT22(param_2,param_1 + 0x2b),
                  (undefined2 *)
                  CONCAT13((char)((uint)param_1[0x19] >> 8),
                           CONCAT12((char)param_1[0x19],param_1[0x18])),0x32);
  }
  if (param_5 != 0) {
    param_1[0x17] = *(undefined2 *)((int)param_5 + 4);
    *(byte *)(param_1 + 0x1b) = *(byte *)(param_1 + 0x1b) | 2;
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_6482 @ 1000:6482 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_6482(int param_1, undefined2 param_2)
 * body: 1000:6482-1000:64da
 */

undefined2 __stdcall16far FUN_1000_6482(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1000_355e(param_1,param_2);
  *(undefined2 *)(param_1 + 0x2c) = uVar1;
  iVar2 = CHOOSEFONT();
  FUN_1000_35a2(param_1,param_2);
  if (iVar2 == 0) {
    uVar1 = 2;
  }
  else {
    FUN_1008_a756((undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x56)),
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)(param_1 + 0x32),
                           (undefined2 *)*(undefined2 *)(param_1 + 0x30)),0x32);
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_1000_64dc @ 1000:64dc ==== 
 * signature: undefined __stdcall16far FUN_1000_64dc(undefined4 * param_1, undefined2 param_2)
 * body: 1000:64dc-1000:64ed
 */

void __stdcall16far FUN_1000_64dc(undefined4 *param_1,undefined2 param_2)

{
  FUN_1000_152c(param_1,param_2);
  return;
}



/* ==== FUN_1000_64ee @ 1000:64ee ==== 
 * signature: undefined __stdcall16far FUN_1000_64ee(undefined4 * param_1, undefined2 param_2)
 * body: 1000:64ee-1000:64ff
 */

void __stdcall16far FUN_1000_64ee(undefined4 *param_1,undefined2 param_2)

{
  FUN_1000_152c(param_1,param_2);
  return;
}



/* ==== FUN_1000_6500 @ 1000:6500 ==== 
 * signature: undefined __cdecl16far FUN_1000_6500(void)
 * body: 1000:6500-1000:6505
 */

void __cdecl16far FUN_1000_6500(void)

{
  FUN_1000_6336();
  return;
}



/* ==== FUN_1000_6506 @ 1000:6506 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_6506(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:6506-1000:6531
 */

undefined2 * __stdcall16far FUN_1000_6506(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_33ec(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== _AFX_VERSION @ 1000:658e ==== 
 * signature: undefined2 __cdecl16far _AFX_VERSION(void)
 * body: 1000:658e-1000:659b
 */

undefined2 __cdecl16far _AFX_VERSION(void)

{
  return 0x250;
}



/* ==== FUN_1000_659c @ 1000:659c ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_659c(undefined2 * param_1, undefined2 param_2)
 * body: 1000:659c-1000:660a
 */

undefined2 * __stdcall16far FUN_1000_659c(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_136a(param_1,param_2);
  *param_1 = 0xdef6;
  param_1[1] = 0x1008;
  param_1[0x13] = 0x7fff;
  param_1[0x14] = 0x7fff;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0xf] = 8;
  param_1[0x12] = 2;
  param_1[0x11] = 1;
  param_1[0x10] = 1;
  param_1[0xe] = 0;
  param_1[0xb] = 0;
  param_1[0x18] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_660c @ 1000:660c ==== 
 * signature: bool __stdcall16far FUN_1000_660c(int param_1, undefined2 param_2, uint param_3, uint param_4)
 * body: 1000:660c-1000:6666
 */

bool __stdcall16far FUN_1000_660c(int param_1,undefined2 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  int in_DX;
  bool bVar2;
  
  if (*(int *)(param_1 + 0x2e) != 0 || *(int *)(param_1 + 0x2c) != 0) {
    FUN_1008_9a5c(CONCAT22(*(undefined2 *)(param_1 + 0x2e),*(undefined2 *)(param_1 + 0x2c)));
  }
  puVar1 = FUN_1008_a0a6(param_4,param_3);
  *(undefined2 *)(param_1 + 0x2c) = puVar1;
  *(int *)(param_1 + 0x2e) = in_DX;
  bVar2 = in_DX != 0 || *(int *)(param_1 + 0x2c) != 0;
  if (bVar2) {
    *(uint *)(param_1 + 0x2a) = param_4;
  }
  return bVar2;
}



/* ==== FUN_1000_6668 @ 1000:6668 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_6668(undefined2 * param_1, undefined2 param_2)
 * body: 1000:6668-1000:6706
 */

undefined2 * __stdcall16far FUN_1000_6668(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_34 [4];
  undefined2 local_2c;
  undefined1 local_23;
  undefined1 local_22 [32];
  
  FUN_1000_659c(param_1,param_2);
  *param_1 = 0xdf86;
  param_1[1] = 0x1008;
  param_1[0x19] = 0;
  param_1[0x1a] = param_1[0x12];
  if (DAT_1010_15c8 == 0) {
    uVar1 = 0x1008;
    FUN_1008_a3b4((int *)CONCAT22(unaff_SS,local_34),0,0x32);
    if (DAT_1010_15d2 == 0) {
      local_34[0] = MULDIV(0x1008,0x48,DAT_1010_15a0);
      local_34[0] = -local_34[0];
      local_2c = 400;
      local_23 = 0x22;
      LSTRCPY(0x1190,0x6532,0x1000,local_22);
      uVar1 = 0x1190;
      DAT_1010_15c8 = CREATEFONTINDIRECT(0x1190,local_34);
    }
    if (DAT_1010_15c8 == 0) {
      DAT_1010_15c8 = GETSTOCKOBJECT(uVar1,0xd);
    }
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_6708 @ 1000:6708 ==== 
 * signature: undefined __stdcall16far FUN_1000_6708(undefined2 * param_1, int param_2)
 * body: 1000:6708-1000:6746
 */

void __stdcall16far FUN_1000_6708(undefined2 *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = 0xdf86;
  param_1[1] = 0x1008;
  for (iVar1 = 0; iVar1 < (int)param_1[0x15]; iVar1 = iVar1 + 1) {
    FUN_1000_a0a8((undefined2 *)CONCAT22(param_2,param_1),0,(char *)0x0,iVar1);
  }
  FUN_1000_97fa(param_1,param_2);
  return;
}



/* ==== FUN_1000_6748 @ 1000:6748 ==== 
 * signature: bool __stdcall16far FUN_1000_6748(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5, int param_6, int param_7)
 * body: 1000:6748-1000:67a5
 */

bool __stdcall16far
FUN_1000_6748(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint param_5,int param_6,int param_7)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_a [4];
  
  param_5 = param_5 | 0x400;
  SETRECTEMPTY();
  iVar1 = FUN_1000_18d2(param_1,param_2,0,0,param_3,param_6,param_7,local_a,unaff_SS,param_4,param_5
                        ,0,0,0x55a,0x1000);
  if (iVar1 != 0) {
    FUN_1000_a4a0((int)param_1,param_2,0,0,DAT_1010_15c8);
  }
  return iVar1 != 0;
}



/* ==== FUN_1000_67a6 @ 1000:67a6 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_67a6(undefined4 param_1, uint param_2, int * param_3)
 * body: 1000:67a6-1000:68ee
 */

undefined2 __stdcall16far FUN_1000_67a6(undefined4 param_1,uint param_2,int *param_3)

{
  bool bVar1;
  undefined1 extraout_AH;
  int *piVar2;
  undefined1 extraout_AH_00;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined4 local_24;
  undefined2 local_20;
  char *local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined4 local_10;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  bVar1 = FUN_1000_660c((int)param_1,param_1._2_2_,10,param_2);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    uVar6 = 0;
  }
  else {
    local_a = 1;
    if (param_3 == (int *)0x0) {
      uVar6 = 1;
    }
    else {
      FUN_1000_0e00(&local_18,unaff_SS);
      uVar8 = 0;
      uVar5 = 0x1008;
      FUN_1008_4afe(&local_24,unaff_SS,0,0);
      if (*(int *)((int)param_1 + 0x32) == 0) {
        local_c = 0;
      }
      else {
        uVar5 = 0x1190;
        local_c = SELECTOBJECT(0x1008,*(int *)((int)param_1 + 0x32));
        uVar8 = local_20;
      }
      local_6 = (int *)CONCAT22(local_c,(int *)local_6);
      local_8 = 0;
      for (iVar4 = 0; uVar6 = local_a, iVar4 < (int)param_2; iVar4 = iVar4 + 1) {
        piVar2 = (int *)(*(int *)((int)param_1 + 0x2c) + iVar4 * 10);
        local_6 = (int *)CONCAT22(*(undefined2 *)((int)param_1 + 0x2e),piVar2);
        *piVar2 = *param_3;
        param_3 = (int *)CONCAT22(param_3._2_2_,(int *)param_3 + 1);
        if (*local_6 != 0) {
          bVar1 = FUN_1000_3a28((int *)&local_18,unaff_SS,*local_6);
          if (CONCAT11(extraout_AH_00,bVar1) != 0) {
            uVar7 = GETTEXTEXTENT(0x1000,local_14,local_18,local_16);
            ((int *)local_6)[2] = (int)uVar7;
            uVar6 = 0x1000;
            local_10 = uVar7;
            iVar3 = FUN_1000_a0a8(param_1,0,(char *)CONCAT22(local_16,local_18),iVar4);
            if (iVar3 != 0) goto LAB_1000_68bc;
          }
          uVar6 = 0;
          break;
        }
        uVar6 = 0x1190;
        iVar3 = GETSYSTEMMETRICS(uVar5,0,uVar8);
        piVar2[2] = (int)(iVar3 + (iVar3 >> 0xf & 3U)) >> 2;
        if (iVar4 == 0) {
          *(byte *)((int)piVar2 + 3) = *(byte *)((int)piVar2 + 3) | 9;
        }
LAB_1000_68bc:
        uVar5 = uVar6;
      }
      if (local_c != 0) {
        SELECTOBJECT();
      }
      FUN_1008_4b5e(&local_24,unaff_SS);
      FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_18));
    }
  }
  return uVar6;
}



/* ==== FUN_1000_68f0 @ 1000:68f0 ==== 
 * signature: undefined __cdecl16far FUN_1000_68f0(void)
 * body: 1000:68f0-1000:68f8
 */

void __cdecl16far FUN_1000_68f0(void)

{
  FUN_1000_68fa((undefined2 *)&DAT_1010_1596);
  return;
}



/* ==== FUN_1000_68fa @ 1000:68fa ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_68fa(undefined2 * param_1)
 * body: 1000:68fa-1000:69f6
 */

undefined2 * __stdcall16far FUN_1000_68fa(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 local_4;
  undefined1 uStack_3;
  
  uVar4 = 0;
  uVar1 = GETDC();
  uVar4 = GETSYSTEMMETRICS(0x1190,2,uVar4);
  *param_1 = uVar4;
  uVar4 = GETSYSTEMMETRICS(0x1190,3);
  param_1[1] = uVar4;
  uVar4 = GETSYSTEMMETRICS(0x1190,0xb);
  param_1[2] = uVar4;
  uVar4 = GETSYSTEMMETRICS(0x1190,0xc);
  param_1[3] = uVar4;
  uVar4 = GETDEVICECAPS(0x1190,0x58);
  param_1[4] = uVar4;
  uVar4 = GETDEVICECAPS(0x1190,0x5a);
  param_1[5] = uVar4;
  GETTEXTEXTENT(0x1190,1,0xe562,0x1008);
  param_1[6] = extraout_DX;
  RELEASEDC(0x1190,uVar1);
  uVar1 = CREATESOLIDBRUSH(0x1190,0xc0c0);
  param_1[7] = uVar1;
  uVar3 = 0x80;
  uVar1 = CREATESOLIDBRUSH(0x1190,0x8080);
  param_1[8] = uVar1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  FUN_1000_6a50((int)param_1);
  uVar2 = 0;
  uVar1 = LOADCURSOR(0x1000,0x7f02,0);
  param_1[0x16] = uVar1;
  uVar4 = 0;
  uVar1 = LOADCURSOR(0x1190,0x7f00,0);
  param_1[0x17] = uVar1;
  param_1[0x18] = 0;
  uVar1 = GETVERSION(0x1190,uVar4,uVar2,uVar3);
  uStack_3 = (undefined1)((uint)uVar1 >> 8);
  local_4 = (undefined1)uVar1;
  param_1[0x1d] = (uint)(0x309 < CONCAT11(local_4,uStack_3));
  uVar1 = GETSYSTEMMETRICS(0x1190,0x2a);
  param_1[0x1e] = uVar1;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  return param_1;
}



/* ==== FUN_1000_69f8 @ 1000:69f8 ==== 
 * signature: undefined __stdcall16far FUN_1000_69f8(int param_1)
 * body: 1000:69f8-1000:6a4f
 */

void __stdcall16far FUN_1000_69f8(int param_1)

{
  FUN_1000_6b00(*(int *)(param_1 + 0xe));
  FUN_1000_6b00(*(int *)(param_1 + 0x10));
  FUN_1000_6b00(*(int *)(param_1 + 0x14));
  FUN_1000_6b00(*(int *)(param_1 + 0x16));
  FUN_1000_6b00(*(int *)(param_1 + 0x12));
  FUN_1000_6b00(DAT_1010_04aa);
  FUN_1000_6b00(*(int *)(param_1 + 0x32));
  FUN_1000_6b00(*(int *)(param_1 + 0x34));
  if (*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x36) != 0) {
    (*(code *)*(undefined2 *)(param_1 + 0x36))(0x1000);
  }
  return;
}



/* ==== FUN_1000_6a50 @ 1000:6a50 ==== 
 * signature: undefined __stdcall16far FUN_1000_6a50(int param_1)
 * body: 1000:6a50-1000:6afe
 */

void __stdcall16far FUN_1000_6a50(int param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar1 = GETSYSCOLOR();
  *(undefined2 *)(param_1 + 0x18) = (int)uVar1;
  *(undefined2 *)(param_1 + 0x1a) = (int)((ulong)uVar1 >> 0x10);
  uVar1 = GETSYSCOLOR(0x1190,0x10);
  *(undefined2 *)(param_1 + 0x1c) = (int)uVar1;
  *(undefined2 *)(param_1 + 0x1e) = (int)((ulong)uVar1 >> 0x10);
  if (*(int *)(param_1 + 0x3a) == 0) {
    uVar1 = 0xffffff;
  }
  else {
    uVar1 = GETSYSCOLOR(0x1190,0x14);
  }
  *(undefined2 *)(param_1 + 0x20) = (int)uVar1;
  *(undefined2 *)(param_1 + 0x22) = (int)((ulong)uVar1 >> 0x10);
  uVar1 = GETSYSCOLOR(0x1190,0x12);
  *(undefined2 *)(param_1 + 0x24) = (int)uVar1;
  *(undefined2 *)(param_1 + 0x26) = (int)((ulong)uVar1 >> 0x10);
  uVar2 = 0x6aa0;
  uVar1 = GETSYSCOLOR(0x1190,6);
  *(undefined2 *)(param_1 + 0x28) = (int)uVar1;
  *(undefined2 *)(param_1 + 0x2a) = (int)((ulong)uVar1 >> 0x10);
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar2 = *(undefined2 *)(param_1 + 0x14);
    DELETEOBJECT(0x1190,uVar2);
  }
  if (*(int *)(param_1 + 0x16) != 0) {
    DELETEOBJECT(0x1190,*(undefined2 *)(param_1 + 0x16),uVar2);
  }
  if (*(int *)(param_1 + 0x12) != 0) {
    DELETEOBJECT(0x1190,*(undefined2 *)(param_1 + 0x12),uVar2);
  }
  uVar2 = CREATESOLIDBRUSH(0x1190,*(undefined2 *)(param_1 + 0x18));
  *(undefined2 *)(param_1 + 0x14) = uVar2;
  uVar2 = CREATESOLIDBRUSH(0x1190,*(undefined2 *)(param_1 + 0x1c));
  *(undefined2 *)(param_1 + 0x16) = uVar2;
  uVar2 = CREATESOLIDBRUSH(0x1190,*(undefined2 *)(param_1 + 0x20));
  *(undefined2 *)(param_1 + 0x12) = uVar2;
  return;
}



/* ==== FUN_1000_6b00 @ 1000:6b00 ==== 
 * signature: undefined __stdcall16far FUN_1000_6b00(int param_1)
 * body: 1000:6b00-1000:6b13
 */

void __stdcall16far FUN_1000_6b00(int param_1)

{
  if (param_1 != 0) {
    DELETEOBJECT();
  }
  return;
}



/* ==== FUN_1000_6b14 @ 1000:6b14 ==== 
 * signature: undefined __cdecl16far FUN_1000_6b14(void)
 * body: 1000:6b14-1000:6b1c
 */

void __cdecl16far FUN_1000_6b14(void)

{
  FUN_1000_69f8(0x1596);
  return;
}



/* ==== FUN_1000_6b1e @ 1000:6b1e ==== 
 * signature: undefined __cdecl16far FUN_1000_6b1e(void)
 * body: 1000:6b1e-1000:6b2c
 */

void __cdecl16far FUN_1000_6b1e(void)

{
  FUN_1008_a9c4(0x6b14,0x1000);
  return;
}



/* ==== FUN_1000_6b2e @ 1000:6b2e ==== 
 * signature: undefined __cdecl16far FUN_1000_6b2e(void)
 * body: 1000:6b2e-1000:6b38
 */

void __cdecl16far FUN_1000_6b2e(void)

{
  FUN_1000_68f0();
  FUN_1000_6b1e();
  return;
}



/* ==== FUN_1000_6b3a @ 1000:6b3a ==== 
 * signature: undefined __cdecl16far FUN_1000_6b3a(void)
 * body: 1000:6b3a-1000:6c21
 */

void __cdecl16far FUN_1000_6b3a(void)

{
  byte *pbVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined2 local_96 [64];
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  byte *local_e;
  undefined2 local_a;
  uint local_8;
  undefined2 *local_6;
  
  lVar5 = GETMENUCHECKMARKDIMENSIONS();
  local_14 = (int)((ulong)lVar5 >> 0x10);
  local_16 = (int)lVar5;
  if (0x20 < local_16) {
    local_16 = 0x20;
  }
  iVar3 = local_16 + 0xf >> 4;
  local_10 = (local_16 + -4) / 2;
  if (0xc < local_10) {
    local_10 = 0xc;
  }
  if (0x20ffff < lVar5) {
    local_14 = 0x20;
  }
  FUN_1008_a3b4((undefined2 *)CONCAT22(unaff_SS,local_96),0xff,0x80);
  puVar2 = local_96 + (local_14 + -6 >> 1) * iVar3;
  local_e = &DAT_1000_6540;
  local_a = 0;
  local_12 = iVar3;
  local_6 = puVar2;
  for (iVar4 = 0; pbVar1 = local_e, iVar4 < 5; iVar4 = iVar4 + 1) {
    local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
    local_8 = ~((uint)*pbVar1 << ((byte)local_10 & 0x1f));
    *(char *)puVar2 = (char)(local_8 >> 8);
    *(undefined1 *)((int)puVar2 + 1) = (undefined1)local_8;
    puVar2 = puVar2 + local_12;
  }
  DAT_1010_15ca = CREATEBITMAP(0x1008,local_96,unaff_SS,1,1,local_14);
  if (DAT_1010_15ca == 0) {
    DAT_1010_15ca = LOADBITMAP(0x1190,0x7fe3,0);
  }
  return;
}



/* ==== FUN_1000_6c22 @ 1000:6c22 ==== 
 * signature: undefined __cdecl16far FUN_1000_6c22(void)
 * body: 1000:6c22-1000:6c27
 */

void __cdecl16far FUN_1000_6c22(void)

{
  FUN_1000_3cac();
  return;
}



/* ==== FUN_1000_6c28 @ 1000:6c28 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_6c28(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:6c28-1000:6c53
 */

undefined2 * __stdcall16far FUN_1000_6c28(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_3d04(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_6c54 @ 1000:6c54 ==== 
 * signature: undefined __stdcall16far FUN_1000_6c54(undefined2 * param_1, undefined2 param_2)
 * body: 1000:6c54-1000:6d4d
 */

void __stdcall16far FUN_1000_6c54(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  *param_1 = 0xe990;
  param_1[1] = 0x1008;
  while (param_1[0x41] != 0) {
    puVar5 = (undefined4 *)FUN_1000_4ce4((int)(param_1 + 0x3b),param_2);
    if (puVar5 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar5 + 4);
      (*(code *)*puVar1)(0x1000,puVar5,1);
    }
  }
  FUN_1000_4a74((int)(param_1 + 0x3b),param_2);
  iVar2 = 0;
  do {
    uVar3 = 0x1000;
    FUN_1000_0e94(param_1 + iVar2 * 4 + 0x2b,param_2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  if (param_1[0x25] != 0) {
    uVar3 = 0x1190;
    GLOBALFREE(0x1000,param_1[0x25]);
  }
  uVar4 = uVar3;
  if (param_1[0x26] != 0) {
    uVar4 = 0x1190;
    GLOBALFREE(uVar3,param_1[0x26]);
  }
  uVar3 = uVar4;
  if (param_1[0x47] != 0) {
    uVar3 = 0x1190;
    GLOBALDELETEATOM(uVar4,param_1[0x47]);
  }
  if (param_1[0x48] != 0) {
    GLOBALDELETEATOM(uVar3,param_1[0x48]);
  }
  FUN_1000_4ac0(param_1 + 0x3b,param_2);
  FUN_1008_a846((undefined *)0xebc,0x1000,4,8,param_1 + 0x2b,param_2);
  FUN_1000_3d04(param_1,param_2);
  return;
}



/* ==== FUN_1000_6d4e @ 1000:6d4e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_6d4e(int param_1, undefined2 param_2)
 * body: 1000:6d4e-1000:6d6d
 */

undefined2 __stdcall16far FUN_1000_6d4e(int param_1,undefined2 param_2)

{
  FUN_1000_719e(param_1,param_2);
  return *(undefined2 *)(param_1 + 0x3c);
}



/* ==== FUN_1000_6d6e @ 1000:6d6e ==== 
 * signature: undefined __stdcall16near FUN_1000_6d6e(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1000:6d6e-1000:6dbc
 */

void FUN_1000_6d6e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  iVar3 = (int)param_4;
  *(undefined2 *)(iVar3 + 0x16) = param_2;
  *(undefined2 *)(iVar3 + 0x18) = param_3;
  iVar1 = LOADICON(unaff_CS,param_1,0);
  *(int *)(iVar3 + 0xc) = iVar1;
  if (iVar1 == 0) {
    uVar2 = LOADICON(0x1190,0x7f00,0);
    *(undefined2 *)(iVar3 + 0xc) = uVar2;
  }
  REGISTERCLASS(0x1190,iVar3);
  return;
}



/* ==== FUN_1000_6dbe @ 1000:6dbe ==== 
 * signature: undefined2 __stdcall16far FUN_1000_6dbe(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1000:6dbe-1000:6f3e
 */

undefined2 __stdcall16far
FUN_1000_6dbe(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  char *pcVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 unaff_SS;
  code *pcVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_12;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_6;
  
  iVar4 = 0x60;
  do {
    iVar2 = SETMESSAGEQUEUE(unaff_CS,iVar4);
    if (iVar2 != 0) break;
    iVar4 = iVar4 + -8;
    unaff_CS = 0x1190;
  } while (iVar4 != 0);
  iVar4 = GETSYSTEMMETRICS(0x1190,0x29);
  pcVar6 = (code *)CONCAT22(DAT_1010_15e8,DAT_1010_15e6);
  if (iVar4 != 0) {
    pcVar6 = (code *)GETPROCADDRESS(0x1190,0x6550,0x1000);
  }
  iVar4 = DAT_1010_049c;
  pcVar1 = DAT_1010_049a;
  DAT_1010_15e8 = (int)((ulong)pcVar6 >> 0x10);
  DAT_1010_15e6 = (code *)pcVar6;
  uVar5 = 0x1190;
  local_6 = (char *)CONCAT22(DAT_1010_049c,DAT_1010_049a);
  if (DAT_1010_049c != 0 || DAT_1010_049a != (char *)0x0) {
    *(undefined2 *)(DAT_1010_049a + 0x14) = param_5;
    *(int *)(pcVar1 + 0x16) = param_4;
    *(undefined2 *)(pcVar1 + 0x18) = param_2;
    *(undefined2 *)(pcVar1 + 0x1a) = param_3;
    *(undefined2 *)(pcVar1 + 0x1c) = param_1;
    uVar5 = 0x1000;
    FUN_1000_6f40((int)pcVar1,iVar4);
    pcVar6 = (code *)CONCAT22(DAT_1010_15e8,DAT_1010_15e6);
  }
  DAT_1010_15e8 = (int)((ulong)pcVar6 >> 0x10);
  DAT_1010_15e6 = (code *)pcVar6;
  if (DAT_1010_15d0 == 0) {
    uVar12 = 0xffff;
    uVar11 = 0x1000;
    uVar10 = 0x708e;
    uVar7 = SETWINDOWSHOOK(uVar5,0x708e,0x1000);
  }
  else {
    uVar12 = 0xffff;
    uVar11 = 0x1000;
    uVar10 = 0x708e;
    uVar9 = 0;
    uVar5 = GETMODULEHANDLE();
    uVar8 = 0x1190;
    uVar3 = GETCURRENTTASK();
    uVar7 = SETWINDOWSHOOKEX(0x1190,uVar3,uVar8,uVar5,uVar9);
  }
  DAT_1010_048c = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1010_048a = (undefined2)uVar7;
  if (param_4 == 0) {
    FUN_1008_a3b4((undefined2 *)CONCAT22(unaff_SS,&local_1c),0,0x1a);
    local_1a = 0x1614;
    local_18 = 0x1000;
    local_12 = param_5;
    local_e = DAT_1010_15c4;
    local_1c = 0xb;
    local_6 = &UNK_1000_0568;
    iVar4 = REGISTERCLASS();
    if (iVar4 != 0) {
      local_1c = 0;
      local_6 = "AfxControlBar";
      local_c = 0x10;
      iVar4 = REGISTERCLASS(0x1190,&local_1c);
      if (iVar4 != 0) {
        local_1c = 8;
        local_c = 0;
        iVar4 = FUN_1000_6d6e(1,0x54e,0x1000,(undefined2 *)CONCAT22(unaff_SS,&local_1c));
        if (iVar4 != 0) {
          local_1c = 0xb;
          local_c = 6;
          iVar4 = FUN_1000_6d6e(2,0x53f,0x1000,(undefined2 *)CONCAT22(unaff_SS,&local_1c));
          uVar7 = CONCAT22(DAT_1010_048c,DAT_1010_048a);
          if (iVar4 != 0) goto LAB_1000_6f1f;
        }
      }
    }
    uVar5 = 0;
  }
  else {
LAB_1000_6f1f:
    DAT_1010_048c = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1010_048a = (undefined2)uVar7;
    if (DAT_1010_15e8 != 0 || DAT_1010_15e6 != (code *)0x0) {
      (*DAT_1010_15e6)();
      uVar7 = CONCAT22(DAT_1010_048c,DAT_1010_048a);
    }
    DAT_1010_048c = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1010_048a = (undefined2)uVar7;
    SETERRORMODE(0x1190,1,uVar10,uVar11,uVar12);
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== FUN_1000_6f40 @ 1000:6f40 ==== 
 * signature: undefined __stdcall16far FUN_1000_6f40(int param_1, undefined2 param_2)
 * body: 1000:6f40-1000:708d
 */

void __stdcall16far FUN_1000_6f40(int param_1,undefined2 param_2)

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
  
  DAT_1010_049e = *(undefined2 *)(param_1 + 0x14);
  DAT_1010_04a0 = *(undefined2 *)(param_1 + 0x14);
  GETMODULEFILENAME(unaff_CS,0x104,local_30c,unaff_SS);
  uVar1 = FUN_1008_9e92((char *)CONCAT22(unaff_SS,local_30c));
  local_30c[uVar1 - 4] = '\0';
  if (*(int *)(param_1 + 0x32) == 0 && *(int *)(param_1 + 0x30) == 0) {
    LSTRCAT(0x1008,0x654b,0x1000,local_30c);
    uVar4 = extraout_DX;
    uVar2 = FUN_1008_a114((char *)CONCAT22(unaff_SS,local_30c));
    *(undefined2 *)(param_1 + 0x30) = uVar2;
    *(undefined2 *)(param_1 + 0x32) = uVar4;
    local_30c[uVar1 - 4] = '\0';
  }
  uVar4 = 0x1190;
  GETFILETITLE(0x1008,0x104,local_206,unaff_SS,local_30c);
  if (*(int *)(param_1 + 0x2e) == 0 && *(int *)(param_1 + 0x2c) == 0) {
    uVar4 = 0x1008;
    uVar2 = extraout_DX_00;
    uVar3 = FUN_1008_a114((char *)CONCAT22(unaff_SS,local_206));
    *(undefined2 *)(param_1 + 0x2c) = uVar3;
    *(undefined2 *)(param_1 + 0x2e) = uVar2;
  }
  if (*(int *)(param_1 + 0x36) == 0 && *(int *)(param_1 + 0x34) == 0) {
    LSTRCAT(uVar4,0x6546,0x1000,local_206);
    uVar4 = extraout_DX_01;
    uVar2 = FUN_1008_a114((char *)CONCAT22(unaff_SS,local_206));
    *(undefined2 *)(param_1 + 0x34) = uVar2;
    *(undefined2 *)(param_1 + 0x36) = uVar4;
  }
  if (*(int *)(param_1 + 0x28) == 0 && *(int *)(param_1 + 0x26) == 0) {
    uVar5 = FUN_1000_3a60(local_102,unaff_SS,0xe000);
    uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
    if ((int)uVar5 == 0) {
      unaff_SS = *(undefined2 *)(param_1 + 0x2e);
      pcVar6 = (char *)*(int *)(param_1 + 0x2c);
    }
    else {
      pcVar6 = local_102;
    }
    uVar2 = FUN_1008_a114((char *)CONCAT22(unaff_SS,pcVar6));
    *(undefined2 *)(param_1 + 0x26) = uVar2;
    *(undefined2 *)(param_1 + 0x28) = uVar4;
  }
  DAT_1010_04a2 = *(undefined2 *)(param_1 + 0x26);
  DAT_1010_04a4 = *(undefined2 *)(param_1 + 0x28);
  return;
}



/* ==== FUN_1000_708e @ 1000:708e ==== 
 * signature: undefined __stdcall16far FUN_1000_708e(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:708e-1000:70fc
 */

void __stdcall16far
FUN_1000_708e(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if (param_4 < 0) {
    if (*(int *)&DAT_1010_15d0 == 0) {
      DEFHOOKPROC(unaff_CS,0x48a,unaff_SS,param_1,param_2,param_3);
    }
    else {
      CALLNEXTHOOKEX(unaff_CS,param_1,param_2,param_3,param_4,*(undefined2 *)&DAT_1010_048a);
    }
  }
  else {
    puVar1 = (undefined2 *)(*(int *)*(undefined4 *)&DAT_1010_049a + 0x58);
    (*(code *)*puVar1)();
  }
  return;
}



/* ==== FUN_1000_70fe @ 1000:70fe ==== 
 * signature: undefined __cdecl16far FUN_1000_70fe(void)
 * body: 1000:70fe-1000:719d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1000_70fe(void)

{
  undefined2 unaff_CS;
  
  if ((DAT_1010_049c != 0 || DAT_1010_049a != 0) &&
     (*(int *)(DAT_1010_049a + 0xa8) != 0 || *(int *)(DAT_1010_049a + 0xa6) != 0)) {
    (*(code *)*(undefined2 *)(DAT_1010_049a + 0xa6))();
  }
  if (DAT_1010_15e8 != 0 || DAT_1010_15e6 != (code *)0x0) {
    (*DAT_1010_15e6)();
    DAT_1010_15e8 = 0;
    DAT_1010_15e6 = (code *)0x0;
  }
  if (DAT_1010_04aa != 0) {
    unaff_CS = 0x1190;
    DELETEOBJECT();
    DAT_1010_04aa = 0;
  }
  if (DAT_1010_048c != 0 || DAT_1010_048a != 0) {
    if (DAT_1010_15d0 == 0) {
      UNHOOKWINDOWSHOOK(unaff_CS,0x708e,0x1000);
    }
    else {
      UNHOOKWINDOWSHOOKEX(unaff_CS,DAT_1010_048a,DAT_1010_048c);
    }
    unaff_CS = 0x1190;
    DAT_1010_048c = 0;
    DAT_1010_048a = 0;
  }
  if (DAT_1010_0488 != 0 || DAT_1010_0486 != 0) {
    UNHOOKWINDOWSHOOKEX(unaff_CS,DAT_1010_0486,DAT_1010_0488);
    DAT_1010_0488 = 0;
    DAT_1010_0486 = 0;
  }
  return;
}



/* ==== FUN_1000_719e @ 1000:719e ==== 
 * signature: undefined __stdcall16far FUN_1000_719e(int param_1, undefined2 param_2)
 * body: 1000:719e-1000:7231
 */

void __stdcall16far FUN_1000_719e(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_12 [16];
  
  iVar2 = 0;
  while ((iVar2 < 4 && (*(int *)(iVar2 * 8 + param_1 + 0x5a) != 0))) {
    _WSPRINTF();
    iVar1 = param_1 + iVar2 * 8;
    WRITEPRIVATEPROFILESTRING
              (0x1190,*(undefined2 *)(param_1 + 0x34),*(undefined2 *)(param_1 + 0x36),
               *(undefined2 *)(iVar1 + 0x56),*(undefined2 *)(iVar1 + 0x58),local_12,unaff_SS,0x657d)
    ;
    iVar2 = iVar2 + 1;
  }
  if (*(int *)(param_1 + 0x92) != 0) {
    FUN_1000_b006(CONCAT22(param_2,param_1),*(undefined2 *)(param_1 + 0x92),0x6560,0x1000,0x656d);
  }
  return;
}



/* ==== FUN_1000_7232 @ 1000:7232 ==== 
 * signature: undefined __stdcall16far FUN_1000_7232(int param_1, undefined2 param_2)
 * body: 1000:7232-1000:726a
 */

void __stdcall16far FUN_1000_7232(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = GLOBALADDATOM(unaff_CS,*(undefined2 *)(param_1 + 0x2c));
  *(undefined2 *)(param_1 + 0x8e) = uVar1;
  uVar1 = GLOBALADDATOM(0x1190,0x3f66);
  *(undefined2 *)(param_1 + 0x90) = uVar1;
  return;
}



/* ==== FUN_1000_726c @ 1000:726c ==== 
 * signature: bool __stdcall16near FUN_1000_726c(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:726c-1000:72a5
 */

bool FUN_1000_726c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar7 = 0;
  uVar6 = 1;
  uVar5 = 0;
  uVar4 = 1;
  uVar3 = param_2;
  iVar1 = LSTRLEN(unaff_CS,param_1);
  lVar2 = Ordinal_5(0x1190,iVar1,iVar1 >> 0xf,param_2,param_1,uVar3,uVar4,uVar5,param_3,param_4,
                    uVar6,uVar7);
  return lVar2 == 0;
}



/* ==== FUN_1000_72a6 @ 1000:72a6 ==== 
 * signature: undefined __stdcall16far FUN_1000_72a6(undefined4 param_1)
 * body: 1000:72a6-1000:7471
 */

void __stdcall16far FUN_1000_72a6(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  bool bVar4;
  int iVar5;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar7;
  char local_33c [520];
  undefined1 local_134 [270];
  int local_26;
  undefined2 local_24;
  int local_1e;
  undefined2 local_1c;
  int local_1a;
  int local_16;
  undefined2 local_14;
  int local_12;
  undefined4 local_e;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  GETMODULEFILENAME(unaff_CS,0x104,local_134,unaff_SS);
  LSTRCAT(0x1190,0x3f34,0x1008,local_134);
  FUN_1000_0e00(&local_1e,unaff_SS);
  FUN_1000_0e00(&local_16,unaff_SS);
  FUN_1000_0e00(&local_26,unaff_SS);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  local_e = (undefined2 *)
            CONCAT22(*(undefined2 *)((int)param_1 + 0x7c),
                     (undefined2 *)*(undefined2 *)((int)param_1 + 0x7a));
  uVar6 = 0x1000;
  while( true ) {
    iVar5 = local_e._2_2_;
    puVar3 = (undefined2 *)local_e;
    if (local_e._2_2_ == 0 && (undefined2 *)local_e == (undefined2 *)0x0) break;
    local_e = (undefined2 *)CONCAT22(((undefined2 *)local_e)[1],(undefined2 *)*local_e);
    puVar1 = (undefined4 *)puVar3[4];
    local_8 = puVar3[5];
    puVar2 = (undefined2 *)((int)*puVar1 + 0x40);
    local_4 = iVar5;
    iVar5 = (*(code *)*puVar2)(uVar6,puVar1,local_8,5,&local_16);
    if ((iVar5 != 0) && (local_12 != 0)) {
      puVar2 = (undefined2 *)((int)*puVar1 + 0x40);
      iVar5 = (*(code *)*puVar2)(uVar6,puVar1,local_8,6,&local_26);
      if (iVar5 == 0) {
        uVar6 = 0x1000;
        FUN_1000_0fe4(&local_26,unaff_SS,&local_16,unaff_SS);
      }
      bVar4 = FUN_1000_726c(local_26,local_24,local_16,local_14);
      if (CONCAT11(extraout_AH,bVar4) != 0) {
        _WSPRINTF(uVar6,local_33c);
        bVar4 = FUN_1000_726c(0x3f38,0x1008,local_33c,unaff_SS);
        uVar6 = 0x1190;
        if (CONCAT11(extraout_AH_00,bVar4) != 0) {
          uVar6 = 0x1190;
          _WSPRINTF(0x1190,local_33c);
          bVar4 = FUN_1000_726c(local_134,unaff_SS,local_33c,unaff_SS);
          if ((CONCAT11(extraout_AH_01,bVar4) != 0) &&
             (puVar2 = (undefined2 *)((int)*puVar1 + 0x40),
             (*(code *)*puVar2)(0x1190,puVar1,local_8,4,&local_1e), local_1a != 0)) {
            local_6 = 0x208;
            local_4 = 0;
            lVar7 = Ordinal_6(0x1190,&local_6);
            uVar6 = 0x1190;
            if ((lVar7 != 0) || (local_33c[0] == '\0')) {
              FUN_1000_726c(local_16,local_14,local_1e,local_1c);
            }
          }
        }
      }
    }
  }
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_26));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_16));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_1e));
  return;
}



/* ==== FUN_1000_7480 @ 1000:7480 ==== 
 * signature: undefined __cdecl16far FUN_1000_7480(void)
 * body: 1000:7480-1000:748c
 */

void __cdecl16far FUN_1000_7480(void)

{
  FUN_1000_076c(0xbb2,0x176,0x1010);
  return;
}



/* ==== FUN_1000_748e @ 1000:748e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_748e(void)
 * body: 1000:748e-1000:7495
 */

undefined4 __stdcall16far FUN_1000_748e(void)

{
  return 0x10100176;
}



/* ==== FUN_1000_7496 @ 1000:7496 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_7496(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:7496-1000:74dc
 */

undefined2 * __stdcall16far FUN_1000_7496(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = 0xddb6;
  param_1[1] = 0x1008;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0x11;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[10] = param_3;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_74de @ 1000:74de ==== 
 * signature: undefined __stdcall16far FUN_1000_74de(int param_1, undefined2 param_2, int param_3)
 * body: 1000:74de-1000:7545
 */

void __stdcall16far FUN_1000_74de(int param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  FUN_1008_9da4(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  uVar1 = FUN_1008_9db6(param_3 << 2);
  *(undefined2 *)(param_1 + 4) = uVar1;
  *(undefined2 *)(param_1 + 6) = in_DX;
  FUN_1008_a3b4((undefined2 *)CONCAT22(in_DX,(undefined2 *)*(undefined2 *)(param_1 + 4)),0,
                param_3 << 2);
  *(int *)(param_1 + 8) = param_3;
  return;
}



/* ==== FUN_1000_7546 @ 1000:7546 ==== 
 * signature: undefined __stdcall16far FUN_1000_7546(int param_1, undefined2 param_2)
 * body: 1000:7546-1000:7599
 */

void __stdcall16far FUN_1000_7546(int param_1,undefined2 param_2)

{
  FUN_1008_9da4(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  FUN_1000_4ed6((undefined2 *)*(undefined2 *)(param_1 + 0x10),*(int *)(param_1 + 0x12));
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  return;
}



/* ==== FUN_1000_759a @ 1000:759a ==== 
 * signature: undefined __stdcall16far FUN_1000_759a(undefined2 * param_1, undefined2 param_2)
 * body: 1000:759a-1000:75c8
 */

void __stdcall16far FUN_1000_759a(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xddb6;
  param_1[1] = 0x1008;
  FUN_1000_7546((int)param_1,param_2);
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  return;
}



/* ==== FUN_1000_75ca @ 1000:75ca ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_75ca(int param_1, undefined2 param_2)
 * body: 1000:75ca-1000:769b
 */

undefined2 * __stdcall16far FUN_1000_75ca(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  
  if (*(int *)(param_1 + 0xe) == 0 && *(int *)(param_1 + 0xc) == 0) {
    puVar5 = FUN_1000_4e86(0xc,*(uint *)(param_1 + 0x14),
                           (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x10)));
    uVar2 = (undefined2)((ulong)puVar5 >> 0x10);
    puVar3 = (undefined2 *)puVar5 + *(int *)(param_1 + 0x14) * 6 + -2;
    iVar1 = *(int *)(param_1 + 0x14);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      uVar4 = *(undefined2 *)(param_1 + 0xe);
      *puVar3 = *(undefined2 *)(param_1 + 0xc);
      puVar3[1] = uVar4;
      *(undefined2 *)(param_1 + 0xc) = puVar3;
      *(undefined2 *)(param_1 + 0xe) = uVar2;
      puVar3 = puVar3 + -6;
    }
  }
  puVar5 = (undefined2 *)*(undefined4 *)(param_1 + 0xc);
  uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar3 = (undefined2 *)puVar5;
  uVar2 = puVar3[1];
  *(undefined2 *)(param_1 + 0xc) = *puVar5;
  *(undefined2 *)(param_1 + 0xe) = uVar2;
  *(int *)(param_1 + 10) = *(int *)(param_1 + 10) + 1;
  FUN_1008_a3b4((undefined2 *)CONCAT22(uVar4,puVar3 + 3),0,2);
  FUN_1008_a3b4((undefined2 *)CONCAT22(uVar4,puVar3 + 4),0,4);
  return puVar5;
}



/* ==== FUN_1000_769c @ 1000:769c ==== 
 * signature: undefined __stdcall16far FUN_1000_769c(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:769c-1000:76d1
 */

void __stdcall16far
FUN_1000_769c(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  *param_3 = *(undefined2 *)(param_1 + 0xc);
  param_3[1] = uVar1;
  *(undefined2 *)(param_1 + 0xc) = param_3;
  *(undefined2 *)(param_1 + 0xe) = param_4;
  *(int *)(param_1 + 10) = *(int *)(param_1 + 10) + -1;
  return;
}



/* ==== FUN_1000_76d2 @ 1000:76d2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_76d2(int param_1, undefined2 param_2, uint * param_3, uint param_4)
 * body: 1000:76d2-1000:7747
 */

undefined2 * __stdcall16far FUN_1000_76d2(int param_1,undefined2 param_2,uint *param_3,uint param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  *param_3 = (param_4 >> 4) % *(uint *)(param_1 + 8);
  if (*(int *)(param_1 + 6) != 0 || *(int *)(param_1 + 4) != 0) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + *param_3 * 4);
    iVar2 = puVar3[1];
    puVar3 = (undefined2 *)*puVar3;
    while (iVar2 != 0 || puVar3 != (undefined2 *)0x0) {
      if (puVar3[3] == param_4) goto LAB_1000_7742;
      puVar1 = puVar3;
      iVar2 = puVar3[1];
      puVar3 = (undefined2 *)*puVar1;
    }
  }
  puVar3 = (undefined2 *)0x0;
  iVar2 = 0;
LAB_1000_7742:
  return (undefined2 *)CONCAT22(iVar2,puVar3);
}



/* ==== FUN_1000_7748 @ 1000:7748 ==== 
 * signature: bool __stdcall16far FUN_1000_7748(int param_1, undefined2 param_2, undefined2 * param_3, uint param_4)
 * body: 1000:7748-1000:7788
 */

bool __stdcall16far FUN_1000_7748(int param_1,undefined2 param_2,undefined2 *param_3,uint param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 *puVar3;
  uint local_8 [3];
  
  puVar3 = FUN_1000_76d2(param_1,param_2,(uint *)CONCAT22(unaff_SS,local_8),param_4);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  if (puVar3 != (undefined2 *)0x0) {
    uVar1 = ((undefined2 *)puVar3)[5];
    *param_3 = ((undefined2 *)puVar3)[4];
    ((undefined2 *)param_3)[1] = uVar1;
  }
  return puVar3 != (undefined2 *)0x0;
}



/* ==== FUN_1000_778a @ 1000:778a ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_778a(int param_1, undefined2 param_2, uint param_3)
 * body: 1000:778a-1000:782a
 */

undefined2 * __stdcall16far FUN_1000_778a(int param_1,undefined2 param_2,uint param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 *puVar6;
  uint local_8 [2];
  undefined2 local_4;
  
  puVar6 = FUN_1000_76d2(param_1,param_2,(uint *)CONCAT22(unaff_SS,local_8),param_3);
  local_4 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar1 = (undefined2 *)puVar6;
  if (puVar6 == (undefined2 *)0x0) {
    if (*(int *)(param_1 + 6) == 0 && *(int *)(param_1 + 4) == 0) {
      FUN_1000_74de(param_1,param_2,*(int *)(param_1 + 8));
    }
    puVar6 = FUN_1000_75ca(param_1,param_2);
    uVar2 = (undefined2)((ulong)puVar6 >> 0x10);
    puVar1 = (undefined2 *)puVar6;
    puVar1[2] = local_8[0];
    puVar1[3] = param_3;
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    iVar3 = (int)*(undefined4 *)(param_1 + 4);
    uVar5 = *(undefined2 *)(iVar3 + local_8[0] * 4 + 2);
    *puVar6 = *(undefined2 *)(iVar3 + local_8[0] * 4);
    puVar1[1] = uVar5;
    uVar5 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    iVar3 = (int)*(undefined4 *)(param_1 + 4);
    *(int *)(iVar3 + local_8[0] * 4) = (int)puVar1;
    *(undefined2 *)(iVar3 + local_8[0] * 4 + 2) = uVar2;
  }
  return puVar1 + 4;
}



/* ==== FUN_1000_782c @ 1000:782c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_782c(undefined4 param_1, uint param_2)
 * body: 1000:782c-1000:78c4
 */

undefined2 __stdcall16far FUN_1000_782c(undefined4 param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  int local_8;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (*(int *)(iVar6 + 6) != 0 || *(int *)(iVar6 + 4) != 0) {
    puVar4 = (undefined2 *)(((param_2 >> 4) % *(uint *)(iVar6 + 8)) * 4 + *(int *)(iVar6 + 4));
    local_8 = *(int *)(iVar6 + 6);
    iVar2 = puVar4[1];
    puVar3 = (undefined2 *)*puVar4;
    while (puVar7 = puVar3, iVar5 = iVar2, iVar5 != 0 || puVar7 != (undefined2 *)0x0) {
      if (puVar7[3] == param_2) {
        uVar1 = puVar7[1];
        *puVar4 = *puVar7;
        puVar4[1] = uVar1;
        FUN_1000_769c(iVar6,uVar8,puVar7,iVar5);
        return 1;
      }
      puVar3 = (undefined2 *)*puVar7;
      puVar4 = puVar7;
      local_8 = iVar5;
      iVar2 = puVar7[1];
    }
  }
  return 0;
}



/* ==== FUN_1000_78c6 @ 1000:78c6 ==== 
 * signature: undefined __stdcall16far FUN_1000_78c6(int param_1, undefined2 param_2, int * param_3, int * param_4, int * param_5)
 * body: 1000:78c6-1000:799c
 */

void __stdcall16far
FUN_1000_78c6(int param_1,undefined2 param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_8;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_5 >> 0x10);
  piVar1 = (int *)*param_5;
  local_8 = ((int *)param_5)[1];
  if ((piVar1 == (int *)0xffff) && (local_8 == -1)) {
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 8); uVar3 = uVar3 + 1) {
      uVar6 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      piVar4 = (int *)((int)*(undefined4 *)(param_1 + 4) + uVar3 * 4);
      piVar1 = (int *)*piVar4;
      local_8 = piVar4[1];
      if (local_8 != 0 || piVar1 != (int *)0x0) break;
    }
  }
  iVar2 = *piVar1;
  local_4 = piVar1[1];
  if (local_4 == 0 && iVar2 == 0) {
    uVar3 = piVar1[2];
    do {
      uVar3 = uVar3 + 1;
      if (*(uint *)(param_1 + 8) <= uVar3) break;
      uVar6 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      piVar4 = (int *)((int)*(undefined4 *)(param_1 + 4) + uVar3 * 4);
      iVar2 = *piVar4;
      local_4 = piVar4[1];
    } while (local_4 == 0 && iVar2 == 0);
  }
  *param_5 = iVar2;
  ((int *)param_5)[1] = local_4;
  *param_4 = piVar1[3];
  iVar2 = piVar1[5];
  *param_3 = piVar1[4];
  ((int *)param_3)[1] = iVar2;
  return;
}



/* ==== FUN_1000_799e @ 1000:799e ==== 
 * signature: undefined __cdecl16far FUN_1000_799e(void)
 * body: 1000:799e-1000:79a3
 */

void __cdecl16far FUN_1000_799e(void)

{
  FUN_1000_7480();
  return;
}



/* ==== FUN_1000_79a4 @ 1000:79a4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_79a4(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:79a4-1000:79cf
 */

undefined2 * __stdcall16far FUN_1000_79a4(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_759a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_7b4a @ 1000:7b4a ==== 
 * signature: undefined __cdecl16far FUN_1000_7b4a(void)
 * body: 1000:7b4a-1000:7b5b
 */

void __cdecl16far FUN_1000_7b4a(void)

{
  DAT_1010_14b4 = 0x8000;
  DAT_1010_14b6 = 0x8000;
  DAT_1010_14b8 = 0;
  DAT_1010_14ba = 0;
  return;
}



/* ==== FUN_1000_7b5c @ 1000:7b5c ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_7b5c(undefined2 * param_1, uint param_2)
 * body: 1000:7b5c-1000:7b79
 */

undefined2 * __stdcall16far FUN_1000_7b5c(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1000_7bc2(param_1,param_2);
  }
  return puVar1;
}



/* ==== FUN_1000_7b7a @ 1000:7b7a ==== 
 * signature: undefined __cdecl16far FUN_1000_7b7a(void)
 * body: 1000:7b7a-1000:7b86
 */

void __cdecl16far FUN_1000_7b7a(void)

{
  FUN_1000_076c(0x14bc,0x1b8,0x1010);
  return;
}



/* ==== FUN_1000_7b88 @ 1000:7b88 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_7b88(void)
 * body: 1000:7b88-1000:7b8f
 */

undefined4 __stdcall16far FUN_1000_7b88(void)

{
  return 0x101001b8;
}



/* ==== FUN_1000_7b90 @ 1000:7b90 ==== 
 * signature: undefined __cdecl16far FUN_1000_7b90(void)
 * body: 1000:7b90-1000:7b9c
 */

void __cdecl16far FUN_1000_7b90(void)

{
  FUN_1000_076c(0x14bd,0x1cc,0x1010);
  return;
}



/* ==== FUN_1000_7b9e @ 1000:7b9e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_7b9e(void)
 * body: 1000:7b9e-1000:7ba5
 */

undefined4 __stdcall16far FUN_1000_7b9e(void)

{
  return 0x101001cc;
}



/* ==== FUN_1000_7ba6 @ 1000:7ba6 ==== 
 * signature: undefined __cdecl16far FUN_1000_7ba6(void)
 * body: 1000:7ba6-1000:7bb2
 */

void __cdecl16far FUN_1000_7ba6(void)

{
  FUN_1000_076c(0x14be,0x1e0,0x1010);
  return;
}



/* ==== FUN_1000_7bb4 @ 1000:7bb4 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_7bb4(void)
 * body: 1000:7bb4-1000:7bbb
 */

undefined4 __stdcall16far FUN_1000_7bb4(void)

{
  return 0x101001e0;
}



/* ==== FUN_1000_7bbc @ 1000:7bbc ==== 
 * signature: undefined2 __stdcall16far FUN_1000_7bbc(void)
 * body: 1000:7bbc-1000:7bc1
 */

undefined2 __stdcall16far FUN_1000_7bbc(void)

{
  return 500;
}



/* ==== FUN_1000_7bc2 @ 1000:7bc2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_7bc2(undefined2 * param_1, undefined2 param_2)
 * body: 1000:7bc2-1000:7c71
 */

undefined2 * __stdcall16far FUN_1000_7bc2(undefined2 *param_1,undefined2 param_2)

{
  undefined4 local_6;
  
  FUN_1000_136a(param_1,param_2);
  local_6 = (undefined2 *)CONCAT22(param_2,param_1);
  FUN_1000_0e00(param_1 + 0x28,param_2);
  *local_6 = 0xde56;
  param_1[1] = 0x1008;
  param_1[0xf] = 0xffff;
  param_1[0xe] = 1;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x27] = 0;
  param_1[0x2c] = 0;
  SETRECTEMPTY(0x1000,param_1 + 0x17,param_2);
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  return local_6;
}



/* ==== FUN_1000_7c72 @ 1000:7c72 ==== 
 * signature: undefined __stdcall16far FUN_1000_7c72(undefined2 * param_1, int param_2)
 * body: 1000:7c72-1000:7ca7
 */

void __stdcall16far FUN_1000_7c72(undefined2 *param_1,int param_2)

{
  *param_1 = 0xde56;
  param_1[1] = 0x1008;
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 0x28));
  FUN_1000_1946(param_1,param_2);
  return;
}



/* ==== FUN_1000_7ca8 @ 1000:7ca8 ==== 
 * signature: bool __stdcall16far FUN_1000_7ca8(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:7ca8-1000:7ccf
 */

bool __stdcall16far
FUN_1000_7ca8(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = LOADACCELERATORS(unaff_CS,param_3,param_4);
  *(int *)(param_1 + 0x22) = iVar1;
  return (bool)('\x01' - (iVar1 == 0));
}



/* ==== FUN_1000_7cd0 @ 1000:7cd0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_7cd0(undefined4 * param_1, int * param_2)
 * body: 1000:7cd0-1000:7d8a
 */

undefined2 __stdcall16far FUN_1000_7cd0(undefined4 *param_1,int *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined4 *puVar7;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_2;
  if ((piVar4[1] == 0x201) || (piVar4[1] == 0xa1)) {
    unaff_CS = 0x1008;
    FUN_1008_524a(*param_2);
  }
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)(puVar3 + 0xe) == 0 && *(int *)((int)puVar3 + 0x36) == 0) {
LAB_1000_7d1e:
    if ((0xff < (uint)piVar4[1]) && ((uint)piVar4[1] < 0x109)) {
      local_4 = *(int *)((int)puVar3 + 0x22);
      puVar1 = (undefined2 *)((int)*param_1 + 0x70);
      puVar7 = (undefined4 *)(*(code *)*puVar1)(unaff_CS,param_1);
      if (puVar7 != (undefined4 *)0x0) {
        puVar1 = (undefined2 *)((int)*puVar7 + 0x68);
        iVar2 = (*(code *)*puVar1)(unaff_CS,puVar7);
        if (iVar2 != 0) {
          local_4 = iVar2;
        }
      }
      if (local_4 != 0) {
        iVar2 = TRANSLATEACCELERATOR(unaff_CS,param_2,local_4);
        if (iVar2 != 0) goto LAB_1000_7d19;
      }
    }
    uVar5 = 0;
  }
  else {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar3 + 0x36) + 0x34);
    iVar2 = (*(code *)*puVar1)(unaff_CS,*(undefined2 *)((int)puVar3 + 0x36),
                               *(undefined2 *)(puVar3 + 0xe),param_2);
    if (iVar2 == 0) goto LAB_1000_7d1e;
LAB_1000_7d19:
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== FUN_1000_7d8c @ 1000:7d8c ==== 
 * signature: undefined __stdcall16far FUN_1000_7d8c(undefined4 * param_1, int param_2)
 * body: 1000:7d8c-1000:7db4
 */

void __stdcall16far FUN_1000_7d8c(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}



/* ==== FUN_1000_7db6 @ 1000:7db6 ==== 
 * signature: undefined __stdcall16far FUN_1000_7db6(int param_1, undefined2 param_2)
 * body: 1000:7db6-1000:7e14
 */

void __stdcall16far FUN_1000_7db6(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = PEEKMESSAGE(unaff_CS,3,0x367,0x367,*(undefined2 *)(param_1 + 0x14),local_14,unaff_SS);
    if (iVar1 == 0) {
      POSTMESSAGE(0x1190,0,0,0,0x367);
    }
    iVar1 = GETCAPTURE(0x1190);
    if (*(int *)(param_1 + 0x14) == iVar1) {
      RELEASECAPTURE(0x1190);
    }
    *(undefined2 *)(param_1 + 0x28) = 0;
  }
  return;
}



/* ==== FUN_1000_7e16 @ 1000:7e16 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_7e16(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1000:7e16-1000:7ec3
 */

undefined2 __stdcall16far
FUN_1000_7e16(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar2 = *(undefined2 *)(param_1 + 5);
  uVar1 = GETPARENT();
  uVar6 = 0x1190;
  lVar3 = FUN_1000_1572(uVar1);
  if (((lVar3 == 0) && (param_4 == -2)) &&
     ((param_3 == 0x201 || ((param_3 == 0x207 || (param_3 == 0x204)))))) {
    uVar6 = GETLASTACTIVEPOPUP(0x1000,*(undefined2 *)(param_1 + 5),uVar2);
    lVar3 = FUN_1000_1572(uVar6);
    if (lVar3 != 0) {
      uVar6 = 0x1000;
      uVar1 = GETACTIVEWINDOW(0x1000);
      lVar4 = FUN_1000_1572(uVar1);
      if (lVar3 != lVar4) {
        uVar1 = SETACTIVEWINDOW(0x1000);
        FUN_1000_1572(uVar1);
        return 1;
      }
    }
  }
  puVar5 = FUN_1000_2438((undefined4 *)CONCAT22(param_2,param_1));
  if (*(int *)((undefined4 *)puVar5 + 10) != 0) {
    SETCURSOR(0x1000,DAT_1010_15c6,uVar6);
    return 1;
  }
  uVar2 = FUN_1000_152c(param_1,param_2);
  return uVar2;
}



/* ==== FUN_1000_7ec4 @ 1000:7ec4 ==== 
 * signature: bool __stdcall16far FUN_1000_7ec4(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1000:7ec4-1000:7f26
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __stdcall16far FUN_1000_7ec4(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  bool bVar3;
  
  if (param_4 == 0 && param_3 == 0) {
    unaff_CS = 0x1000;
    iVar2 = FUN_1000_2d2a(CONCAT22(param_2,param_1));
    if (iVar2 == 0) {
      param_3 = *(int *)(param_1 + 0x3a);
      param_4 = 2;
    }
    else {
      param_3 = *(int *)(param_1 + 0x3c);
      param_4 = 1;
    }
  }
  bVar3 = param_4 != 0 || param_3 != 0;
  if (bVar3) {
    puVar1 = (undefined2 *)((int)*_DAT_1010_049a + 0x68);
    (*(code *)*puVar1)(unaff_CS,(undefined4 *)_DAT_1010_049a,(int)((ulong)_DAT_1010_049a >> 0x10),1,
                       param_3,param_4);
  }
  return bVar3;
}



/* ==== FUN_1000_7f28 @ 1000:7f28 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_7f28(undefined4 param_1)
 * body: 1000:7f28-1000:7f43
 */

undefined4 __stdcall16far FUN_1000_7f28(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)((int)param_1 + 0x3a);
  if (iVar1 == 0) {
    iVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return CONCAT22(uVar2,iVar1);
}



/* ==== FUN_1000_7f44 @ 1000:7f44 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_7f44(undefined4 * param_1, uint param_2, uint param_3, int param_4)
 * body: 1000:7f44-1000:7fcb
 */

undefined2 __stdcall16far FUN_1000_7f44(undefined4 *param_1,uint param_2,uint param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  long lVar3;
  
  puVar2 = FUN_1000_2438(param_1);
  if ((((*(int *)((undefined4 *)puVar2 + 10) == 0) || (param_2 != 0)) || (param_4 == -0x1ebb)) ||
     ((param_4 == -0x1eba || (param_4 == -0x1ebc)))) {
    uVar1 = FUN_1000_22de(param_1,param_2,param_3,param_4);
  }
  else {
    lVar3 = SENDMESSAGE(0x1000,param_4,1,0,0x365);
    if (lVar3 == 0) {
      SENDMESSAGE(0x1190,0,0,0xe146,0x111);
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_1000_7fcc @ 1000:7fcc ==== 
 * signature: undefined2 __stdcall16far FUN_1000_7fcc(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:7fcc-1000:7fee
 */

undefined2 __stdcall16far FUN_1000_7fcc(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if (*(int *)(iVar1 + 0x1c) == 0 && *(int *)(iVar1 + 0x1a) == 0) {
    *(undefined2 *)(iVar1 + 0x1a) = 0x53f;
    *(undefined2 *)(iVar1 + 0x1c) = 0x1000;
  }
  return 1;
}



/* ==== FUN_1000_7ff0 @ 1000:7ff0 ==== 
 * signature: bool __stdcall16far FUN_1000_7ff0(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, int param_7, int param_8, undefined4 param_9, int * param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, char * param_14, int param_15, undefined2 param_16, undefined2 param_17)
 * body: 1000:7ff0-1000:80cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __stdcall16far
FUN_1000_7ff0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,int param_7,int param_8,long param_9,
             int *param_10,undefined2 param_11,undefined2 param_12,undefined2 param_13,
             char *param_14,int param_15,undefined2 param_16,undefined2 param_17)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined1 extraout_AH;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int local_6;
  
  if (param_9 == 0) {
    uVar3 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
    param_9 = CONCAT22(*(undefined2 *)((int)_DAT_1010_049a + 0x20),
                       *(undefined2 *)((int)_DAT_1010_049a + 0x1e));
  }
  local_6 = 0;
  if ((param_8 != 0 || param_7 != 0) &&
     (uVar3 = DAT_1010_04a0, local_6 = LOADMENU(unaff_CS,param_7,param_8), local_6 == 0)) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)(0x1190,param_1,param_2,uVar3);
    return false;
  }
  FUN_1000_1014((int *)(param_1 + 0x14),param_2,param_14,param_15);
  if (param_9._2_2_ == 0 && (int)param_9 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined2 *)((int)param_9 + 0x14);
  }
  bVar2 = FUN_1000_17b0(param_1,param_2,param_3,param_4,local_6,uVar3,param_10[3] - param_10[1],
                        param_10[2] - *param_10,param_10[1],*param_10,param_12,param_13,param_14,
                        param_15,param_16,param_17,param_5,param_6);
  return (bool)('\x01' - (CONCAT11(extraout_AH,bVar2) == 0));
}



/* ==== FUN_1000_80ce @ 1000:80ce ==== 
 * signature: undefined2 __stdcall16far FUN_1000_80ce(undefined2 param_1, undefined2 param_2, int * param_3, int param_4)
 * body: 1000:80ce-1000:8142
 */

undefined2 __stdcall16far
FUN_1000_80ce(undefined2 param_1,undefined2 param_2,int *param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 *local_6;
  
  if ((param_4 == 0 && param_3 == (int *)0x0) || (param_3[1] == 0 && *param_3 == 0)) {
LAB_1000_813b:
    uVar2 = 1;
  }
  else {
    local_6 = (undefined4 *)FUN_1000_06aa(*param_3,param_3[1]);
    if (local_6 != (undefined4 *)0x0) {
      local_e = 0;
      local_c = 0;
      local_a = 0;
      local_8 = 0;
      puVar1 = (undefined2 *)((int)*local_6 + 0x30);
      iVar3 = (*(code *)*puVar1)(0x1000,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),param_3,
                                 param_4,0xe900,param_1,param_2,&local_e);
      if (iVar3 != 0) goto LAB_1000_813b;
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_1000_8144 @ 1000:8144 ==== 
 * signature: undefined __stdcall16far FUN_1000_8144(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:8144-1000:8168
 */

void __stdcall16far
FUN_1000_8144(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  FUN_1000_816a((undefined4 *)CONCAT22(param_2,param_1),*param_3,param_3[1],param_3,param_4);
  return;
}



/* ==== FUN_1000_816a @ 1000:816a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_816a(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:816a-1000:81ce
 */

undefined2 __stdcall16far
FUN_1000_816a(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = FUN_1000_152c((undefined4 *)param_1,param_1._2_2_);
  if ((iVar2 != -1) &&
     (puVar1 = (undefined2 *)((int)*param_1 + 0x84),
     iVar2 = (*(code *)*puVar1)(0x1000,param_1,param_2,param_3,param_4,param_5), iVar2 != 0)) {
    uVar3 = *(undefined2 *)((undefined4 *)param_1 + 5);
    POSTMESSAGE(0x1000,0,0,0xe001,0x362);
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)(0x1190,param_1,1,uVar3);
    return 0;
  }
  return 0xffff;
}



/* ==== FUN_1000_81d0 @ 1000:81d0 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_81d0(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:81d0-1000:825f
 */

undefined4 __stdcall16far
FUN_1000_81d0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 local_40 [9];
  undefined2 local_2e;
  undefined2 local_2c;
  int local_26;
  int local_24;
  undefined2 local_1e [6];
  int local_12;
  int local_10;
  int local_e;
  int local_4;
  
  local_4 = LOADICON();
  if (local_4 != 0) {
    FUN_1008_a3b4((undefined2 *)CONCAT22(unaff_SS,local_40),0,0x22);
    local_2e = param_4;
    local_2c = param_5;
    puVar1 = (undefined2 *)((int)*param_1 + 0x38);
    (*(code *)*puVar1)(0x1008,param_1,param_2,local_40);
    if (((local_24 != 0 || local_26 != 0) &&
        (iVar2 = GETCLASSINFO(0x1008,local_1e,unaff_SS,local_26,local_24), iVar2 != 0)) &&
       (local_12 != local_4)) {
      uVar3 = FUN_1000_1d22(local_4,local_e,local_10,local_1e[0]);
      return uVar3;
    }
  }
  return 0;
}



/* ==== FUN_1000_8260 @ 1000:8260 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_8260(undefined4 * param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, int param_8)
 * body: 1000:8260-1000:8345
 */

undefined2 __stdcall16far
FUN_1000_8260(undefined4 *param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,int param_8)

{
  bool bVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  char *local_a;
  int local_8;
  
  *(int *)((int)(undefined4 *)param_1 + 0x3a) = param_8;
  FUN_1000_0e00(&local_a,unaff_SS);
  bVar1 = FUN_1000_3a28((int *)&local_a,unaff_SS,param_8);
  if (CONCAT11(extraout_AH,bVar1) != 0) {
    FUN_1000_3a7c('\n',0,local_a,local_8,(int *)((undefined4 *)param_1 + 0x14),param_1._2_2_);
  }
  uVar3 = FUN_1000_81d0((undefined4 *)param_1,param_1._2_2_,param_8,param_6,param_7);
  bVar1 = FUN_1000_7ff0((undefined4 *)param_1,param_1._2_2_,param_2,param_3,0,0,param_8,0,
                        CONCAT22(param_5,param_4),(int *)&DAT_1010_14b4,0x1010,param_6,param_7,
                        *(char **)((undefined4 *)param_1 + 0x14),
                        *(int *)((int)(undefined4 *)param_1 + 0x52),(int)uVar3,
                        (int)((ulong)uVar3 >> 0x10));
  if (CONCAT11(extraout_AH_00,bVar1) == 0) {
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_a));
    uVar2 = 0;
  }
  else {
    uVar2 = GETMENU(0x1000,*(undefined2 *)((undefined4 *)param_1 + 5));
    *(undefined2 *)((undefined4 *)param_1 + 8) = uVar2;
    FUN_1000_7ca8((int)(undefined4 *)param_1,param_1._2_2_,param_8,0);
    if (param_3 == 0 && param_2 == 0) {
      FUN_1000_252e(1,1,0,0,0,0x364,*(undefined2 *)((undefined4 *)param_1 + 5));
    }
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_a));
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_1000_8346 @ 1000:8346 ==== 
 * signature: undefined __stdcall16far FUN_1000_8346(undefined4 * param_1, int param_2)
 * body: 1000:8346-1000:8395
 */

void __stdcall16far FUN_1000_8346(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    puVar2 = (undefined4 *)(*(code *)*puVar1)();
    if (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar2 + 100);
      param_2 = (*(code *)*puVar1)();
    }
    if (param_2 == 0) {
      param_2 = *(int *)((undefined4 *)param_1 + 8);
    }
  }
  SETMENU(unaff_CS,param_2);
  return;
}



/* ==== FUN_1000_8396 @ 1000:8396 ==== 
 * signature: undefined __stdcall16far FUN_1000_8396(undefined4 * param_1, int param_2)
 * body: 1000:8396-1000:848d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_8396(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if ((*(int *)((int)param_1 + 0x46) != 0 || *(int *)(param_1 + 0x11) != 0) &&
     (iVar2 = (**(code **)(param_1 + 0x11))(), iVar2 == 0)) {
    return;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  puVar6 = param_1;
  iVar2 = param_2;
  puVar5 = (undefined4 *)(*(code *)*puVar1)();
  if ((puVar5 != (undefined4 *)0x0) &&
     (puVar1 = (undefined2 *)((int)*puVar5 + 0x5c), iVar3 = (*(code *)*puVar1)(), iVar3 == 0)) {
    return;
  }
  uVar4 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  if (((undefined4 *)((int *)_DAT_1010_049a)[0xf] == param_1) &&
     (((int *)_DAT_1010_049a)[0x10] == param_2)) {
    if ((puVar5 == (undefined4 *)0x0) &&
       (iVar3 = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x4c))(), iVar3 == 0)) {
      return;
    }
    FUN_1000_ab00();
    FUN_1000_aab0(_DAT_1010_049a);
    unaff_CS = 0x1000;
    iVar3 = FUN_1000_96cc();
    if (iVar3 == 0) {
      FUN_1000_96dc(0);
      return;
    }
    uVar4 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
    if (((int *)_DAT_1010_049a)[0x10] == 0 && ((int *)_DAT_1010_049a)[0xf] == 0) {
      POSTQUITMESSAGE();
      return;
    }
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar5 + 0x6c);
    (*(code *)*puVar1)(unaff_CS,puVar5,param_1,param_2,puVar6,iVar2);
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  (*(code *)*puVar1)(unaff_CS,param_1,param_2);
  return;
}



/* ==== FUN_1000_848e @ 1000:848e ==== 
 * signature: undefined __stdcall16far FUN_1000_848e(undefined4 * param_1, int param_2)
 * body: 1000:848e-1000:84f3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_848e(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  if (*(int *)(param_1 + 8) != 0) {
    unaff_CS = 0x1190;
    iVar1 = GETMENU();
    if (*(int *)(param_1 + 8) != iVar1) {
      unaff_CS = 0x1190;
      SETMENU(0x1190,*(undefined2 *)(param_1 + 8));
    }
  }
  uVar2 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  if (((undefined4 *)*(int *)((int)_DAT_1010_049a + 0x1e) == param_1) &&
     (*(int *)((int)_DAT_1010_049a + 0x20) == param_2)) {
    WINHELP(unaff_CS,0,0,2,0,0);
  }
  FUN_1000_152c(param_1,param_2);
  return;
}



/* ==== FUN_1000_84f4 @ 1000:84f4 ==== 
 * signature: undefined __stdcall16far FUN_1000_84f4(undefined4 * param_1, int param_2)
 * body: 1000:84f4-1000:852b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_84f4(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  if (((undefined4 *)*(int *)((int)_DAT_1010_049a + 0x1e) == param_1) &&
     (*(int *)((int)_DAT_1010_049a + 0x20) == param_2)) {
    iVar1 = FUN_1000_96cc();
    if (iVar1 != 0) {
      POSTQUITMESSAGE(0x1000,0);
    }
  }
  FUN_1000_19aa(param_1,param_2);
  return;
}



/* ==== FUN_1000_852c @ 1000:852c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_852c(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1000:852c-1000:85c9
 */

undefined2 __stdcall16far
FUN_1000_852c(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5,
             undefined2 param_6,uint param_7,int param_8)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_1000_89f0((undefined4 *)CONCAT22(param_2,param_1));
  if ((((puVar4 == (undefined4 *)0x0) ||
       (puVar1 = (undefined2 *)((int)*puVar4 + 0x14),
       iVar2 = (*(code *)*puVar1)(0x1000,puVar4,param_3,param_4,param_5,param_6,param_7), iVar2 == 0
       )) && (uVar3 = FUN_1000_3e2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8)
             , uVar3 == 0)) &&
     ((DAT_1010_049c == 0 && DAT_1010_049a == (undefined4 *)0x0 ||
      (puVar1 = (undefined2 *)((int)*DAT_1010_049a + 0x14),
      iVar2 = (*(code *)*puVar1)(0x1000,DAT_1010_049a,DAT_1010_049c,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar2 == 0)))) {
    return 0;
  }
  return 1;
}



/* ==== FUN_1000_85ca @ 1000:85ca ==== 
 * signature: undefined __stdcall16far FUN_1000_85ca(undefined2 param_1, undefined2 param_2)
 * body: 1000:85ca-1000:860d
 */

void __stdcall16far FUN_1000_85ca(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_1000_89f0(CONCAT22(param_2,param_1));
  uVar2 = (uint)((ulong)uVar3 >> 0x10) | (uint)uVar3;
  if (uVar2 != 0) {
    iVar1 = FUN_1000_150e();
    SENDMESSAGE(0x1000,*(undefined2 *)(iVar1 + 6),*(undefined2 *)(iVar1 + 8),
                *(undefined2 *)(iVar1 + 4),0x114);
  }
  return;
}



/* ==== FUN_1000_860e @ 1000:860e ==== 
 * signature: undefined __stdcall16far FUN_1000_860e(undefined2 param_1, undefined2 param_2)
 * body: 1000:860e-1000:8651
 */

void __stdcall16far FUN_1000_860e(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_1000_89f0(CONCAT22(param_2,param_1));
  uVar2 = (uint)((ulong)uVar3 >> 0x10) | (uint)uVar3;
  if (uVar2 != 0) {
    iVar1 = FUN_1000_150e();
    SENDMESSAGE(0x1000,*(undefined2 *)(iVar1 + 6),*(undefined2 *)(iVar1 + 8),
                *(undefined2 *)(iVar1 + 4),0x115);
  }
  return;
}



/* ==== FUN_1000_8652 @ 1000:8652 ==== 
 * signature: undefined __stdcall16far FUN_1000_8652(undefined4 * param_1, int param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1000:8652-1000:86dd
 */

void __stdcall16far
FUN_1000_8652(undefined4 *param_1,int param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_1000_89f0(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x74);
    uVar3 = (*(code *)*puVar1)(0x1000,(undefined4 *)param_1);
    puVar2 = (undefined4 *)FUN_1000_89f0(uVar3);
  }
  if (((param_5 != 0) && (param_2 == 0)) && (puVar2 != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*puVar2 + 0x90);
    (*(code *)*puVar1)(0x1000,puVar2,puVar2,puVar2);
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar2 + 0xb0);
    (*(code *)*puVar1)(0x1000,puVar2,param_1);
  }
  FUN_1000_152c((undefined4 *)param_1,param_1._2_2_);
  return;
}



/* ==== FUN_1000_86de @ 1000:86de ==== 
 * signature: undefined __stdcall16far FUN_1000_86de(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1000:86de-1000:876f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_86de(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  iVar3 = (int)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)(puVar2 + 0xe) != 0 || *(int *)((int)puVar2 + 0x36) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar2 + 0x36) + 0x38);
    (*(code *)*puVar1)();
  }
  if (param_3 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x9c);
    (*(code *)*puVar1)();
    uVar4 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
    if (((undefined4 *)*(int *)((int)_DAT_1010_049a + 0x1e) == puVar2) &&
       (*(int *)((int)_DAT_1010_049a + 0x20) == iVar3)) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x74);
      uVar6 = (*(code *)*puVar1)();
      puVar5 = (undefined4 *)FUN_1000_89f0(uVar6);
      if (puVar5 != (undefined4 *)0x0) {
        puVar1 = (undefined2 *)((int)*puVar5 + 0x90);
        (*(code *)*puVar1)(0x1000,puVar5,puVar5,puVar5);
      }
    }
  }
  FUN_1000_152c(puVar2,iVar3);
  return;
}



/* ==== FUN_1000_8770 @ 1000:8770 ==== 
 * signature: undefined __stdcall16far FUN_1000_8770(undefined4 * param_1, undefined2 param_2, undefined2 param_3, uint param_4)
 * body: 1000:8770-1000:87b1;1000:87da-1000:8816
 */

void __stdcall16far
FUN_1000_8770(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  undefined4 *puVar1;
  long lVar2;
  
  puVar1 = FUN_1000_2438(param_1);
  if (*(int *)((undefined4 *)puVar1 + 10) != 0) {
    switch((param_4 & 0xfff0) + 0x1000 >> 3) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 8:
    case 10:
    case 0xc:
    case 0x24:
    case 0x26:
      lVar2 = SENDMESSAGE(0x1000,((param_4 & 0xff0) >> 4) + 0xef00,1,0,0x365);
      if (lVar2 != 0) {
        return;
      }
      SENDMESSAGE(0x1190,0,0,0xe146,0x111);
      return;
    }
  }
  FUN_1000_152c((undefined4 *)param_1,param_1._2_2_);
  return;
}



/* ==== FUN_1000_8818 @ 1000:8818 ==== 
 * signature: undefined __stdcall16far FUN_1000_8818(undefined4 param_1, undefined2 param_2)
 * body: 1000:8818-1000:887c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_8818(undefined4 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined1 local_108 [260];
  uint local_4;
  
  uVar3 = *(undefined2 *)((int)param_1 + 0x14);
  uVar2 = SETACTIVEWINDOW();
  FUN_1000_1572(uVar2);
  local_4 = Ordinal_11(0x1000,0,0,0,0xffff,param_2,uVar3);
  for (uVar2 = 0; uVar2 < local_4; uVar2 = uVar2 + 1) {
    Ordinal_11(0x1190,0x104,local_108);
    puVar1 = (undefined2 *)((int)*_DAT_1010_049a + 0x30);
    (*(code *)*puVar1)(0x1190,(undefined4 *)_DAT_1010_049a,(int)((ulong)_DAT_1010_049a >> 0x10),
                       local_108);
  }
  Ordinal_12(0x1190,param_2);
  return;
}



/* ==== FUN_1000_887e @ 1000:887e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_887e(int param_1, int param_2)
 * body: 1000:887e-1000:88b3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_887e(int param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  if ((((int *)_DAT_1010_049a)[0xf] == param_1) && (((int *)_DAT_1010_049a)[0x10] == param_2)) {
    uVar1 = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x4c))();
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_1000_88b4 @ 1000:88b4 ==== 
 * signature: undefined __stdcall16far FUN_1000_88b4(int param_1, int param_2, int param_3)
 * body: 1000:88b4-1000:88ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_88b4(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  
  if (param_3 != 0) {
    uVar1 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
    if ((*(int *)((int)_DAT_1010_049a + 0x1e) == param_1) &&
       (*(int *)((int)_DAT_1010_049a + 0x20) == param_2)) {
      FUN_1000_96dc(1);
      FUN_1000_aab0(_DAT_1010_049a);
    }
  }
  return;
}



/* ==== FUN_1000_88ee @ 1000:88ee ==== 
 * signature: undefined __stdcall16far FUN_1000_88ee(undefined4 param_1, int param_2, int param_3)
 * body: 1000:88ee-1000:8977
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_88ee(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_10a [262];
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  iVar1 = (int)_DAT_1010_049a;
  if ((*(int *)(iVar1 + 0x8e) == param_2) && (*(int *)(iVar1 + 0x90) == param_3)) {
    local_4 = uVar2;
    GLOBALGETATOMNAME(unaff_CS,0x104,local_10a,unaff_SS);
    GLOBALADDATOM(0x1190,local_10a);
    GLOBALGETATOMNAME(0x1190,0x104,local_10a,unaff_SS);
    GLOBALADDATOM(0x1190,local_10a);
    SENDMESSAGE(0x1190,*(undefined2 *)(iVar1 + 0x8e),*(undefined2 *)(iVar1 + 0x90),
                *(undefined2 *)((int)param_1 + 0x14),0x3e4);
  }
  return;
}



/* ==== FUN_1000_8978 @ 1000:8978 ==== 
 * signature: undefined __stdcall16far FUN_1000_8978(undefined4 param_1, undefined2 param_2, undefined2 * param_3)
 * body: 1000:8978-1000:89cd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_8978(undefined4 param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 local_20a [520];
  
  puVar2 = (undefined2 *)CONCAT22(local_20a,param_3);
  puVar1 = (undefined2 *)GLOBALLOCK();
  FUN_1008_5112(0x208,(undefined2 *)puVar1,(int)((ulong)puVar1 >> 0x10),puVar2);
  GLOBALUNLOCK(0x1008,param_3);
  POSTMESSAGE(0x1190,0x8000,param_3,*(undefined2 *)((int)param_1 + 0x14),0x3e4);
  puVar1 = (undefined2 *)((int)*_DAT_1010_049a + 100);
  (*(code *)*puVar1)(0x1190,(undefined4 *)_DAT_1010_049a,(int)((ulong)_DAT_1010_049a >> 0x10),
                     local_20a);
  return;
}



/* ==== FUN_1000_89ce @ 1000:89ce ==== 
 * signature: undefined __stdcall16far FUN_1000_89ce(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:89ce-1000:89ef
 */

void __stdcall16far FUN_1000_89ce(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  
  POSTMESSAGE(unaff_CS,param_2,param_3,*(undefined2 *)((int)param_1 + 0x14),0x3e1);
  return;
}



/* ==== FUN_1000_89f0 @ 1000:89f0 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_89f0(undefined4 param_1)
 * body: 1000:89f0-1000:8a01
 */

undefined4 __stdcall16far FUN_1000_89f0(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x42),*(undefined2 *)((int)param_1 + 0x40));
}



/* ==== FUN_1000_8a02 @ 1000:8a02 ==== 
 * signature: undefined __stdcall16far FUN_1000_8a02(undefined4 param_1, int param_2, undefined4 * param_3, int param_4)
 * body: 1000:8a02-1000:8a8e
 */

void __stdcall16far FUN_1000_8a02(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  puVar1 = (undefined4 *)*(int *)(iVar4 + 0x40);
  iVar2 = *(int *)(iVar4 + 0x42);
  local_6 = (undefined4 *)CONCAT22(iVar2,puVar1);
  if ((puVar1 != param_3) || (iVar2 != param_4)) {
    *(undefined2 *)(iVar4 + 0x42) = 0;
    *(undefined2 *)(iVar4 + 0x40) = 0;
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*local_6 + 0x90);
      (*(code *)*puVar3)();
    }
    if (*(int *)(iVar4 + 0x42) == 0 && *(int *)(iVar4 + 0x40) == 0) {
      *(undefined2 *)(iVar4 + 0x40) = param_3;
      *(int *)(iVar4 + 0x42) = param_4;
      if ((param_4 != 0 || param_3 != (undefined4 *)0x0) && (param_2 != 0)) {
        puVar3 = (undefined2 *)((int)*param_3 + 0x90);
        (*(code *)*puVar3)();
      }
    }
  }
  return;
}



/* ==== FUN_1000_8a90 @ 1000:8a90 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_8a90(undefined4 * param_1, undefined2 param_2)
 * body: 1000:8a90-1000:8ac4
 */

undefined2 __stdcall16far FUN_1000_8a90(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  if (*(int *)((int)param_1 + 0x42) == 0 && *(int *)(param_1 + 0x10) == 0) {
    uVar2 = FUN_1000_152c(param_1,param_2);
  }
  else {
    uVar1 = SETFOCUS();
    uVar3 = FUN_1000_1572(uVar1);
    uVar2 = (undefined2)uVar3;
  }
  return uVar2;
}



/* ==== FUN_1000_8ac6 @ 1000:8ac6 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_8ac6(undefined2 param_1, undefined2 param_2)
 * body: 1000:8ac6-1000:8af3
 */

undefined4 __stdcall16far FUN_1000_8ac6(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  long lVar3;
  
  lVar3 = FUN_1000_89f0(CONCAT22(param_2,param_1));
  uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar3 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined2 *)((int)lVar3 + 0x1c);
    uVar2 = *(undefined2 *)((int)lVar3 + 0x1e);
  }
  return CONCAT22(uVar2,uVar1);
}



/* ==== FUN_1000_8af4 @ 1000:8af4 ==== 
 * signature: undefined __stdcall16far FUN_1000_8af4(undefined4 * param_1, int param_2, undefined2 param_3, undefined4 param_4)
 * body: 1000:8af4-1000:8c51
 */

void __stdcall16far
FUN_1000_8af4(undefined4 *param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  int in_stack_0000ffc4;
  undefined4 *in_stack_0000ffc6;
  undefined4 local_26;
  uint local_22;
  uint local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  uint local_e;
  undefined4 local_c;
  uint local_8;
  undefined4 local_6;
  
  iVar8 = (int)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  FUN_1008_524a(*(int *)(puVar6 + 5));
  if (param_2 == 0) {
    uVar9 = 0x1000;
    FUN_1000_3fa4((undefined2 *)&local_26,unaff_SS);
    uVar11 = param_4;
    local_1e = param_4;
    if (*(int *)((int)param_4 + 4) != DAT_1010_019a) {
      uVar9 = 0x1000;
      local_6 = FUN_1000_23fa((int)puVar6,iVar8);
      uVar11 = CONCAT22(local_c._2_2_,(undefined2)local_c);
      if (local_6 != 0) {
        uVar9 = 0x1190;
        uVar5 = GETMENU(0x1000,*(undefined2 *)((int)local_6 + 0x14));
        uVar11 = CONCAT22(local_c._2_2_,(undefined2)local_c);
        if (uVar5 != 0) {
          uVar3 = GETMENUITEMCOUNT(0x1190,uVar5);
          local_6 = (ulong)uVar3;
          uVar2 = local_6;
          local_6._2_2_ = 0;
          iVar7 = local_6._2_2_;
          local_8 = uVar5;
          local_6 = uVar2;
          while( true ) {
            uVar9 = 0x1190;
            uVar11 = CONCAT22(local_c._2_2_,(undefined2)local_c);
            if ((int)local_6 <= iVar7) break;
            iVar4 = GETSUBMENU(0x1190,iVar7);
            if (*(int *)((int)param_4 + 4) == iVar4) {
              uVar9 = 0x1000;
              uVar11 = FUN_1000_3b68(local_8);
              break;
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
    }
    local_c = uVar11;
    local_e = GETMENUITEMCOUNT(uVar9,*(undefined2 *)((int)param_4 + 4));
    uVar9 = 0x1190;
    for (local_20 = 0; local_20 < local_e; local_20 = local_20 + 1) {
      uVar10 = 0x1190;
      local_22 = GETMENUITEMID(uVar9,local_20);
      if (local_22 != 0) {
        if (local_22 == 0xffff) {
          uVar5 = GETSUBMENU(0x1190,local_20);
          uVar10 = 0x1000;
          in_stack_0000ffc6 = (undefined4 *)0x8c0f;
          local_1a = FUN_1000_3b68(uVar5);
          if ((int)((ulong)local_1a >> 0x10) != 0 || (int)local_1a != 0) {
            in_stack_0000ffc6 = (undefined4 *)0x1000;
            uVar10 = 0x1190;
            in_stack_0000ffc4 = -0x73d6;
            local_22 = GETMENUITEMID(0x1000,0);
            if ((local_22 != 0) && (local_22 != 0xffff)) {
              in_stack_0000ffc4 = 0;
              puVar1 = param_1;
              goto LAB_1000_8c3c;
            }
          }
        }
        else {
          local_1a = 0;
          if ((*(int *)(puVar6 + 7) == 0) || (0xefff < local_22)) {
            uVar9 = 0;
          }
          else {
            uVar9 = 1;
          }
          puVar1 = (undefined4 *)CONCAT22(uVar9,in_stack_0000ffc6);
LAB_1000_8c3c:
          in_stack_0000ffc6 = (undefined4 *)puVar1;
          uVar10 = 0x1000;
          FUN_1000_420e((undefined4 *)CONCAT22(unaff_SS,&local_26),in_stack_0000ffc4,
                        in_stack_0000ffc6,(int)((ulong)puVar1 >> 0x10));
        }
      }
      uVar9 = uVar10;
    }
  }
  return;
}



/* ==== FUN_1000_8c52 @ 1000:8c52 ==== 
 * signature: undefined __stdcall16far FUN_1000_8c52(undefined4 * param_1, undefined2 param_2, uint param_3, uint param_4)
 * body: 1000:8c52-1000:8d24
 */

void __stdcall16far FUN_1000_8c52(undefined4 *param_1,undefined2 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined4 *puVar2;
  long lVar3;
  
  if (param_3 == 0xffff) {
    puVar2 = FUN_1000_2438(param_1);
    *(uint *)((undefined4 *)param_1 + 0xf) =
         -0x1ffe - (uint)(*(int *)((undefined4 *)puVar2 + 10) == 0);
    unaff_CS = 0x1190;
    SENDMESSAGE(0x1000,0,0,*(undefined2 *)((undefined4 *)param_1 + 0xf),0x362);
  }
  else if ((param_4 == 0) || ((param_3 & 0x870) != 0)) {
    *(undefined2 *)((undefined4 *)param_1 + 0xf) = 0;
  }
  else if ((param_4 < 0xf000) || (0xf1ef < param_4)) {
    if (0xfeff < param_4) {
      param_4 = 0xef1f;
    }
    *(uint *)((undefined4 *)param_1 + 0xf) = param_4;
  }
  else {
    *(uint *)((undefined4 *)param_1 + 0xf) = (param_4 + 0x1000 >> 4) + 0xef00;
  }
  if (*(int *)((undefined4 *)param_1 + 0xf) != *(int *)((int)(undefined4 *)param_1 + 0x3e)) {
    uVar1 = GETPARENT(unaff_CS,*(undefined2 *)((undefined4 *)param_1 + 5));
    lVar3 = FUN_1000_1572(uVar1);
    if (lVar3 != 0) {
      POSTMESSAGE(0x1000,0,0,0,0);
    }
  }
  return;
}



/* ==== FUN_1000_8d26 @ 1000:8d26 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_8d26(undefined4 * param_1, undefined2 param_2, undefined1 * param_3, int param_4, int param_5)
 * body: 1000:8d26-1000:8db3
 */

undefined2 __stdcall16far
FUN_1000_8d26(undefined4 *param_1,undefined2 param_2,undefined1 *param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  int unaff_SS;
  long lVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined1 local_10a [256];
  undefined1 *local_a;
  int iVar6;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x88);
  puVar4 = param_1;
  uVar5 = param_2;
  lVar3 = (*(code *)*puVar1)();
  if (lVar3 != 0) {
    iVar6 = 0;
    local_a = (undefined1 *)0x0;
    if (param_4 == 0 && param_3 == (undefined1 *)0x0) {
      if (param_5 != 0) {
        unaff_CS = 0x1000;
        iVar2 = FUN_1000_3a60(local_10a,unaff_SS,param_5);
        if (iVar2 != 0) {
          local_a = local_10a;
          iVar6 = unaff_SS;
        }
      }
    }
    else {
      local_a = param_3;
      iVar6 = param_4;
    }
    SETWINDOWTEXT(unaff_CS,local_a,iVar6,*(undefined2 *)((int)lVar3 + 0x14),puVar4,uVar5);
  }
  uVar5 = *(undefined2 *)((int)param_1 + 0x3e);
  *(int *)((int)param_1 + 0x3e) = param_5;
  *(int *)(param_1 + 0xf) = param_5;
  return uVar5;
}



/* ==== FUN_1000_8db4 @ 1000:8db4 ==== 
 * signature: long __stdcall16far FUN_1000_8db4(undefined4 param_1)
 * body: 1000:8db4-1000:8dcb
 */

long __stdcall16far FUN_1000_8db4(undefined4 param_1)

{
  long lVar1;
  
  lVar1 = FUN_1000_24a6(1,0xe801,*(undefined2 *)((int)param_1 + 0x14));
  return lVar1;
}



/* ==== FUN_1000_8dcc @ 1000:8dcc ==== 
 * signature: undefined __stdcall16far FUN_1000_8dcc(undefined4 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:8dcc-1000:8dfb
 */

void __stdcall16far
FUN_1000_8dcc(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  if (param_4 == 2) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    if (*(int *)(iVar1 + 0x3c) != *(int *)(iVar1 + 0x3e)) {
      SENDMESSAGE(unaff_CS,0,0,*(undefined2 *)(iVar1 + 0x3c),0x362);
    }
  }
  return;
}



/* ==== FUN_1000_8dfc @ 1000:8dfc ==== 
 * signature: undefined __stdcall16far FUN_1000_8dfc(int param_1, undefined2 param_2)
 * body: 1000:8dfc-1000:8e3b
 */

void __stdcall16far FUN_1000_8dfc(int param_1,undefined2 param_2)

{
  uint extraout_DX;
  
  FUN_1000_6a50(0x1596);
  GETWINDOWLONG(0x1000,0xfff0);
  if ((extraout_DX & 0x4000) == 0) {
    FUN_1000_252e(1,1,0,0,0,0x15,*(undefined2 *)(param_1 + 0x14));
  }
  return;
}



/* ==== FUN_1000_8e3c @ 1000:8e3c ==== 
 * signature: undefined __stdcall16far FUN_1000_8e3c(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1000:8e3c-1000:8e9f
 */

void __stdcall16far FUN_1000_8e3c(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  uint extraout_DX;
  long lVar2;
  undefined2 uVar3;
  
  lVar2 = FUN_1000_24a6(1,*(undefined2 *)(param_2 + 1),*(undefined2 *)((int)param_1 + 0x14));
  if (lVar2 == 0) {
    *(undefined2 *)((int)param_2 + 0x16) = 1;
  }
  else {
    uVar3 = *(undefined2 *)((int)lVar2 + 0x14);
    GETWINDOWLONG(0x1000,0xfff0);
    puVar1 = (undefined2 *)((int)*param_2 + 4);
    (*(code *)*puVar1)(0x1190,param_2,param_3,(extraout_DX & 0x1000) != 0,uVar3);
  }
  return;
}



/* ==== FUN_1000_8ea0 @ 1000:8ea0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_8ea0(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:8ea0-1000:8f08
 */

undefined2 __stdcall16far FUN_1000_8ea0(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  uint extraout_DX;
  undefined2 uVar3;
  long lVar4;
  undefined2 uVar5;
  
  lVar4 = FUN_1000_24a6(1,param_3,*(undefined2 *)(param_1 + 5));
  uVar2 = (undefined2)((ulong)lVar4 >> 0x10);
  if (lVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar5 = *(undefined2 *)((int)lVar4 + 0x14);
    GETWINDOWLONG(0x1000,0xfff0);
    if ((extraout_DX & 0x1000) == 0) {
      uVar3 = 5;
    }
    else {
      uVar3 = 0;
    }
    uVar2 = *(undefined2 *)((int)lVar4 + 0x14);
    SHOWWINDOW(0x1190,uVar3);
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)(0x1190,param_1,param_2,1,uVar2,uVar5);
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_1000_8f0a @ 1000:8f0a ==== 
 * signature: undefined __stdcall16far FUN_1000_8f0a(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1000:8f0a-1000:8f50
 */

void __stdcall16far FUN_1000_8f0a(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = *(int *)((undefined4 *)param_3 + 1);
  if (((iVar1 == -0x18ff) || (iVar1 == -0x18fe)) || (iVar1 == -0x18fd)) {
    uVar2 = GETKEYSTATE();
    (*(code *)*(undefined2 *)(undefined2 *)*param_3)(0x1190,param_3,uVar2 & 1);
  }
  else {
    *(undefined2 *)((int)(undefined4 *)param_3 + 0x16) = 1;
  }
  return;
}



/* ==== FUN_1000_8f52 @ 1000:8f52 ==== 
 * signature: undefined __stdcall16far FUN_1000_8f52(undefined4 * param_1, int param_2)
 * body: 1000:8f52-1000:8fcb
 */

void __stdcall16far FUN_1000_8f52(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  long lVar6;
  int iVar7;
  undefined2 uVar8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar8 = *(undefined2 *)(puVar4 + 5);
  uVar2 = GETWINDOWLONG(unaff_CS,0xfff0);
  if ((uVar2 & 0x8000) != 0) {
    if ((*(int *)(puVar4 + 0xe) != 0 || *(int *)((int)puVar4 + 0x36) != 0) &&
       (puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar4 + 0x36) + 0x48),
       iVar3 = (*(code *)*puVar1)(0x1190,*(undefined2 *)((int)puVar4 + 0x36),
                                  *(undefined2 *)(puVar4 + 0xe),uVar8), iVar3 != 0)) {
      return;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    lVar6 = (*(code *)*puVar1)(0x1190,param_1);
    uVar8 = (undefined2)((ulong)lVar6 >> 0x10);
    if ((param_2 == 0) || (lVar6 == 0)) {
      iVar3 = 0;
      iVar7 = 0;
    }
    else {
      iVar3 = *(int *)((int)lVar6 + 0x16);
      iVar7 = *(int *)((int)lVar6 + 0x14);
    }
    FUN_1000_8fcc((int)puVar4,uVar5,iVar7,iVar3);
  }
  return;
}



/* ==== FUN_1000_8fcc @ 1000:8fcc ==== 
 * signature: undefined __stdcall16far FUN_1000_8fcc(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1000:8fcc-1000:9085
 */

void __stdcall16far FUN_1000_8fcc(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  GETWINDOWTEXT();
  LSTRCPY(0x1190,*(undefined2 *)(param_1 + 0x50),*(undefined2 *)(param_1 + 0x52),local_202);
  if (param_4 != 0 || param_3 != 0) {
    LSTRCAT(0x1190,0xde4e,0x1008,local_202);
    LSTRCAT(0x1190,param_3,param_4,local_202);
    if (0 < *(int *)(param_1 + 0x1e)) {
      iVar1 = LSTRLEN(0x1190,local_202);
      _WSPRINTF(0x1190,local_202 + iVar1);
    }
  }
  iVar1 = LSTRCMP(0x1190,local_102,unaff_SS,local_202);
  if (iVar1 != 0) {
    SETWINDOWTEXT(0x1190,local_202);
  }
  return;
}



/* ==== FUN_1000_9086 @ 1000:9086 ==== 
 * signature: undefined __stdcall16far FUN_1000_9086(undefined4 * param_1, int * param_2, int param_3)
 * body: 1000:9086-1000:935b
 */

void __stdcall16far FUN_1000_9086(undefined4 *param_1,int *param_2,int param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  undefined4 *puVar14;
  uint local_e;
  uint local_c;
  int local_a;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x74);
  puVar14 = param_1;
  uVar10 = (*(code *)*puVar1)();
  uVar7 = (undefined2)((ulong)uVar10 >> 0x10);
  iVar6 = (int)uVar10;
  if ((param_3 != 0) && (*(int *)(iVar6 + 0x38) != 0 || *(int *)(iVar6 + 0x36) != 0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x36) + 0x3c);
    (*(code *)*puVar1)();
  }
  local_c = 0;
  local_e = 0;
  uVar13 = *(undefined2 *)((undefined4 *)param_1 + 5);
  uVar2 = GETTOPWINDOW();
  while( true ) {
    if (uVar2 == 0) break;
    uVar9 = 0x1190;
    uVar3 = GETDLGCTRLID(0x1190,uVar2,uVar13,puVar14);
    if ((0xe7ff < uVar3) && (uVar3 < 0xe820)) {
      uVar9 = 0x1000;
      puVar11 = (undefined4 *)FUN_1000_1584(uVar2);
      uVar8 = (undefined2)((ulong)puVar11 >> 0x10);
      puVar4 = (undefined4 *)puVar11;
      if (puVar11 != (undefined4 *)0x0) {
        uVar2 = 0x1e0;
        uVar9 = 0x1000;
        iVar5 = FUN_1000_065a(puVar4,uVar8,0x1e0,0x1010);
        if (iVar5 != 0) {
          if (*(int *)((int)puVar4 + 0x16) == 0) {
            uVar8 = *(undefined2 *)(puVar4 + 5);
            uVar2 = GETPARENT(0x1000,uVar8);
          }
          else {
            uVar8 = *(undefined2 *)((int)puVar4 + 0x16);
          }
          uVar9 = 0x1000;
          puVar12 = (undefined4 *)FUN_1000_1572(uVar2);
          if (param_1 == puVar12) {
            uVar3 = 0;
            uVar9 = 0x1008;
            uVar2 = FUN_1008_a6ce();
            puVar1 = (undefined2 *)((int)*puVar11 + 0x74);
            iVar5 = (*(code *)*puVar1)(0x1008,puVar11,uVar8);
            if (iVar5 != 0) {
              local_e = local_e | uVar2;
              local_c = local_c | uVar3;
            }
            if ((((int *)param_2)[3] & uVar3) == 0 && (((int *)param_2)[2] & uVar2) == 0) {
              puVar1 = (undefined2 *)((int)*puVar11 + 0x6c);
              (*(code *)*puVar1)(0x1008,puVar11);
            }
            else {
              puVar1 = (undefined2 *)((int)*puVar11 + 0x70);
              (*(code *)*puVar1)(0x1008,puVar11);
            }
          }
        }
      }
    }
    uVar2 = GETNEXTWINDOW(uVar9,2);
  }
  ((int *)param_2)[2] = local_e;
  ((int *)param_2)[3] = local_c;
  if (param_3 == 0) {
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x46) = 0;
    *(undefined2 *)((undefined4 *)param_1 + 0x11) = 0;
    local_a = GETDLGITEM(0x1190,0xea21);
    if (local_a != 0) {
      SETWINDOWWORD(0x1190,0xe900,0xfff4);
    }
    if (*param_2 != -0x1700) {
      local_a = GETDLGITEM(0x1190,*param_2);
    }
    uVar13 = 5;
    SHOWWINDOW(0x1190,5);
    if (((int *)param_2)[1] != 0) {
      INVALIDATERECT(0x1190,1,0,0,*(undefined2 *)((undefined4 *)param_1 + 5));
      uVar13 = *(undefined2 *)((undefined4 *)param_1 + 5);
      SETMENU(0x1190,((int *)param_2)[1]);
    }
    if (*(int *)(iVar6 + 0x38) != 0 || *(int *)(iVar6 + 0x36) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x36) + 0x3c);
      (*(code *)*puVar1)(0x1190,*(undefined2 *)(iVar6 + 0x36),*(undefined2 *)(iVar6 + 0x38),1,uVar13
                         ,local_a);
    }
    *(int *)((int)(undefined4 *)param_1 + 0x22) = ((int *)param_2)[8];
  }
  else {
    iVar6 = ((int *)param_2)[7];
    *(int *)((undefined4 *)param_1 + 0x11) = ((int *)param_2)[6];
    *(int *)((int)(undefined4 *)param_1 + 0x46) = iVar6;
    iVar6 = GETMENU(0x1190,*(undefined2 *)((undefined4 *)param_1 + 5));
    ((int *)param_2)[1] = iVar6;
    if (iVar6 != 0) {
      INVALIDATERECT(0x1190,1,0,0,*(undefined2 *)((undefined4 *)param_1 + 5));
      SETMENU(0x1190,0);
      *(byte *)((undefined4 *)param_1 + 0x16) = *(byte *)((undefined4 *)param_1 + 0x16) & 0xfe;
    }
    ((int *)param_2)[8] = *(int *)((int)(undefined4 *)param_1 + 0x22);
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x22) = 0;
    iVar6 = GETDLGITEM(0x1190,*param_2);
    SHOWWINDOW(0x1190,0);
    if (*param_2 != -0x1700) {
      iVar6 = GETDLGITEM(0x1190,0xe900);
    }
    if (iVar6 != 0) {
      SETWINDOWWORD(0x1190,0xea21,0xfff4);
    }
    GETWINDOWLONG(0x1190,0xfff0);
  }
  return;
}



/* ==== FUN_1000_935c @ 1000:935c ==== 
 * signature: undefined __stdcall16far FUN_1000_935c(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:935c-1000:9374
 */

void __stdcall16far FUN_1000_935c(int param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)(param_1 + 0x4e) = param_3;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  return;
}



/* ==== FUN_1000_9376 @ 1000:9376 ==== 
 * signature: undefined __stdcall16far FUN_1000_9376(undefined4 * param_1, undefined2 param_2)
 * body: 1000:9376-1000:9401
 */

void __stdcall16far FUN_1000_9376(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  
  if ((*(byte *)(param_1 + 0x16) & 1) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x90);
    (*(code *)*puVar1)();
  }
  if ((*(byte *)(param_1 + 0x16) & 2) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x8c);
    (*(code *)*puVar1)();
  }
  if ((*(byte *)(param_1 + 0x16) & 8) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)();
    unaff_CS = 0x1190;
    UPDATEWINDOW();
  }
  if (*(int *)(param_1 + 0xf) != *(int *)((int)param_1 + 0x3e)) {
    SENDMESSAGE(unaff_CS,0,0,*(undefined2 *)(param_1 + 0xf),0x362);
  }
  *(undefined2 *)(param_1 + 0x16) = 0;
  return;
}



/* ==== FUN_1000_9402 @ 1000:9402 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_9402(undefined2 param_1, undefined2 param_2)
 * body: 1000:9402-1000:940e
 */

undefined4 __stdcall16far FUN_1000_9402(undefined2 param_1,undefined2 param_2)

{
  return CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_9410 @ 1000:9410 ==== 
 * signature: undefined __stdcall16far FUN_1000_9410(int param_1, undefined2 param_2, int param_3)
 * body: 1000:9410-1000:945d
 */

void __stdcall16far FUN_1000_9410(int param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  
  if ((param_3 != 0) && (*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x36) != 0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x36) + 0x30);
    (*(code *)*puVar1)();
  }
  FUN_1000_2768(CONCAT22(param_2,param_1),(int *)0x0,0,
                (int *)CONCAT22(param_2,(int *)(param_1 + 0x2e)),2,0xe900,0xffff,0);
  return;
}



/* ==== FUN_1000_945e @ 1000:945e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_945e(undefined4 param_1, int * param_2, int param_3, int param_4)
 * body: 1000:945e-1000:9585
 */

undefined2 __stdcall16far FUN_1000_945e(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (param_4 == 1) {
    FUN_1000_2768(param_1,(int *)0x0,0,(int *)CONCAT22(param_3,param_2),1,0xe900,0xffff,0);
  }
  else if (param_4 == 2) {
    if ((param_3 != 0 || param_2 != (int *)0x0) && (iVar2 = ISICONIC(), iVar2 == 0)) {
      FUN_1000_2768(param_1,(int *)0x0,0,(int *)CONCAT22(unaff_SS,&local_a),1,0xe900,0xffff,0);
      if (local_6 - param_2[2] <= *param_2 + local_a) {
        return 0;
      }
      if (local_4 - param_2[3] <= param_2[1] + local_8) {
        return 0;
      }
    }
  }
  else if (param_4 == 3) {
    if (param_3 == 0 && param_2 == (int *)0x0) {
      if ((((*(int *)((int)param_1 + 0x2e) == 0) && (*(int *)((int)param_1 + 0x32) == 0)) &&
          (*(int *)((int)param_1 + 0x30) == 0)) && (*(int *)((int)param_1 + 0x34) == 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        return 0;
      }
      SETRECTEMPTY();
    }
    else {
      if (param_3 != 0 || param_2 != (int *)0x0) {
        unaff_CS = 0x1190;
        iVar2 = EQUALRECT();
        if (iVar2 != 0) {
          return 0;
        }
      }
      COPYRECT(unaff_CS,param_2,param_3,(int)param_1 + 0x2e);
    }
  }
  return 1;
}



/* ==== FUN_1000_9586 @ 1000:9586 ==== 
 * signature: undefined __stdcall16far FUN_1000_9586(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1000:9586-1000:95b0
 */

void __stdcall16far
FUN_1000_9586(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  undefined2 *puVar1;
  
  FUN_1000_152c(param_1,param_2);
  if (param_5 != 1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)(0x1000,param_1,param_2,1);
  }
  return;
}



/* ==== FUN_1000_95b2 @ 1000:95b2 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_95b2(undefined4 * param_1, undefined2 param_2)
 * body: 1000:95b2-1000:95d6
 */

undefined2 __stdcall16far FUN_1000_95b2(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  if (*(int *)((int)param_1 + 0x42) == 0 && *(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_1000_152c(param_1,param_2);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_1000_95d8 @ 1000:95d8 ==== 
 * signature: undefined __stdcall16far FUN_1000_95d8(int param_1, undefined2 param_2, int param_3)
 * body: 1000:95d8-1000:9688
 */

void __stdcall16far FUN_1000_95d8(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  uint extraout_DX;
  undefined2 uVar2;
  
  iVar1 = ISWINDOWVISIBLE();
  if (iVar1 == 0) {
    if (param_3 == -1) {
      param_3 = 5;
    }
  }
  else {
    iVar1 = ISICONIC(0x1190,*(undefined2 *)(param_1 + 0x14));
    if (iVar1 == 0) {
      if (param_3 != 0) goto LAB_1000_9642;
    }
    else if (param_3 == -1) {
      param_3 = 9;
    }
  }
  SHOWWINDOW(0x1190,param_3);
LAB_1000_9642:
  uVar2 = *(undefined2 *)(param_1 + 0x14);
  GETWINDOWLONG(0x1190,0xfff0);
  if ((extraout_DX & 0x1000) != 0) {
    BRINGWINDOWTOTOP(0x1190,*(undefined2 *)(param_1 + 0x14),uVar2);
    iVar1 = GETLASTACTIVEPOPUP(0x1190,*(undefined2 *)(param_1 + 0x14));
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x14) != iVar1)) {
      BRINGWINDOWTOTOP(0x1190,iVar1);
    }
  }
  return;
}



/* ==== FUN_1000_968a @ 1000:968a ==== 
 * signature: undefined __cdecl16far FUN_1000_968a(void)
 * body: 1000:968a-1000:969e
 */

void __cdecl16far FUN_1000_968a(void)

{
  FUN_1000_7b4a();
  FUN_1000_7b7a();
  FUN_1000_7b90();
  FUN_1000_7ba6();
  return;
}



/* ==== FUN_1000_96a0 @ 1000:96a0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_96a0(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:96a0-1000:96cb
 */

undefined2 * __stdcall16far FUN_1000_96a0(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_7c72(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_96cc @ 1000:96cc ==== 
 * signature: undefined2 __cdecl16far FUN_1000_96cc(void)
 * body: 1000:96cc-1000:96db
 */

undefined2 __cdecl16far FUN_1000_96cc(void)

{
  if (DAT_1010_15ec == 0 && DAT_1010_15ea == 0) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1000_96dc @ 1000:96dc ==== 
 * signature: undefined __stdcall16far FUN_1000_96dc(undefined2 param_1)
 * body: 1000:96dc-1000:96e8
 */

void __stdcall16far FUN_1000_96dc(undefined2 param_1)

{
  DAT_1010_15ee = param_1;
  return;
}



/* ==== FUN_1000_96ea @ 1000:96ea ==== 
 * signature: undefined2 __cdecl16far FUN_1000_96ea(void)
 * body: 1000:96ea-1000:96ed
 */

undefined2 __cdecl16far FUN_1000_96ea(void)

{
  return DAT_1010_15ee;
}



/* ==== FUN_1000_96ee @ 1000:96ee ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_96ee(undefined2 * param_1, undefined2 param_2)
 * body: 1000:96ee-1000:9723
 */

undefined2 * __stdcall16far FUN_1000_96ee(undefined2 *param_1,undefined2 param_2)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_9724 @ 1000:9724 ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_9724(void)
 * body: 1000:9724-1000:972d
 */

undefined2 * __cdecl16far FUN_1000_9724(void)

{
  undefined2 *puVar1;
  
  puVar1 = FUN_1000_96ee((undefined2 *)&DAT_1010_15ea,0x1010);
  return (undefined2 *)puVar1;
}



/* ==== FUN_1000_972e @ 1000:972e ==== 
 * signature: undefined __cdecl16far FUN_1000_972e(void)
 * body: 1000:972e-1000:9733
 */

void __cdecl16far FUN_1000_972e(void)

{
  FUN_1000_9724();
  return;
}



/* ==== FUN_1000_97f4 @ 1000:97f4 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_97f4(void)
 * body: 1000:97f4-1000:97f9
 */

undefined2 __stdcall16far FUN_1000_97f4(void)

{
  return 0x1fa;
}



/* ==== FUN_1000_97fa @ 1000:97fa ==== 
 * signature: undefined __stdcall16far FUN_1000_97fa(undefined2 * param_1, int param_2)
 * body: 1000:97fa-1000:9840
 */

void __stdcall16far FUN_1000_97fa(undefined2 *param_1,int param_2)

{
  *param_1 = 0xdef6;
  param_1[1] = 0x1008;
  FUN_1000_1a6c((undefined2 *)CONCAT22(param_2,param_1));
  if (param_1[0x17] != 0 || param_1[0x16] != 0) {
    FUN_1008_9a5c(CONCAT22(param_1[0x17],param_1[0x16]));
  }
  FUN_1000_1946(param_1,param_2);
  return;
}



/* ==== FUN_1000_9842 @ 1000:9842 ==== 
 * signature: undefined __stdcall16far FUN_1000_9842(undefined4 * param_1, int param_2)
 * body: 1000:9842-1000:986b
 */

void __stdcall16far FUN_1000_9842(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if ((*(int *)(param_1 + 7) != 0) && (param_2 != 0 || param_1 != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}



/* ==== FUN_1000_986c @ 1000:986c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_986c(undefined4 * param_1, int param_2, undefined2 param_3)
 * body: 1000:986c-1000:9949
 */

undefined2 __stdcall16far FUN_1000_986c(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 local_4;
  
  puVar6 = param_1;
  puVar5 = FUN_1000_2438(param_1);
  if ((puVar5 == (undefined4 *)0x0) || (*(int *)((undefined4 *)puVar5 + 10) == 0)) {
    if (*(int *)((int)(undefined4 *)param_1 + 0x16) == 0) {
      puVar2 = (undefined4 *)GETPARENT(0x1000);
    }
    else {
      puVar2 = (undefined4 *)puVar6;
    }
    puVar6 = (undefined4 *)FUN_1000_1572((uint)puVar2);
    if ((puVar6 != (undefined4 *)0x0) ||
       (puVar6 = FUN_1000_237e((int)(undefined4 *)param_1,param_1._2_2_),
       puVar6 != (undefined4 *)0x0)) {
      local_4 = (undefined2)((ulong)puVar6 >> 0x10);
      puVar1 = (undefined2 *)((int)*puVar6 + 0x54);
      iVar3 = (*(code *)*puVar1)(0x1000,puVar6,param_2,param_3);
      if ((iVar3 != 0) ||
         ((puVar6 = FUN_1000_237e((int)(undefined4 *)puVar6,local_4), puVar6 != (undefined4 *)0x0 &&
          (puVar1 = (undefined2 *)((int)*puVar6 + 0x54),
          iVar3 = (*(code *)*puVar1)(0x1000,puVar6,param_2,param_3), iVar3 != 0)))) {
        return 1;
      }
    }
    if ((0xff < *(uint *)(param_2 + 2)) && (*(uint *)(param_2 + 2) < 0x109)) {
      uVar4 = ISDIALOGMESSAGE(0x1000,param_2,param_3);
      return uVar4;
    }
  }
  return 0;
}



/* ==== FUN_1000_994a @ 1000:994a ==== 
 * signature: undefined __stdcall16far FUN_1000_994a(undefined4 * param_1, undefined2 param_2, int * param_3, int * param_4, uint param_5, int * param_6)
 * body: 1000:994a-1000:99c3
 */

void __stdcall16far
FUN_1000_994a(undefined4 *param_1,undefined2 param_2,int *param_3,int *param_4,uint param_5,
             int *param_6)

{
  uint in_stack_0000fff4;
  
  if ((param_6 < (char *)s__s__s__d__d__d__u__u__d__d__d__d_1010_0016 + 0x15) ||
     ((((3 < (int)param_6 - 0x2bU &&
         param_6 != (int *)((char *)s__s__s__d__d__d__u__u__d__d__d__d_1010_0016 + 0x19) &&
        (param_6 != (int *)((char *)s__s__s__d__d__d__u__u__d__d__d__d_1010_0016 + 0x23))) &&
       (param_6 != (int *)0x111)) && (param_6 != (int *)0x360)))) {
    FUN_1000_1f3e((undefined4 *)CONCAT22(param_2,param_1),param_3,param_4,param_5,param_6);
  }
  else {
    if (*(int *)((int)param_1 + 0x16) == 0) {
      in_stack_0000fff4 = GETPARENT();
    }
    FUN_1000_1572(in_stack_0000fff4);
    SENDMESSAGE(0x1000,param_3,param_4,param_5,param_6);
  }
  return;
}



/* ==== FUN_1000_99c4 @ 1000:99c4 ==== 
 * signature: undefined __stdcall16far FUN_1000_99c4(void)
 * body: 1000:99c4-1000:99e6
 */

void __stdcall16far FUN_1000_99c4(void)

{
  GETDLGCTRLID();
  return;
}



/* ==== FUN_1000_99e8 @ 1000:99e8 ==== 
 * signature: undefined __stdcall16far FUN_1000_99e8(undefined4 * param_1, undefined2 param_2)
 * body: 1000:99e8-1000:9a21
 */

void __stdcall16far FUN_1000_99e8(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_2e [11];
  
  FUN_1008_4c2a(local_2e,unaff_SS,(undefined4 *)CONCAT22(param_2,param_1));
  puVar1 = (undefined2 *)((int)*param_1 + 0x78);
  (*(code *)*puVar1)(0x1008,param_1,param_2,local_2e);
  FUN_1008_4c7e(local_2e,unaff_SS);
  return;
}



/* ==== FUN_1000_9a22 @ 1000:9a22 ==== 
 * signature: int __stdcall16far FUN_1000_9a22(undefined4 * param_1, undefined2 param_2, int param_3, undefined4 * param_4, int param_5, undefined4 param_6)
 * body: 1000:9a22-1000:9a89
 */

int __stdcall16far
FUN_1000_9a22(undefined4 *param_1,undefined2 param_2,int param_3,undefined4 *param_4,int param_5,
             undefined4 param_6)

{
  int iVar1;
  int local_6;
  
  iVar1 = FUN_1000_29be(param_4,param_5);
  if (iVar1 == 0) {
    if (param_5 == 0 && param_4 == (undefined4 *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_4 + 5);
    }
    iVar1 = FUN_1000_37fe(DAT_1010_15ba,DAT_1010_15bc,DAT_1010_15aa,param_3,iVar1,
                          *(undefined2 *)((int)param_6 + 4));
    local_6 = DAT_1010_15aa;
    if (iVar1 == 0) {
      local_6 = FUN_1000_152c(param_1,param_2);
    }
  }
  return local_6;
}



/* ==== FUN_1000_9a8a @ 1000:9a8a ==== 
 * signature: undefined __stdcall16far FUN_1000_9a8a(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:9a8a-1000:9b1a
 */

void __stdcall16far
FUN_1000_9a8a(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  uint extraout_DX;
  uint unaff_CS;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = *(undefined2 *)(param_1 + 5);
  GETWINDOWLONG(unaff_CS,0xfff0);
  if ((extraout_DX & 0x1000) != 0) {
    if (*(int *)((int)param_1 + 0x16) == 0) {
      uVar4 = *(undefined2 *)(param_1 + 5);
      unaff_CS = GETPARENT(0x1190,uVar4,uVar5);
    }
    else {
      uVar4 = *(undefined2 *)((int)param_1 + 0x16);
    }
    puVar3 = (undefined4 *)FUN_1000_1572(unaff_CS);
    if ((puVar3 == (undefined4 *)0x0) ||
       (puVar1 = (undefined2 *)((int)*puVar3 + 0x68),
       iVar2 = (*(code *)*puVar1)(0x1000,puVar3,uVar4), iVar2 == 0)) {
      puVar3 = FUN_1000_237e((int)param_1,param_2);
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x7c);
      (*(code *)*puVar1)(0x1000,param_1,param_2,param_5,puVar3);
    }
    return;
  }
  return;
}



/* ==== FUN_1000_9b1c @ 1000:9b1c ==== 
 * signature: undefined __stdcall16far FUN_1000_9b1c(undefined4 * param_1, undefined2 param_2)
 * body: 1000:9b1c-1000:9b33
 */

void __stdcall16far FUN_1000_9b1c(undefined4 *param_1,undefined2 param_2)

{
  FUN_1000_9a8a(param_1,param_2,0,0,1);
  return;
}



/* ==== FUN_1000_9b34 @ 1000:9b34 ==== 
 * signature: undefined __stdcall16far FUN_1000_9b34(undefined4 param_1, int * param_2, undefined2 param_3)
 * body: 1000:9b34-1000:9cbf
 */

void __stdcall16far FUN_1000_9b34(undefined4 param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar5;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (int *)CONCAT22(param_3,param_2);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar5 = GETWINDOWLONG(unaff_CS,0xfff0);
  local_a._0_2_ = (undefined2)uVar5;
  if ((*(byte *)(iVar3 + 0x30) & 3) != 0) {
    uVar2 = 0;
    if ((*(byte *)(iVar3 + 0x30) & 1) == 0) {
      if ((uVar5 & 0x10000000) == 0) {
        uVar2 = 0x40;
      }
    }
    else if ((uVar5 & 0x10000000) != 0) {
      uVar2 = 0x80;
    }
    if (uVar2 == 0) {
      *(byte *)(iVar3 + 0x30) = *(byte *)(iVar3 + 0x30) & 0xfc;
    }
    else {
      local_a._2_2_ = (uint)(uVar5 >> 0x10) ^ 0x1000;
      uVar5 = uVar5 ^ 0x10000000;
      if (*local_6 != 0) {
        *(byte *)(iVar3 + 0x30) = *(byte *)(iVar3 + 0x30) & 0xfc;
        iVar1 = DEFERWINDOWPOS(0x1190,uVar2 | 0x17,0,0,0,0,0,*(undefined2 *)(iVar3 + 0x14));
        uVar5 = CONCAT22(local_a._2_2_,(undefined2)local_a);
        *local_6 = iVar1;
      }
    }
  }
  if (((uVar5 & 0x10000000) != 0) && ((uVar5 & 0xf000) != 0)) {
    local_a = uVar5;
    COPYRECT(0x1190,(int *)local_6 + 1,local_6._2_2_,&local_1a);
    local_12 = local_16 - local_1a;
    local_10 = local_14 - local_18;
    local_e = *(int *)(iVar3 + 0x26);
    if (local_12 < *(int *)(iVar3 + 0x26)) {
      local_e = local_12;
    }
    local_c = *(int *)(iVar3 + 0x28);
    if (local_10 < *(int *)(iVar3 + 0x28)) {
      local_c = local_10;
    }
    if ((local_a & 0x1000) == 0) {
      if ((local_a & 0x2000) == 0) {
        if ((local_a & 0x4000) == 0) {
          if ((local_a & 0x8000) != 0) {
            local_18 = local_14 - local_c;
            ((int *)local_6)[4] = ((int *)local_6)[4] - local_c;
            local_e = local_12;
          }
        }
        else {
          local_1a = local_16 - local_e;
          ((int *)local_6)[3] = ((int *)local_6)[3] - local_e;
          local_c = local_10;
        }
      }
      else {
        ((int *)local_6)[2] = ((int *)local_6)[2] + local_c;
        local_e = local_12;
      }
    }
    else {
      ((int *)local_6)[1] = ((int *)local_6)[1] + local_e;
      local_c = local_10;
    }
    local_16 = local_e + local_1a;
    local_14 = local_c + local_18;
    if (*local_6 != 0) {
      FUN_1000_28ae((int *)local_6,local_6._2_2_,*(undefined2 *)(iVar3 + 0x14),&local_1a,unaff_SS);
    }
  }
  return;
}



/* ==== FUN_1000_9cc0 @ 1000:9cc0 ==== 
 * signature: undefined __stdcall16far FUN_1000_9cc0(int param_1, undefined2 param_2)
 * body: 1000:9cc0-1000:9cec
 */

void __stdcall16far FUN_1000_9cc0(int param_1,undefined2 param_2)

{
  uint extraout_DX;
  undefined2 unaff_CS;
  
  *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xfc;
  GETWINDOWLONG(unaff_CS,0xfff0);
  if ((extraout_DX & 0x1000) != 0) {
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 1;
  }
  return;
}



/* ==== FUN_1000_9cee @ 1000:9cee ==== 
 * signature: undefined __stdcall16far FUN_1000_9cee(int param_1, undefined2 param_2)
 * body: 1000:9cee-1000:9d1a
 */

void __stdcall16far FUN_1000_9cee(int param_1,undefined2 param_2)

{
  uint extraout_DX;
  undefined2 unaff_CS;
  
  *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xfc;
  GETWINDOWLONG(unaff_CS,0xfff0);
  if ((extraout_DX & 0x1000) == 0) {
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 2;
  }
  return;
}



/* ==== FUN_1000_9d1c @ 1000:9d1c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_9d1c(undefined4 param_1)
 * body: 1000:9d1c-1000:9d4d
 */

undefined2 __stdcall16far FUN_1000_9d1c(undefined4 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  uint extraout_DX;
  undefined2 unaff_CS;
  
  uVar1 = *(uint *)((int)param_1 + 0x30);
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) == 0) {
      GETWINDOWLONG(unaff_CS,0xfff0);
      if ((extraout_DX & 0x1000) == 0) goto LAB_1000_9d2c;
    }
    uVar2 = 1;
  }
  else {
LAB_1000_9d2c:
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_1000_9d4e @ 1000:9d4e ==== 
 * signature: undefined __stdcall16far FUN_1000_9d4e(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:9d4e-1000:9e5c
 */

void __stdcall16far FUN_1000_9d4e(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 local_12 [4];
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  int local_8;
  ulong local_6;
  
  uVar3 = *(undefined2 *)(param_1 + 0x14);
  local_6 = GETWINDOWLONG(unaff_CS,0xfff0);
  if ((local_6 & 0xf00) != 0) {
    uVar2 = *(undefined2 *)(param_1 + 0x14);
    GETCLIENTRECT(0x1190,local_12,unaff_SS);
    uVar1 = GETSYSCOLOR(0x1190,6,uVar2,uVar3);
    local_8 = CREATESOLIDBRUSH(0x1190,(int)uVar1);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    if (local_8 != 0) {
      if (local_8 == 0) {
        local_a = 0;
      }
      else {
        uVar2 = *(undefined2 *)((int)param_3 + 4);
        local_a = SELECTOBJECT(0x1190,local_8);
        uVar1 = CONCAT22(uVar3,uVar2);
      }
      if (local_a != 0) {
        if ((local_6 & 0x100) != 0) {
          PATBLT(0x1190,0x21,0xf0,local_c,1,0,0);
        }
        if ((local_6 & 0x200) != 0) {
          PATBLT(0x1190,0x21,0xf0,1,local_e,0,0);
        }
        if ((local_6 & 0x400) != 0) {
          PATBLT(0x1190,0x21,0xf0,local_c,0xffff,0,local_e);
        }
        if ((local_6 & 0x800) != 0) {
          PATBLT(0x1190,0x21,0xf0,0xffff,local_e,local_c,0);
        }
        if (local_a != 0) {
          SELECTOBJECT(0x1190,local_a);
        }
      }
      DELETEOBJECT(0x1190,local_8,uVar1);
    }
  }
  return;
}



/* ==== FUN_1000_9e5e @ 1000:9e5e ==== 
 * signature: undefined __stdcall16far FUN_1000_9e5e(int param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1000:9e5e-1000:9edf
 */

void __stdcall16far FUN_1000_9e5e(int param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  uint uVar1;
  undefined2 unaff_CS;
  
  uVar1 = GETWINDOWLONG(unaff_CS,0xfff0);
  if ((uVar1 & 0x100) != 0) {
    *param_3 = *param_3 + 1;
  }
  if ((uVar1 & 0x200) != 0) {
    param_3[1] = param_3[1] + 1;
  }
  if ((uVar1 & 0x400) != 0) {
    param_3[2] = param_3[2] + -1;
  }
  if ((uVar1 & 0x800) != 0) {
    param_3[3] = param_3[3] + -1;
  }
  *param_3 = *param_3 + *(int *)(param_1 + 0x1e);
  param_3[1] = param_3[1] + *(int *)(param_1 + 0x20);
  param_3[3] = param_3[3] - *(int *)(param_1 + 0x22);
  return;
}



/* ==== FUN_1000_9ee0 @ 1000:9ee0 ==== 
 * signature: undefined __cdecl16far FUN_1000_9ee0(void)
 * body: 1000:9ee0-1000:9eec
 */

void __cdecl16far FUN_1000_9ee0(void)

{
  FUN_1000_076c(0x14c0,0x200,0x1010);
  return;
}



/* ==== FUN_1000_9eee @ 1000:9eee ==== 
 * signature: undefined4 __stdcall16far FUN_1000_9eee(void)
 * body: 1000:9eee-1000:9ef5
 */

undefined4 __stdcall16far FUN_1000_9eee(void)

{
  return 0x10100200;
}



/* ==== FUN_1000_9ef6 @ 1000:9ef6 ==== 
 * signature: undefined __stdcall16far FUN_1000_9ef6(int param_1, undefined2 param_2, int * param_3, int param_4)
 * body: 1000:9ef6-1000:9fc0
 */

void __stdcall16far FUN_1000_9ef6(int param_1,undefined2 param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar5;
  int local_10;
  int iStack_e;
  int local_c;
  int iStack_a;
  int local_8;
  
  GETCLIENTRECT(unaff_CS,&local_10,unaff_SS);
  FUN_1000_9e5e(param_1,param_2,&local_10,unaff_SS);
  local_8 = ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x34)) - local_10) + local_c;
  iVar1 = *(int *)(param_1 + 0x2c);
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x2a); iVar3 = iVar3 + 1) {
    local_8 = local_8 - (*(int *)(iVar1 + 4) + *(int *)(param_1 + 0x24) + 4);
    iVar1 = iVar1 + 10;
  }
  uVar5 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x2c) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x2c);
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x2a); iVar1 = iVar1 + 1) {
    iVar2 = *(int *)(iVar3 + 4);
    if (((*(byte *)(iVar3 + 3) & 8) != 0) && (0 < local_8)) {
      iVar2 = iVar2 + local_8;
      local_8 = 0;
    }
    local_c = iVar2 + local_10 + 4;
    if (param_4 == iVar1) break;
    local_10 = *(int *)(param_1 + 0x24) + local_c;
    iVar3 = iVar3 + 10;
  }
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  piVar4 = (int *)param_3;
  *param_3 = local_10;
  piVar4[1] = iStack_e;
  piVar4[2] = local_c;
  piVar4[3] = iStack_a;
  return;
}



/* ==== FUN_1000_9fc2 @ 1000:9fc2 ==== 
 * signature: undefined __stdcall16far FUN_1000_9fc2(undefined4 param_1, int param_2, int param_3)
 * body: 1000:9fc2-1000:a012
 */

void __stdcall16far FUN_1000_9fc2(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_e [5];
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  local_4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x2c) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x2c) + param_3 * 10;
  if (*(int *)(iVar2 + 2) != param_2) {
    *(int *)(iVar2 + 2) = param_2;
    FUN_1000_9ef6(iVar1,uVar3,(int *)CONCAT22(unaff_SS,local_e),param_3);
    INVALIDATERECT(0x1000,1,local_e,unaff_SS,*(undefined2 *)(iVar1 + 0x14));
  }
  return;
}



/* ==== FUN_1000_a014 @ 1000:a014 ==== 
 * signature: undefined __stdcall16far FUN_1000_a014(undefined4 param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4, int param_5)
 * body: 1000:a014-1000:a053
 */

void __stdcall16far
FUN_1000_a014(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
             int param_5)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x2c);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  puVar2 = (undefined2 *)((int)uVar1 + param_5 * 10);
  *param_4 = *puVar2;
  *param_3 = puVar2[1];
  *param_2 = puVar2[2];
  return;
}



/* ==== FUN_1000_a054 @ 1000:a054 ==== 
 * signature: undefined __stdcall16far FUN_1000_a054(undefined4 param_1, int param_2, int param_3, undefined2 param_4, int param_5)
 * body: 1000:a054-1000:a0a7
 */

void __stdcall16far
FUN_1000_a054(undefined4 param_1,int param_2,int param_3,undefined2 param_4,int param_5)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x2c);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  puVar2 = (undefined2 *)((int)uVar1 + param_5 * 10);
  *puVar2 = param_4;
  FUN_1000_9fc2(param_1,param_3,param_5);
  if (puVar2[2] != param_2) {
    puVar2[2] = param_2;
    INVALIDATERECT(0x1000,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
  }
  return;
}



/* ==== FUN_1000_a0a8 @ 1000:a0a8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_a0a8(undefined4 param_1, int param_2, char * param_3, int param_4)
 * body: 1000:a0a8-1000:a195
 */

undefined2 __stdcall16far FUN_1000_a0a8(undefined4 param_1,int param_2,char *param_3,int param_4)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar7;
  int local_a [3];
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  local_4 = *(uint *)(iVar5 + 0x2e);
  uVar1 = *(int *)(iVar5 + 0x2c) + param_4 * 10;
  uVar4 = local_4 | uVar1;
  if (uVar4 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(uVar1 + 8) != 0 || *(int *)(uVar1 + 6) != 0) {
      if (param_3 != (char *)0x0) {
        uVar7 = LSTRCMP(unaff_CS,param_3,*(undefined2 *)(uVar1 + 6));
        uVar4 = (uint)((ulong)uVar7 >> 0x10);
        if ((int)uVar7 == 0) {
          return 1;
        }
      }
      FUN_1008_9a5c(CONCAT22(*(undefined2 *)(uVar1 + 8),*(undefined2 *)(uVar1 + 6)));
    }
    uVar2 = 1;
    if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
      *(undefined2 *)(uVar1 + 8) = 0;
      *(undefined2 *)(uVar1 + 6) = 0;
    }
    else {
      uVar3 = FUN_1008_a310(param_3);
      *(undefined2 *)(uVar1 + 6) = uVar3;
      *(uint *)(uVar1 + 8) = uVar4;
      if (uVar4 == 0 && *(int *)(uVar1 + 6) == 0) {
        uVar2 = 0;
      }
    }
    if (param_2 != 0) {
      FUN_1000_9ef6(iVar5,uVar6,(int *)CONCAT22(unaff_SS,local_a),param_4);
      INFLATERECT(0x1000,0xffff,0xffff,local_a);
      INVALIDATERECT(0x1190,1,local_a,unaff_SS,*(undefined2 *)(iVar5 + 0x14));
    }
  }
  return uVar2;
}



/* ==== FUN_1000_a196 @ 1000:a196 ==== 
 * signature: undefined __stdcall16far FUN_1000_a196(undefined4 param_1, undefined4 param_2)
 * body: 1000:a196-1000:a2e5
 */

void __stdcall16far FUN_1000_a196(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int local_16 [2];
  int local_12;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  FUN_1000_9d4e((int)param_1,param_1._2_2_,param_2);
  GETCLIENTRECT(0x1000,local_16,unaff_SS);
  uVar4 = 0x1000;
  FUN_1000_9e5e((int)param_1,param_1._2_2_,local_16,unaff_SS);
  if (*(int *)((int)param_1 + 0x32) == 0) {
    local_e = 0;
  }
  else {
    uVar4 = 0x1190;
    local_e = SELECTOBJECT(0x1000,*(int *)((int)param_1 + 0x32));
  }
  local_c = ((*(int *)((int)param_1 + 0x24) - *(int *)((int)param_1 + 0x34)) - local_16[0]) +
            local_12;
  local_8 = *(int *)((int)param_1 + 0x2c);
  iVar3 = local_8;
  for (iVar2 = 0; iVar2 < *(int *)((int)param_1 + 0x2a); iVar2 = iVar2 + 1) {
    local_c = local_c - (*(int *)(iVar3 + 4) + *(int *)((int)param_1 + 0x24) + 4);
    iVar3 = iVar3 + 10;
  }
  local_a = 0;
  iVar2 = *(int *)((int)param_1 + 0x2c);
  local_6 = *(undefined2 *)((int)param_1 + 0x2e);
  iVar3 = local_c;
  local_4 = local_e;
  for (; local_a < *(int *)((int)param_1 + 0x2a); local_a = local_a + 1) {
    local_4 = *(int *)(iVar2 + 4);
    if (((*(byte *)(iVar2 + 3) & 8) != 0) && (0 < iVar3)) {
      local_4 = local_4 + iVar3;
      iVar3 = 0;
    }
    local_12 = local_4 + local_16[0] + 4;
    uVar5 = 0x1190;
    iVar1 = RECTVISIBLE(uVar4,local_16,unaff_SS);
    if (iVar1 != 0) {
      uVar5 = 0x1000;
      FUN_1000_a2e6(*(uint *)(iVar2 + 2),*(int *)(iVar2 + 6),*(int *)(iVar2 + 8),
                    (int *)CONCAT22(unaff_SS,local_16));
    }
    local_16[0] = *(int *)((int)param_1 + 0x24) + local_12;
    iVar2 = iVar2 + 10;
    uVar4 = uVar5;
  }
  if (local_e != 0) {
    SELECTOBJECT();
  }
  return;
}



/* ==== FUN_1000_a2e6 @ 1000:a2e6 ==== 
 * signature: undefined __stdcall16far FUN_1000_a2e6(uint param_1, int param_2, int param_3, int * param_4)
 * body: 1000:a2e6-1000:a47f
 */

void __stdcall16far FUN_1000_a2e6(uint param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  if ((param_1 & 0x100) == 0) {
    if ((param_1 & 0x200) == 0) {
      local_4 = DAT_1010_15a8;
      local_6 = DAT_1010_15ac;
    }
    else {
      local_4 = DAT_1010_15ac;
      local_6 = DAT_1010_15a8;
    }
  }
  local_8 = 4;
  SETBKMODE(unaff_CS,1);
  SETTEXTCOLOR(0x1190,DAT_1010_15ba,DAT_1010_15bc);
  SETBKCOLOR(0x1190,DAT_1010_15ae,DAT_1010_15b0);
  piVar3 = (int *)param_4;
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  if ((local_4 != 0) && (iVar1 = SELECTOBJECT(0x1190,local_4), iVar1 != 0)) {
    PATBLT(0x1190,0x21,0xf0,0xffff,(*param_4 - piVar3[2]) + 1,piVar3[3],piVar3[2]);
    PATBLT(0x1190,0x21,0xf0,(piVar3[1] - piVar3[3]) + 1,0xffff,piVar3[3],piVar3[2]);
    SELECTOBJECT(0x1190,iVar1);
  }
  if ((local_6 != 0) && (iVar1 = SELECTOBJECT(0x1190,local_6), iVar1 != 0)) {
    PATBLT(0x1190,0x21,0xf0,1,piVar3[2] - *param_4,piVar3[1],*param_4);
    PATBLT(0x1190,0x21,0xf0,piVar3[3] - piVar3[1],1,piVar3[1],*param_4);
    SELECTOBJECT(0x1190,iVar1);
  }
  if ((param_3 != 0 || param_2 != 0) && ((param_1 & 0x400) == 0)) {
    local_a = *param_4;
    local_8 = piVar3[1];
    local_6 = piVar3[2];
    local_4 = piVar3[3];
    INFLATERECT(0x1190,0xffff,0xfffe,&local_a);
    SETTEXTALIGN(0x1190,8);
    uVar4 = 4;
    piVar3 = &local_a;
    iVar1 = param_3;
    iVar5 = local_4;
    uVar2 = LSTRLEN(0x1190,param_2);
    EXTTEXTOUT(0x1190,0,0,uVar2,param_3,param_2,iVar1,piVar3,unaff_SS,uVar4,iVar5);
  }
  return;
}



/* ==== FUN_1000_a480 @ 1000:a480 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_a480(void)
 * body: 1000:a480-1000:a485
 */

undefined2 __stdcall16far FUN_1000_a480(void)

{
  return 0x214;
}



/* ==== FUN_1000_a486 @ 1000:a486 ==== 
 * signature: undefined __stdcall16far FUN_1000_a486(undefined4 param_1)
 * body: 1000:a486-1000:a49e
 */

void __stdcall16far FUN_1000_a486(undefined4 param_1)

{
  undefined2 unaff_CS;
  
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
  return;
}



/* ==== FUN_1000_a4a0 @ 1000:a4a0 ==== 
 * signature: undefined __stdcall16far FUN_1000_a4a0(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:a4a0-1000:a53f
 */

void __stdcall16far
FUN_1000_a4a0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_3a [3];
  int local_34;
  undefined4 local_1a [3];
  int local_e;
  int local_c;
  int local_8;
  int local_6;
  int local_4;
  
  *(undefined2 *)(param_1 + 0x32) = param_5;
  uVar1 = 0x1008;
  FUN_1008_4afe(local_1a,unaff_SS,0,0);
  if (*(int *)(param_1 + 0x32) == 0) {
    local_6 = 0;
  }
  else {
    uVar1 = 0x1190;
    local_6 = SELECTOBJECT(0x1008,*(int *)(param_1 + 0x32));
  }
  local_4 = local_6;
  GETTEXTMETRICS(uVar1,local_3a,unaff_SS);
  if (local_4 != 0) {
    SELECTOBJECT(0x1190,local_4);
  }
  FUN_1008_4b5e(local_1a,unaff_SS);
  SETRECTEMPTY(0x1008,&local_e);
  FUN_1000_9e5e(param_1,param_2,&local_e,unaff_SS);
  *(int *)(param_1 + 0x28) = ((local_c - local_8) - local_34) + local_3a[0] + 3;
  return;
}



/* ==== FUN_1000_a540 @ 1000:a540 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_a540(undefined4 param_1)
 * body: 1000:a540-1000:a54f
 */

undefined2 __stdcall16far FUN_1000_a540(undefined4 param_1)

{
  return *(undefined2 *)((int)param_1 + 0x32);
}



/* ==== FUN_1000_a550 @ 1000:a550 ==== 
 * signature: undefined __stdcall16far FUN_1000_a550(undefined2 param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1000:a550-1000:a571
 */

void __stdcall16far
FUN_1000_a550(undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  FUN_1000_a0a8(CONCAT22(param_2,param_1),1,(char *)CONCAT22(param_4,param_3),0);
  return;
}



/* ==== FUN_1000_a572 @ 1000:a572 ==== 
 * signature: undefined __stdcall16far FUN_1000_a572(undefined4 param_1, undefined2 * param_2, undefined2 param_3, int param_4)
 * body: 1000:a572-1000:a5fa
 */

void __stdcall16far
FUN_1000_a572(undefined4 param_1,undefined2 *param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (param_4 != 0) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = *(int *)((int)param_1 + 0x2c);
    iVar2 = *(int *)((int)param_1 + 0x2e);
    if ((iVar2 == 0 && iVar1 == 0) || (*(int *)(iVar1 + 8) == 0 && *(int *)(iVar1 + 6) == 0)) {
      iVar3 = 0;
    }
    else {
      iVar3 = LSTRLEN();
    }
    if (param_4 < iVar3) {
      iVar3 = param_4 + -1;
    }
    FUN_1008_a756((undefined2 *)CONCAT22(param_3,param_2),
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)(iVar1 + 8),(undefined2 *)*(undefined2 *)(iVar1 + 6)),
                  iVar3);
    *(undefined1 *)((int)param_2 + iVar3) = 0;
    return;
  }
  return;
}



/* ==== FUN_1000_a5fc @ 1000:a5fc ==== 
 * signature: undefined __stdcall16far FUN_1000_a5fc(undefined4 param_1)
 * body: 1000:a5fc-1000:a63e
 */

void __stdcall16far FUN_1000_a5fc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = *(int *)((int)param_1 + 0x2c);
  iVar2 = *(int *)((int)param_1 + 0x2e);
  if ((iVar2 != 0 || iVar1 != 0) && (*(int *)(iVar1 + 8) != 0 || *(int *)(iVar1 + 6) != 0)) {
    LSTRLEN(unaff_CS,*(undefined2 *)(iVar1 + 6));
  }
  return;
}



/* ==== FUN_1000_a640 @ 1000:a640 ==== 
 * signature: undefined __stdcall16far FUN_1000_a640(undefined4 param_1, int param_2)
 * body: 1000:a640-1000:a691
 */

void __stdcall16far FUN_1000_a640(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(undefined2 *)(iVar2 + 0x14) = 1;
  uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x2c);
  local_4 = *(uint *)(*(int *)(iVar2 + 6) * 10 + (int)uVar1 + 2) & 0xfbff;
  if (param_2 == 0) {
    local_4 = local_4 | 0x400;
  }
  FUN_1000_9fc2(CONCAT22(*(undefined2 *)(iVar2 + 0x12),*(int *)(iVar2 + 0x10)),local_4,
                *(int *)(iVar2 + 6));
  return;
}



/* ==== FUN_1000_a692 @ 1000:a692 ==== 
 * signature: undefined __stdcall16far FUN_1000_a692(undefined4 param_1, int param_2)
 * body: 1000:a692-1000:a6dd
 */

void __stdcall16far FUN_1000_a692(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x2c);
  local_4 = *(uint *)(*(int *)(iVar2 + 6) * 10 + (int)uVar1 + 2) & 0xfdff;
  if (param_2 != 0) {
    local_4 = local_4 | 0x200;
  }
  FUN_1000_9fc2(CONCAT22(*(undefined2 *)(iVar2 + 0x12),*(int *)(iVar2 + 0x10)),local_4,
                *(int *)(iVar2 + 6));
  return;
}



/* ==== FUN_1000_a6de @ 1000:a6de ==== 
 * signature: undefined __stdcall16far FUN_1000_a6de(int param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1000:a6de-1000:a705
 */

void __stdcall16far FUN_1000_a6de(int param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  FUN_1000_a0a8(CONCAT22(*(undefined2 *)(param_1 + 0x12),*(undefined2 *)(param_1 + 0x10)),1,
                (char *)CONCAT22(param_4,param_3),*(int *)(param_1 + 6));
  return;
}



/* ==== FUN_1000_a706 @ 1000:a706 ==== 
 * signature: undefined __stdcall16far FUN_1000_a706(int param_1, undefined2 param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1000:a706-1000:a785
 */

void __stdcall16far
FUN_1000_a706(int param_1,undefined2 param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  undefined2 unaff_SS;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  uint local_1a;
  int local_10;
  undefined2 local_e;
  uint local_8;
  
  FUN_1000_3fa4(&local_20,unaff_SS);
  local_20 = 0xdf76;
  local_1e = 0x1008;
  local_10 = param_1;
  local_e = param_2;
  local_8 = *(uint *)(param_1 + 0x2a);
  for (local_1a = 0; local_1a < local_8; local_1a = local_1a + 1) {
    local_1c = *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x2c) + local_1a * 10);
    FUN_1000_420e((undefined4 *)CONCAT22(unaff_SS,&local_20),param_3,param_4,param_5);
  }
  FUN_1000_2c64(CONCAT22(param_2,param_1),param_3,param_4,param_5);
  return;
}



/* ==== FUN_1000_a786 @ 1000:a786 ==== 
 * signature: undefined __cdecl16far FUN_1000_a786(void)
 * body: 1000:a786-1000:a78b
 */

void __cdecl16far FUN_1000_a786(void)

{
  FUN_1000_9ee0();
  return;
}



/* ==== FUN_1000_a78c @ 1000:a78c ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_a78c(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:a78c-1000:a7b7
 */

undefined2 * __stdcall16far FUN_1000_a78c(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_97fa(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_a7b8 @ 1000:a7b8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_a7b8(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:a7b8-1000:a7e3
 */

undefined2 * __stdcall16far FUN_1000_a7b8(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_6708(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_a7e4 @ 1000:a7e4 ==== 
 * signature: undefined __cdecl16far FUN_1000_a7e4(void)
 * body: 1000:a7e4-1000:a7f0
 */

void __cdecl16far FUN_1000_a7e4(void)

{
  FUN_1000_076c(0x14c2,0x21a,0x1010);
  return;
}



/* ==== FUN_1000_a7f2 @ 1000:a7f2 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_a7f2(void)
 * body: 1000:a7f2-1000:a7f9
 */

undefined4 __stdcall16far FUN_1000_a7f2(void)

{
  return 0x1010021a;
}



/* ==== FUN_1000_a7fa @ 1000:a7fa ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_a7fa(undefined2 * param_1, undefined2 param_2)
 * body: 1000:a7fa-1000:a824
 */

undefined2 * __stdcall16far FUN_1000_a7fa(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_659c(param_1,param_2);
  *param_1 = 0xe006;
  param_1[1] = 0x1008;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_a826 @ 1000:a826 ==== 
 * signature: undefined __stdcall16far FUN_1000_a826(undefined2 * param_1, int param_2)
 * body: 1000:a826-1000:a851
 */

void __stdcall16far FUN_1000_a826(undefined2 *param_1,int param_2)

{
  *param_1 = 0xe006;
  param_1[1] = 0x1008;
  FUN_1000_1a6c((undefined2 *)CONCAT22(param_2,param_1));
  FUN_1000_97fa(param_1,param_2);
  return;
}



/* ==== FUN_1000_a852 @ 1000:a852 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_a852(undefined4 * param_1, undefined2 param_2, undefined2 param_3, uint param_4, int param_5, int param_6, undefined4 param_7)
 * body: 1000:a852-1000:a94a
 */

undefined2 __stdcall16far
FUN_1000_a852(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4,int param_5,
             int param_6,long param_7)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  uVar4 = DAT_1010_04a0;
  FUN_1000_1724(param_1,param_2);
  if (param_7 == 0) {
    local_6 = 0;
  }
  else {
    local_6 = *(undefined2 *)((int)param_7 + 0x14);
  }
  local_4 = CREATEDIALOG(0x1000,0,0,local_6,param_5,param_6);
  iVar2 = FUN_1000_1776();
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)(0x1000,param_1,param_2,uVar4);
  }
  if (local_4 != 0) {
    SETWINDOWWORD(0x1000,param_3,0xfff4);
    GETWINDOWRECT(0x1190,&local_12,unaff_SS);
    local_a = local_e - local_12;
    local_8 = local_c - local_10;
    *(int *)((int)param_1 + 0x26) = local_a;
    *(int *)(param_1 + 10) = local_8;
    uVar4 = *(undefined2 *)(param_1 + 5);
    uVar3 = GETWINDOWLONG();
    SETWINDOWLONG(0x1190,(uint)uVar3 | param_4,(uint)((ulong)uVar3 >> 0x10) | 0x400,uVar4);
    iVar2 = FUN_1000_2b84((undefined4 *)CONCAT22(param_2,param_1),param_5,param_6);
    if (iVar2 != 0) {
      SETWINDOWPOS(0x1000,0x54,0,0,0,0,0);
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1000_a94c @ 1000:a94c ==== 
 * signature: undefined4 __stdcall16far FUN_1000_a94c(void)
 * body: 1000:a94c-1000:a953
 */

undefined4 __stdcall16far FUN_1000_a94c(void)

{
  return 0x101014c4;
}



/* ==== FUN_1000_a954 @ 1000:a954 ==== 
 * signature: undefined __stdcall16far FUN_1000_a954(undefined2 param_1, undefined2 param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1000:a954-1000:a96e
 */

void __stdcall16far
FUN_1000_a954(undefined2 param_1,undefined2 param_2,int param_3,undefined4 *param_4,
             undefined2 param_5)

{
  FUN_1000_2c64(CONCAT22(param_2,param_1),param_3,param_4,param_5);
  return;
}



/* ==== FUN_1000_a970 @ 1000:a970 ==== 
 * signature: undefined __cdecl16far FUN_1000_a970(void)
 * body: 1000:a970-1000:a975
 */

void __cdecl16far FUN_1000_a970(void)

{
  FUN_1000_a7e4();
  return;
}



/* ==== FUN_1000_a976 @ 1000:a976 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_a976(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:a976-1000:a9a1
 */

undefined2 * __stdcall16far FUN_1000_a976(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_a826(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_a9a2 @ 1000:a9a2 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_a9a2(undefined4 * param_1, char * param_2, undefined2 param_3)
 * body: 1000:a9a2-1000:aa3c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_a9a2(undefined4 *param_1,char *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  char *pcVar6;
  undefined2 uVar7;
  
  uVar3 = FUN_1008_a7b4((char *)CONCAT22(param_3,param_2),"[open(\"",7);
  if (uVar3 == 0) {
    pcVar6 = FUN_1000_12c4('\"',param_2 + 7,param_3);
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '\0';
      puVar1 = (undefined2 *)((int)*param_1 + 0x30);
      (*(code *)*puVar1)(0x1000,param_1,param_2 + 7,param_3);
      uVar2 = *(undefined4 *)((int)_DAT_1010_049a + 0x1e);
      iVar4 = ISWINDOWVISIBLE(0x1000,*(undefined2 *)((int)uVar2 + 0x14));
      if (iVar4 == 0) {
        uVar5 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
        uVar2 = *(undefined4 *)((int)_DAT_1010_049a + 0x1e);
        uVar7 = *(undefined2 *)((int)uVar2 + 0x14);
        SHOWWINDOW(0x1190,*(undefined2 *)((int)_DAT_1010_049a + 0x1c));
        uVar2 = *(undefined4 *)((int)_DAT_1010_049a + 0x1e);
        UPDATEWINDOW(0x1190,*(undefined2 *)((int)uVar2 + 0x14),uVar7);
      }
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1000_aa3e @ 1000:aa3e ==== 
 * signature: undefined __stdcall16far FUN_1000_aa3e(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:aa3e-1000:aa5a
 */

void __stdcall16far
FUN_1000_aa3e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_4c70(param_1 + 0x76,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1000_aa5c @ 1000:aa5c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_aa5c(undefined4 param_1)
 * body: 1000:aa5c-1000:aaae
 */

undefined2 __stdcall16far FUN_1000_aa5c(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 local_e;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  local_e = (undefined2 *)
            CONCAT22(*(undefined2 *)((int)param_1 + 0x7c),
                     (undefined2 *)*(undefined2 *)((int)param_1 + 0x7a));
  do {
    iVar3 = local_e._2_2_;
    puVar2 = (undefined2 *)local_e;
    if (local_e._2_2_ == 0 && (undefined2 *)local_e == (undefined2 *)0x0) {
      return 1;
    }
    local_e = (undefined2 *)CONCAT22(((undefined2 *)local_e)[1],(undefined2 *)*local_e);
    puVar1 = (undefined2 *)((int)*(undefined4 *)puVar2[4] + 0x54);
    iVar3 = (*(code *)*puVar1)();
  } while (iVar3 != 0);
  return 0;
}



/* ==== FUN_1000_aab0 @ 1000:aab0 ==== 
 * signature: undefined __stdcall16far FUN_1000_aab0(undefined4 param_1)
 * body: 1000:aab0-1000:aaff
 */

void __stdcall16far FUN_1000_aab0(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 local_a;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  local_a = (undefined2 *)
            CONCAT22(*(undefined2 *)((int)param_1 + 0x7c),
                     (undefined2 *)*(undefined2 *)((int)param_1 + 0x7a));
  while (iVar3 = local_a._2_2_, puVar2 = (undefined2 *)local_a,
        local_a._2_2_ != 0 || (undefined2 *)local_a != (undefined2 *)0x0) {
    local_a = (undefined2 *)CONCAT22(((undefined2 *)local_a)[1],(undefined2 *)*local_a);
    puVar1 = (undefined2 *)((int)**(undefined4 **)(puVar2 + 4) + 0x58);
    (*(code *)*puVar1)();
  }
  return;
}



/* ==== FUN_1000_ab00 @ 1000:ab00 ==== 
 * signature: undefined __stdcall16far FUN_1000_ab00(void)
 * body: 1000:ab00-1000:ab5d
 */

/* WARNING: Removing unreachable block (ram,0x1000ab35) */

void __stdcall16far FUN_1000_ab00(void)

{
  undefined2 unaff_CS;
  
  SHOWWINDOW(unaff_CS,0);
  SHOWOWNEDPOPUPS(0x1190,0);
  SETWINDOWPOS(0x1190,0x13,0,0,0,0,DAT_1010_0bec);
  return;
}



/* ==== FUN_1000_ab5e @ 1000:ab5e ==== 
 * signature: undefined __stdcall16far FUN_1000_ab5e(undefined4 param_1, int param_2)
 * body: 1000:ab5e-1000:aba7
 */

void __stdcall16far FUN_1000_ab5e(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(int *)(iVar2 + 0x52) = *(int *)(iVar2 + 0x52) + param_2;
  if (*(int *)(iVar2 + 0x52) < 1) {
    *(undefined2 *)(iVar2 + 0x52) = 0;
    SETCURSOR();
  }
  else {
    iVar1 = SETCURSOR();
    if ((iVar1 != 0) && (DAT_1010_15c2 != iVar1)) {
      *(int *)(iVar2 + 0x54) = iVar1;
    }
  }
  return;
}



/* ==== FUN_1000_aba8 @ 1000:aba8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_aba8(int param_1, int param_2)
 * body: 1000:aba8-1000:ac1f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_aba8(int param_1,int param_2)

{
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  int local_6;
  int iStack_4;
  
  if (param_2 == 0 && param_1 == 0) {
    if (DAT_1010_049c == 0 && DAT_1010_049a == (int *)0x0) {
      lVar2 = 0;
    }
    else {
      lVar2 = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x6c))();
    }
    iStack_4 = (int)((ulong)lVar2 >> 0x10);
    local_6 = (int)lVar2;
    if ((lVar2 == 0) || (*(int *)(local_6 + 0x14) == 0)) {
      uVar1 = 0;
    }
    else {
      uVar3 = FUN_1000_23fa(local_6,iStack_4);
      uVar1 = GETLASTACTIVEPOPUP(0x1000,*(undefined2 *)((int)uVar3 + 0x14));
    }
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x14);
  }
  return uVar1;
}



/* ==== FUN_1000_ac20 @ 1000:ac20 ==== 
 * signature: undefined __stdcall16far FUN_1000_ac20(undefined4 * param_1, undefined2 param_2)
 * body: 1000:ac20-1000:ac7c
 */

void __stdcall16far FUN_1000_ac20(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
  puVar5 = (undefined4 *)(*(code *)*puVar1)();
  uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar2 = (undefined4 *)puVar5;
  if (puVar5 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar5 + 0x68);
    iVar3 = (*(code *)*puVar1)();
    if ((iVar3 != 0) && (*(int *)(puVar2 + 0xe) != 0 || *(int *)((int)puVar2 + 0x36) != 0)) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar2 + 0x36) + 0x44);
      (*(code *)*puVar1)();
    }
  }
  return;
}



/* ==== FUN_1000_ac7e @ 1000:ac7e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_ac7e(undefined4 * param_1, int param_2, uint param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:ac7e-1000:ad81
 */

undefined2 __stdcall16far
FUN_1000_ac7e(undefined4 *param_1,int param_2,uint param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  int *piVar6;
  undefined2 uVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 local_6;
  
  uVar3 = FUN_1000_aba8(0,0);
  lVar8 = FUN_1000_1572(uVar3);
  FUN_1000_ac20((undefined4 *)param_1,param_1._2_2_);
  local_6 = (int *)CONCAT22(param_1._2_2_,(int *)((int)(undefined4 *)param_1 + 0x4e));
  if (lVar8 != 0) {
    puVar9 = (undefined4 *)FUN_1000_23fa((int)lVar8,(int)((ulong)lVar8 >> 0x10));
    puVar2 = (undefined2 *)((int)*puVar9 + 0x68);
    iVar4 = (*(code *)*puVar2)(0x1000,puVar9);
    if (iVar4 != 0) {
      local_6 = (int *)CONCAT22((int)((ulong)puVar9 >> 0x10),(undefined4 *)puVar9 + 9);
    }
  }
  uVar7 = (undefined2)((ulong)local_6 >> 0x10);
  piVar6 = (int *)local_6;
  iVar4 = *local_6;
  iVar1 = piVar6[1];
  if (param_2 != 0) {
    *local_6 = param_2;
    piVar6[1] = 3;
  }
  if ((param_3 & 0xf0) == 0) {
    if ((param_3 & 0xf) < 2) {
      param_3 = param_3 | 0x30;
    }
    else if ((1 < (param_3 & 0xf) - 1) && ((param_3 & 0xf) - 3 < 2)) {
      param_3 = param_3 | 0x20;
    }
  }
  uVar5 = MESSAGEBOX(0x1000,param_3,*(undefined2 *)((int)(undefined4 *)param_1 + 0x26),
                     *(undefined2 *)((undefined4 *)param_1 + 10),param_4,param_5);
  *local_6 = iVar4;
  piVar6[1] = iVar1;
  FUN_1000_ac20((undefined4 *)param_1,param_1._2_2_);
  return uVar5;
}



/* ==== FUN_1000_ad82 @ 1000:ad82 ==== 
 * signature: undefined __stdcall16far FUN_1000_ad82(void)
 * body: 1000:ad82-1000:adac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_ad82(void)

{
  (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x54))();
  return;
}



/* ==== FUN_1000_adae @ 1000:adae ==== 
 * signature: undefined2 __stdcall16far FUN_1000_adae(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:adae-1000:ae11
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_adae(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  int local_14 [5];
  undefined2 local_a;
  int local_6;
  undefined2 local_4;
  
  FUN_1000_0e00(local_14,unaff_SS);
  FUN_1000_3a28(local_14,unaff_SS,param_3);
  local_a = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  local_6 = ((int *)_DAT_1010_049a)[1];
  local_4 = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x54))();
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_14));
  return local_4;
}



/* ==== FUN_1000_ae12 @ 1000:ae12 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_ae12(undefined4 * param_1, undefined2 param_2)
 * body: 1000:ae12-1000:ae3c
 */

undefined2 __stdcall16far FUN_1000_ae12(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  (*(code *)*puVar1)();
  return 1;
}



/* ==== FUN_1000_ae3e @ 1000:ae3e ==== 
 * signature: int * __stdcall16far FUN_1000_ae3e(int param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1000:ae3e-1000:aeab
 */

int * __stdcall16far FUN_1000_ae3e(int param_1,undefined2 param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  int *piVar3;
  
  for (iVar2 = 0; iVar2 < 3; iVar2 = iVar2 + 1) {
    iVar1 = LSTRCMP(unaff_CS,param_3,param_4,*(undefined2 *)(iVar2 * 8 + param_1 + 0x56));
    if (iVar1 == 0) break;
    unaff_CS = 0x1190;
  }
  for (; 0 < iVar2; iVar2 = iVar2 + -1) {
    iVar1 = iVar2 * 8 + param_1;
    FUN_1000_0fe4((int *)(iVar1 + 0x56),param_2,(undefined2 *)(iVar1 + 0x4e),param_2);
  }
  piVar3 = FUN_1000_1014((int *)(param_1 + 0x56),param_2,param_3,param_4);
  return piVar3;
}



/* ==== FUN_1000_aeac @ 1000:aeac ==== 
 * signature: undefined __stdcall16far FUN_1000_aeac(undefined4 param_1, undefined4 * param_2)
 * body: 1000:aeac-1000:b004
 */

void __stdcall16far FUN_1000_aeac(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined1 local_210;
  char local_20f;
  undefined1 local_20e;
  undefined1 local_20d [257];
  byte local_10c [260];
  uint local_8;
  undefined1 *local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x5a) == 0) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
  }
  else {
    for (iVar5 = 0; iVar5 < 4; iVar5 = iVar5 + 1) {
      DELETEMENU(unaff_CS,0,*(int *)((undefined4 *)param_2 + 1) + iVar5);
      unaff_CS = 0x1190;
    }
    FUN_1008_50b2(0xe086,0x1008,local_10c,unaff_SS);
    uVar7 = 0x1008;
    local_8 = FUN_1008_9e92((char *)CONCAT22(unaff_SS,local_10c));
    local_8 = local_8 - 1;
    iVar5 = 0;
    while ((iVar5 < 4 && (*(int *)(iVar5 * 8 + iVar3 + 0x5a) != 0))) {
      local_210 = 0x26;
      local_20f = (char)iVar5 + '1';
      local_20e = 0x20;
      local_6 = local_20d;
      iVar4 = iVar5 * 8 + iVar3;
      LSTRCPY();
      uVar8 = 0x1008;
      uVar2 = FUN_1008_a6fa((byte *)CONCAT22(unaff_SS,local_10c),
                            (byte *)CONCAT22(*(undefined2 *)(iVar4 + 0x58),
                                             (byte *)*(undefined2 *)(iVar4 + 0x56)),local_8);
      if (uVar2 == 0) {
        uVar8 = 0x1190;
        LSTRCPY(0x1008,local_20d + local_8,unaff_SS,local_20d);
      }
      uVar1 = *(undefined2 *)((int)(undefined4 *)param_2 + 6);
      *(int *)((int)(undefined4 *)param_2 + 6) = *(int *)((int)(undefined4 *)param_2 + 6) + 1;
      local_6 = *(undefined1 **)((undefined4 *)param_2 + 1);
      *(int *)((undefined4 *)param_2 + 1) = *(int *)((undefined4 *)param_2 + 1) + 1;
      uVar7 = 0x1190;
      INSERTMENU(uVar8,&local_210,unaff_SS,local_6,0x400,uVar1);
      iVar5 = iVar5 + 1;
    }
    *(int *)((int)(undefined4 *)param_2 + 6) = *(int *)((int)(undefined4 *)param_2 + 6) + -1;
    uVar6 = GETMENUITEMCOUNT(uVar7,*(undefined2 *)((int)((undefined4 *)param_2)[2] + 4));
    *(undefined2 *)((undefined4 *)param_2 + 6) = uVar6;
    *(undefined2 *)((undefined4 *)param_2 + 5) = 1;
  }
  return;
}



/* ==== FUN_1000_b006 @ 1000:b006 ==== 
 * signature: undefined __stdcall16far FUN_1000_b006(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:b006-1000:b044
 */

void __stdcall16far
FUN_1000_b006(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_12 [16];
  
  _WSPRINTF();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  WRITEPRIVATEPROFILESTRING
            (0x1190,*(undefined2 *)((int)param_1 + 0x34),*(undefined2 *)((int)param_1 + 0x36),
             local_12,unaff_SS,param_3,param_4,param_5);
  return;
}



/* ==== FUN_1000_b046 @ 1000:b046 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_b046(undefined4 param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined4 * param_8, undefined2 param_9)
 * body: 1000:b046-1000:b0a1
 */

undefined4 * __stdcall16far
FUN_1000_b046(undefined4 param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,undefined4 *param_8,undefined2 param_9)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int unaff_SS;
  char local_106 [260];
  
  if (param_3 == 0 && param_2 == 0) {
    param_2 = -0x3d98;
    param_3 = 0x1008;
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  GETPRIVATEPROFILESTRING
            (unaff_CS,*(undefined2 *)((int)param_1 + 0x34),*(undefined2 *)((int)param_1 + 0x36),
             0x104,local_106,unaff_SS,param_2,param_3,param_4,param_5,param_6);
  FUN_1000_0f2c(param_8,param_9,local_106,unaff_SS);
  return (undefined4 *)CONCAT22(param_9,param_8);
}



/* ==== FUN_1000_b0a2 @ 1000:b0a2 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_b0a2(void)
 * body: 1000:b0a2-1000:b0a7
 */

undefined2 __stdcall16far FUN_1000_b0a2(void)

{
  return 0x494;
}



/* ==== FUN_1000_b0a8 @ 1000:b0a8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_b0a8(undefined4 * param_1)
 * body: 1000:b0a8-1000:b226
 */

undefined2 __stdcall16far FUN_1000_b0a8(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  int local_1a;
  undefined2 local_18;
  int local_16;
  undefined4 local_12;
  undefined2 local_e;
  undefined2 uStack_c;
  int local_8;
  undefined4 local_6;
  
  uVar3 = GETDLGITEM();
  uVar7 = FUN_1000_1572(uVar3);
  uStack_c = (undefined2)((ulong)uVar7 >> 0x10);
  uVar6 = 0x1190;
  SENDMESSAGE(0x1000,0,0,0,0x405);
  uVar5 = (undefined2)((ulong)((undefined4 *)param_1)[10] >> 0x10);
  iVar4 = (int)((undefined4 *)param_1)[10];
  local_12 = (undefined2 *)
             CONCAT22(*(undefined2 *)(iVar4 + 6),(undefined2 *)*(undefined2 *)(iVar4 + 4));
  local_e = (int)uVar7;
  while( true ) {
    iVar4 = local_12._2_2_;
    puVar2 = (undefined2 *)local_12;
    if (local_12._2_2_ == 0 && (undefined2 *)local_12 == (undefined2 *)0x0) break;
    local_12 = (undefined2 *)CONCAT22(((undefined2 *)local_12)[1],(undefined2 *)*local_12);
    local_6 = (undefined4 *)CONCAT22(puVar2[5],(undefined4 *)puVar2[4]);
    local_8 = iVar4;
    FUN_1000_0e00(&local_1a,unaff_SS);
    puVar1 = (undefined2 *)((int)*local_6 + 0x40);
    iVar4 = (*(code *)*puVar1)(0x1000,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),2,
                               &local_1a);
    if ((iVar4 != 0) && (local_16 != 0)) {
      local_8 = SENDMESSAGE(0x1000,local_1a,local_18,0,0x401);
      if (local_8 == -1) {
        ENDDIALOG(0x1190,3);
        FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_1a));
        return 0;
      }
      SENDMESSAGE(0x1190,(undefined4 *)local_6,local_6._2_2_,local_8,0x41b);
    }
    uVar6 = 0x1000;
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_1a));
  }
  iVar4 = SENDMESSAGE(uVar6,0,0,0,0x40c);
  if (iVar4 != 0) {
    if (iVar4 != 1) {
      SENDMESSAGE(0x1190,0,0,0,0x407);
      goto LAB_1000_b216;
    }
    uVar7 = SENDMESSAGE(0x1190,0,0,0,0x41a);
    *(int *)((undefined4 *)param_1 + 0xb) = (int)uVar7;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x2e) = (int)((ulong)uVar7 >> 0x10);
  }
  ENDDIALOG(0x1190);
LAB_1000_b216:
  uVar5 = FUN_1000_36d2((undefined4 *)param_1,param_1._2_2_);
  return uVar5;
}



/* ==== FUN_1000_b228 @ 1000:b228 ==== 
 * signature: undefined __stdcall16far FUN_1000_b228(undefined4 * param_1, undefined2 param_2)
 * body: 1000:b228-1000:b29a
 */

void __stdcall16far FUN_1000_b228(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
  uVar1 = GETDLGITEM(unaff_CS,100);
  FUN_1000_1572(uVar1);
  iVar2 = SENDMESSAGE(0x1000,0,0,0,0x409);
  if (iVar2 == -1) {
    uVar3 = 0;
  }
  else {
    uVar3 = SENDMESSAGE(0x1190,0,0,iVar2,0x41a);
  }
  *(int *)(param_1 + 0xb) = (int)uVar3;
  *(undefined2 *)((int)param_1 + 0x2e) = (int)((ulong)uVar3 >> 0x10);
  FUN_1000_3756(param_1,param_2);
  return;
}



/* ==== FUN_1000_b29c @ 1000:b29c ==== 
 * signature: undefined __cdecl16far FUN_1000_b29c(int * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined4 * param_5, undefined2 param_6, int * param_7, int param_8)
 * body: 1000:b29c-1000:b3c5
 */

void __cdecl16far
FUN_1000_b29c(int *param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined4 *param_5,
             undefined2 param_6,int *param_7,int param_8)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined4 local_1e;
  int local_1a [4];
  int local_12 [2];
  int local_e;
  int local_a;
  int local_8;
  int local_6;
  
  FUN_1000_0e00(&local_a,unaff_SS);
  FUN_1000_0e00(local_12,unaff_SS);
  puVar3 = (undefined2 *)((int)*param_5 + 0x40);
  iVar4 = (*(code *)*puVar3)();
  if ((((iVar4 != 0) && (local_6 != 0)) &&
      (puVar3 = (undefined2 *)((int)*param_5 + 0x40),
      iVar4 = (*(code *)*puVar3)(0x1000,param_5,param_6,3,local_12), iVar4 != 0)) && (local_e != 0))
  {
    if (param_8 != 0 || param_7 != (int *)0x0) {
      local_1e = (int *)CONCAT22(param_8,param_7);
      FUN_1000_1014(param_7,param_8,(char *)(local_a + 1),local_8);
      iVar4 = param_7[1];
      *(int *)(param_3 + 0x38) = *local_1e;
      *(int *)(param_3 + 0x3a) = iVar4;
      uVar2 = *(uint *)(param_3 + 0x10);
      iVar4 = *(int *)(param_3 + 0x12);
      *(int *)(param_3 + 0x14) = uVar2 + 1;
      *(int *)(param_3 + 0x16) = iVar4 + (uint)(0xfffe < uVar2);
    }
    FUN_1000_5b06(param_1,param_2,local_12,unaff_SS);
    FUN_1000_5ae0(param_1,param_2);
    puVar5 = FUN_1000_10b8((int *)CONCAT22(unaff_SS,&local_a),(char *)0xea00,0x1008,
                           (undefined4 *)local_1a,unaff_SS);
    FUN_1000_5b06(param_1,param_2,(undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10));
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_1a));
    FUN_1000_5ae0(param_1,param_2);
    puVar1 = (uint *)(param_3 + 0x10);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)(param_3 + 0x12) = *(int *)(param_3 + 0x12) + (uint)(0xfffe < uVar2);
  }
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_12));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_a));
  return;
}



/* ==== FUN_1000_b3c6 @ 1000:b3c6 ==== 
 * signature: bool __stdcall16far FUN_1000_b3c6(undefined4 param_1, undefined4 * param_2, int param_3, int param_4, uint param_5, uint param_6, undefined2 param_7, int * param_8, undefined2 param_9)
 * body: 1000:b3c6-1000:b5e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __stdcall16far
FUN_1000_b3c6(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,uint param_5,
             uint param_6,undefined2 param_7,int *param_8,undefined2 param_9)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  char cVar4;
  undefined1 extraout_AH;
  undefined2 uVar5;
  int unaff_SS;
  bool bVar6;
  long lVar7;
  undefined2 local_1ec [20];
  undefined1 local_1c4 [4];
  undefined2 local_1c0;
  int local_1bc;
  undefined2 local_1ba;
  uint local_1b4;
  int local_1b2;
  undefined4 local_1ac;
  int local_198;
  undefined2 local_196;
  uint local_194;
  uint local_192;
  int local_17a [166];
  int local_2e [4];
  int local_26 [4];
  int local_1e;
  undefined2 local_1c;
  int local_16;
  undefined2 local_14;
  undefined2 local_c;
  undefined4 local_a;
  int local_6;
  int iStack_4;
  
  FUN_1000_5da6(local_1ec,unaff_SS,0,0,(char *)0x0,0,6,0,(undefined2 *)0x0,0,0,0,param_4);
  FUN_1000_0e00(&local_1e,unaff_SS);
  FUN_1000_3a28(&local_1e,unaff_SS,param_7);
  local_194 = local_194 | param_5;
  local_192 = local_192 | param_6;
  FUN_1000_0e00(&local_16,unaff_SS);
  FUN_1000_0e00(local_26,unaff_SS);
  if (param_3 == 0 && param_2 == (undefined4 *)0x0) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    local_a = (undefined2 *)
              CONCAT22(*(undefined2 *)((int)param_1 + 0x7c),
                       (undefined2 *)*(undefined2 *)((int)param_1 + 0x7a));
    while( true ) {
      iVar3 = local_a._2_2_;
      puVar2 = (undefined2 *)local_a;
      if (local_a._2_2_ == 0 && (undefined2 *)local_a == (undefined2 *)0x0) break;
      _local_6 = CONCAT22(local_a._2_2_,local_6);
      local_a = (undefined2 *)CONCAT22(((undefined2 *)local_a)[1],(undefined2 *)*local_a);
      FUN_1000_b29c(&local_16,unaff_SS,(int)local_1c4,unaff_SS,(undefined4 *)puVar2[4],puVar2[5],
                    (int *)0x0,0);
    }
  }
  else {
    FUN_1000_b29c(&local_16,unaff_SS,(int)local_1c4,unaff_SS,param_2,param_3,local_26,unaff_SS);
  }
  FUN_1000_0e00(local_2e,unaff_SS);
  FUN_1000_3a28(local_2e,unaff_SS,0xf002);
  FUN_1000_5b06(&local_16,unaff_SS,local_2e,unaff_SS);
  FUN_1000_5ae0(&local_16,unaff_SS);
  FUN_1000_5a9e(&local_16,unaff_SS,(char *)0xea02,0x1008);
  FUN_1000_5ae0(&local_16,unaff_SS);
  bVar6 = 0xfffe < local_1b4;
  local_1b4 = local_1b4 + 1;
  local_1b2 = local_1b2 + (uint)bVar6;
  local_1bc = local_16;
  local_1ba = local_14;
  if (DAT_1010_049c == 0 && DAT_1010_049a == (int *)0x0) {
    lVar7 = 0;
  }
  else {
    local_a = (undefined2 *)CONCAT22(DAT_1010_049c,(undefined2 *)local_a);
    _local_6 = CONCAT22(DAT_1010_049a[1],*_DAT_1010_049a);
    puVar1 = (undefined2 *)(*_DAT_1010_049a + 0x6c);
    lVar7 = (*(code *)*puVar1)(0x1000,DAT_1010_049a,DAT_1010_049c);
    local_c = (undefined2)((ulong)lVar7 >> 0x10);
  }
  if (lVar7 == 0) {
    local_1c0 = 0;
  }
  else {
    local_1c0 = *(undefined2 *)((int)lVar7 + 0x14);
  }
  local_198 = local_1e;
  local_196 = local_1c;
  local_1ac = FUN_1000_1128(param_8,param_9,0x104);
  cVar4 = FUN_1000_5f28((int)local_1ec,unaff_SS);
  FUN_1000_119e((undefined4 *)CONCAT22(param_9,param_8),0xffff);
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_2e));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_26));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_16));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_1e));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_17a));
  FUN_1000_33ec(local_1ec,unaff_SS);
  return CONCAT11(extraout_AH,cVar4) == 1;
}



/* ==== FUN_1000_b5e6 @ 1000:b5e6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_b5e6(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:b5e6-1000:b611
 */

undefined2 * __stdcall16far FUN_1000_b5e6(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_33ec(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1000_b612 @ 1000:b612 ==== 
 * signature: undefined __stdcall16far FUN_1000_b612(int param_1, int param_2, undefined2 param_3, undefined2 param_4, int * param_5, undefined2 param_6)
 * body: 1000:b612-1000:b645
 */

void __stdcall16far
FUN_1000_b612(int param_1,int param_2,undefined2 param_3,undefined2 param_4,int *param_5,
             undefined2 param_6)

{
  int iVar1;
  undefined2 unaff_SS;
  char local_102 [256];
  
  iVar1 = FUN_1000_3a60(local_102,unaff_SS,param_4);
  if (iVar1 != 0) {
    FUN_1000_b646(param_1,param_2,param_3,local_102,unaff_SS,param_5,param_6);
  }
  return;
}



/* ==== FUN_1000_b646 @ 1000:b646 ==== 
 * signature: undefined __stdcall16far FUN_1000_b646(int param_1, int param_2, undefined2 param_3, char * param_4, undefined2 param_5, int * param_6, undefined2 param_7)
 * body: 1000:b646-1000:b771
 */

void __stdcall16far
FUN_1000_b646(int param_1,int param_2,undefined2 param_3,char *param_4,undefined2 param_5,
             int *param_6,undefined2 param_7)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined2 *puVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 uVar10;
  char *pcVar11;
  int local_6;
  
  local_6 = LSTRLEN();
  for (iVar6 = 0; iVar6 < param_1; iVar6 = iVar6 + 1) {
    piVar4 = (int *)(iVar6 * 4 + param_2);
    if (piVar4[1] != 0 || *piVar4 != 0) {
      iVar1 = LSTRLEN(0x1190,*(undefined2 *)(iVar6 * 4 + param_2));
      local_6 = local_6 + iVar1;
    }
  }
  uVar10 = 0x1000;
  pcVar11 = (char *)FUN_1000_1128(param_6,param_7,local_6 + 1);
  uVar3 = (undefined2)((ulong)pcVar11 >> 0x10);
  pcVar8 = (char *)pcVar11;
  while (*param_4 != '\0') {
    if (((*param_4 == '%') && ('0' < param_4[1])) && (param_4[1] < ':')) {
      iVar6 = param_4[1] + -0x31;
      param_4 = param_4 + 2;
      if (iVar6 < param_1) {
        piVar4 = (int *)(iVar6 * 4 + param_2);
        if (piVar4[1] != 0 || *piVar4 != 0) {
          puVar5 = (undefined2 *)(iVar6 * 4 + param_2);
          LSTRCPY(uVar10,*puVar5,puVar5[1],pcVar8);
          uVar10 = 0x1008;
          uVar2 = FUN_1008_9e92((char *)CONCAT22(uVar3,pcVar8));
          pcVar8 = pcVar8 + uVar2;
        }
      }
      else {
        *pcVar8 = '?';
        pcVar8 = pcVar8 + 1;
      }
    }
    else {
      uVar10 = 0x1000;
      iVar6 = FUN_1000_3b06(*param_4);
      pcVar7 = param_4;
      pcVar9 = pcVar8;
      if (iVar6 != 0) {
        pcVar7 = param_4 + 1;
        pcVar9 = pcVar8 + 1;
        *pcVar8 = *param_4;
      }
      param_4 = pcVar7 + 1;
      pcVar8 = pcVar9 + 1;
      *pcVar9 = *pcVar7;
    }
  }
  FUN_1000_119e((undefined4 *)CONCAT22(param_7,param_6),(int)pcVar8 - *param_6);
  return;
}



/* ==== FUN_1000_b772 @ 1000:b772 ==== 
 * signature: undefined __stdcall16far FUN_1000_b772(undefined2 param_1, undefined2 param_2, undefined2 param_3, int * param_4, undefined2 param_5)
 * body: 1000:b772-1000:b78d
 */

void __stdcall16far
FUN_1000_b772(undefined2 param_1,undefined2 param_2,undefined2 param_3,int *param_4,
             undefined2 param_5)

{
  undefined2 unaff_SS;
  
  FUN_1000_b612(1,(int)&param_1,unaff_SS,param_3,param_4,param_5);
  return;
}



/* ==== FUN_1008_00e2 @ 1008:00e2 ==== 
 * signature: undefined __cdecl16far FUN_1008_00e2(void)
 * body: 1008:00e2-1008:00ee
 */

void __cdecl16far FUN_1008_00e2(void)

{
  FUN_1000_076c(0x14c8,0x22e,0x1010);
  return;
}



/* ==== FUN_1008_00f0 @ 1008:00f0 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_00f0(void)
 * body: 1008:00f0-1008:00f7
 */

undefined4 __stdcall16far FUN_1008_00f0(void)

{
  return 0x1010022e;
}



/* ==== FUN_1008_00f8 @ 1008:00f8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_00f8(undefined2 * param_1, undefined2 param_2)
 * body: 1008:00f8-1008:0142
 */

undefined2 * __stdcall16far FUN_1008_00f8(undefined2 *param_1,undefined2 param_2)

{
  FUN_1008_4026(param_1,param_2);
  *param_1 = 0xe08a;
  param_1[1] = 0x1008;
  param_1[6] = 1;
  param_1[5] = 1;
  param_1[10] = 8;
  param_1[9] = 8;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_0144 @ 1008:0144 ==== 
 * signature: undefined __stdcall16far FUN_1008_0144(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:0144-1008:01a5
 */

void __stdcall16far FUN_1008_0144(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  uVar1 = SAVEDC();
  *(undefined2 *)((int)param_1 + 0xe) = uVar1;
  FUN_1008_415a((undefined4 *)CONCAT22(param_2,param_1),param_3);
  if (*(int *)((int)param_1 + 6) != 0) {
    FUN_1008_11a2((int)param_1,param_2,0);
    if (*(int *)((int)param_1 + 0x16) == 0) {
      FUN_1008_0506((undefined4 *)CONCAT22(param_2,param_1));
    }
    else {
      SELECTOBJECT(0x1008,*(undefined2 *)((int)param_1 + 0x16));
    }
    FUN_1008_0340(param_1,param_2);
  }
  return;
}



/* ==== FUN_1008_01a6 @ 1008:01a6 ==== 
 * signature: undefined __stdcall16far FUN_1008_01a6(int param_1, undefined2 param_2)
 * body: 1008:01a6-1008:01cc
 */

void __stdcall16far FUN_1008_01a6(int param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  RESTOREDC(unaff_CS,*(undefined2 *)(param_1 + 0xe));
  FUN_1008_417c(CONCAT22(param_2,param_1));
  return;
}



/* ==== FUN_1008_01ce @ 1008:01ce ==== 
 * signature: undefined __stdcall16far FUN_1008_01ce(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:01ce-1008:0201
 */

void __stdcall16far FUN_1008_01ce(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1008_4148((undefined4 *)CONCAT22(param_2,param_1),param_3);
  FUN_1008_11a2((int)param_1,param_2,1);
  FUN_1008_0506((undefined4 *)CONCAT22(param_2,param_1));
  FUN_1008_0340(param_1,param_2);
  return;
}



/* ==== FUN_1008_0202 @ 1008:0202 ==== 
 * signature: undefined __stdcall16far FUN_1008_0202(undefined4 * param_1, undefined2 param_2)
 * body: 1008:0202-1008:0240
 */

void __stdcall16far FUN_1008_0202(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)param_1 = 0xe08a;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  if (*(int *)((int)param_1 + 0x16) != 0) {
    DELETEOBJECT();
    *(undefined2 *)((int)param_1 + 0x16) = 0;
  }
  FUN_1008_410a(param_1,param_2);
  return;
}



/* ==== FUN_1008_0242 @ 1008:0242 ==== 
 * signature: undefined __stdcall16far FUN_1008_0242(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:0242-1008:027c
 */

void __stdcall16far
FUN_1008_0242(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *(undefined2 *)((int)param_1 + 10) = param_4;
  *(undefined2 *)(param_1 + 3) = param_3;
  if (*(int *)((int)param_1 + 6) != 0) {
    FUN_1008_11a2((int)param_1,param_2,1);
    FUN_1008_0506((undefined4 *)CONCAT22(param_2,param_1));
  }
  return;
}



/* ==== FUN_1008_027e @ 1008:027e ==== 
 * signature: int __stdcall16far FUN_1008_027e(int param_1, undefined2 param_2)
 * body: 1008:027e-1008:02e0
 */

int __stdcall16far FUN_1008_027e(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  uVar2 = *(undefined2 *)(param_1 + 6);
  iVar1 = SAVEDC();
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined2 *)(param_1 + 0x10) = 0x7fff;
  }
  else {
    uVar2 = GETSTOCKOBJECT(0x1190,0xd,*(undefined2 *)(param_1 + 4),uVar2);
    SELECTOBJECT(0x1190,uVar2);
    iVar3 = SAVEDC(0x1190,*(undefined2 *)(param_1 + 4));
    *(int *)(param_1 + 0x10) = iVar3 - iVar1;
    SELECTOBJECT(0x1190,*(undefined2 *)(param_1 + 0x16));
  }
  return iVar1;
}



/* ==== FUN_1008_02e2 @ 1008:02e2 ==== 
 * signature: int __stdcall16far FUN_1008_02e2(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1008:02e2-1008:033e
 */

int __stdcall16far FUN_1008_02e2(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = RESTOREDC();
  if ((iVar1 != 0) && (*(int *)(param_1 + 4) != 0x7fff)) {
    if (param_3 != -1) {
      param_3 = param_3 + *(int *)(param_1 + 4);
    }
    iVar1 = RESTOREDC(0x1190,param_3);
    FUN_1008_0506((undefined4 *)CONCAT22(param_2,param_1));
  }
  return iVar1;
}



/* ==== FUN_1008_0340 @ 1008:0340 ==== 
 * signature: undefined __stdcall16far FUN_1008_0340(undefined4 * param_1, undefined2 param_2)
 * body: 1008:0340-1008:0478
 */

void __stdcall16far FUN_1008_0340(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  
  if (*(int *)(param_1 + 1) != 0) {
    uVar4 = *(undefined2 *)((int)param_1 + 6);
    uVar7 = 7;
    uVar2 = GETSTOCKOBJECT();
    uVar3 = SELECTOBJECT(0x1190,uVar2);
    uVar2 = *(undefined2 *)((int)param_1 + 6);
    SELECTOBJECT(0x1190,uVar3);
    uVar5 = *(undefined2 *)(param_1 + 1);
    SELECTOBJECT(0x1190,uVar3);
    uVar4 = GETSTOCKOBJECT(0x1190,4,*(undefined2 *)((int)param_1 + 6),uVar5,uVar2,uVar7,uVar4);
    uVar5 = SELECTOBJECT(0x1190,uVar4);
    uVar4 = *(undefined2 *)((int)param_1 + 6);
    SELECTOBJECT(0x1190,uVar5);
    uVar2 = *(undefined2 *)(param_1 + 1);
    SELECTOBJECT(0x1190,uVar5);
    uVar4 = GETROP2(0x1190,*(undefined2 *)((int)param_1 + 6),uVar2,uVar4);
    FUN_1008_45e6((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar4 = GETBKMODE(0x1008,*(undefined2 *)((int)param_1 + 6));
    FUN_1008_455a((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar4 = GETTEXTALIGN(0x1008,*(undefined2 *)((int)param_1 + 6));
    FUN_1008_4a78((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar4 = GETPOLYFILLMODE(0x1008,*(undefined2 *)((int)param_1 + 6));
    FUN_1008_45a0((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar4 = GETSTRETCHBLTMODE(0x1008,*(undefined2 *)((int)param_1 + 6));
    FUN_1008_462c((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar6 = GETTEXTCOLOR(0x1008,*(undefined2 *)((int)param_1 + 6));
    uVar4 = *(undefined2 *)((int)param_1 + 6);
    uVar6 = GETNEARESTCOLOR(0x1190,uVar6);
    puVar1 = (undefined2 *)((int)*param_1 + 0x38);
    (*(code *)*puVar1)(0x1190,param_1,param_2,uVar6,uVar4);
    uVar6 = GETBKCOLOR(0x1190,*(undefined2 *)((int)param_1 + 6));
    uVar4 = *(undefined2 *)((int)param_1 + 6);
    uVar6 = GETNEARESTCOLOR(0x1190,uVar6);
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar1)(0x1190,param_1,param_2,uVar6,uVar4);
  }
  return;
}



/* ==== FUN_1008_047a @ 1008:047a ==== 
 * signature: undefined4 __stdcall16far FUN_1008_047a(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1008:047a-1008:0504
 */

undefined4 __stdcall16far FUN_1008_047a(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = GETSTOCKOBJECT();
  if (((param_3 < 10) || (SBORROW2(param_3,10))) ||
     ((param_3 != 0xe && 3 < param_3 + -10 && (param_3 != 0x10)))) {
    if (*(int *)(param_1 + 1) != 0) {
      SELECTOBJECT(0x1190,iVar1);
    }
    uVar2 = SELECTOBJECT(0x1190,iVar1);
    uVar3 = FUN_1008_4d16(uVar2);
  }
  else {
    uVar2 = SELECTOBJECT(0x1190,iVar1);
    uVar3 = FUN_1008_4d16(uVar2);
    if (*(int *)(param_1 + 6) != iVar1) {
      *(int *)(param_1 + 6) = iVar1;
      FUN_1008_0506((undefined4 *)CONCAT22(param_2,param_1));
    }
  }
  return uVar3;
}



/* ==== FUN_1008_0506 @ 1008:0506 ==== 
 * signature: undefined __stdcall16far FUN_1008_0506(undefined4 * param_1)
 * body: 1008:0506-1008:06a0
 */

void __stdcall16far FUN_1008_0506(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_60 [4];
  undefined2 local_58;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  byte local_4f;
  undefined1 local_4e [32];
  int local_2e [3];
  int local_28;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  byte local_17;
  undefined1 local_16;
  undefined2 local_e;
  int local_c;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)((int)puVar3 + 6) != 0) {
    if (*(int *)(puVar3 + 6) == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x2c);
      (*(code *)*puVar1)();
    }
    else if (*(int *)(puVar3 + 1) != 0) {
      GETOBJECT(unaff_CS,local_60,unaff_SS,0x32);
      GETTEXTFACE(0x1190,local_4e,unaff_SS,0x20);
      GETTEXTMETRICS(0x1190,local_2e,unaff_SS);
      local_60[0] = local_2e[0];
      if (-1 < local_2e[0]) {
        local_60[0] = local_28 - local_2e[0];
      }
      local_60[1] = 0;
      local_58 = local_20;
      local_56 = local_1e;
      local_55 = local_1d;
      local_54 = local_1c;
      local_53 = local_16;
      local_4f = local_17;
      iVar2 = CREATEFONTINDIRECT(0x1190,local_60);
      uVar6 = *(undefined2 *)(puVar3 + 1);
      SELECTOBJECT(0x1190,iVar2);
      uVar7 = *(undefined2 *)(puVar3 + 1);
      GETTEXTMETRICS(0x1190,local_2e,unaff_SS);
      local_4 = -local_60[0];
      if (local_2e[0] < 0) {
        local_6 = -local_2e[0];
      }
      else {
        local_6 = local_2e[0] - local_28;
      }
      local_a = GETWINDOWEXT(0x1190,*(undefined2 *)(puVar3 + 1),uVar7,uVar6);
      lVar5 = GETVIEWPORTEXT(0x1190,*(undefined2 *)(puVar3 + 1));
      local_c = (int)((ulong)lVar5 >> 0x10);
      local_e = (undefined2)lVar5;
      if (local_a < 0) {
        local_a._2_2_ = -local_a._2_2_;
      }
      if (lVar5 < 0) {
        local_c = -local_c;
      }
      local_4 = MULDIV(0x1190,local_a._2_2_,local_c);
      local_6 = MULDIV(0x1190,local_a._2_2_,local_c);
      if (local_4 < local_6) {
        local_4e[0] = 0;
        local_4f = local_4f & 0xf0;
        if (local_4f != 0x50) {
          local_4f = 0;
        }
        local_4 = CREATEFONTINDIRECT(0x1190,local_60);
        uVar6 = *(undefined2 *)(puVar3 + 1);
        SELECTOBJECT(0x1190,local_4);
        DELETEOBJECT(0x1190,iVar2,uVar6);
        iVar2 = local_4;
      }
      if (*(int *)((int)puVar3 + 0x16) != 0) {
        DELETEOBJECT(0x1190,*(undefined2 *)((int)puVar3 + 0x16));
      }
      *(int *)((int)puVar3 + 0x16) = iVar2;
    }
  }
  return;
}



/* ==== FUN_1008_06a2 @ 1008:06a2 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_06a2(undefined4 * param_1, undefined4 param_2)
 * body: 1008:06a2-1008:06fd
 */

undefined4 __stdcall16far FUN_1008_06a2(undefined4 *param_1,long param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    uVar1 = SELECTOBJECT(unaff_CS,*(undefined2 *)((int)param_2 + 4));
    uVar3 = FUN_1008_4d16(uVar1);
    if (*(int *)((int)param_2 + 4) != *(int *)((undefined4 *)param_1 + 6)) {
      *(undefined2 *)((undefined4 *)param_1 + 6) = *(undefined2 *)((int)param_2 + 4);
      FUN_1008_0506(param_1);
    }
  }
  return uVar3;
}



/* ==== FUN_1008_06fe @ 1008:06fe ==== 
 * signature: undefined __stdcall16far FUN_1008_06fe(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:06fe-1008:073f
 */

void __stdcall16far
FUN_1008_06fe(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = GETNEARESTCOLOR(unaff_CS,param_3,param_4);
    unaff_CS = 0x1190;
    SETBKCOLOR(0x1190,uVar1);
  }
  SETBKCOLOR(unaff_CS,param_3,param_4);
  return;
}



/* ==== FUN_1008_0740 @ 1008:0740 ==== 
 * signature: undefined __stdcall16far FUN_1008_0740(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:0740-1008:0781
 */

void __stdcall16far
FUN_1008_0740(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = GETNEARESTCOLOR(unaff_CS,param_3,param_4);
    unaff_CS = 0x1190;
    SETTEXTCOLOR(0x1190,uVar1);
  }
  SETTEXTCOLOR(unaff_CS,param_3,param_4);
  return;
}



/* ==== FUN_1008_0782 @ 1008:0782 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_0782(undefined4 param_1, undefined2 param_2)
 * body: 1008:0782-1008:07aa
 */

undefined2 __stdcall16far FUN_1008_0782(undefined4 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = SETMAPMODE(unaff_CS,param_2);
  FUN_1008_11a2((int)param_1,(int)((ulong)param_1 >> 0x10),1);
  return uVar1;
}



/* ==== FUN_1008_07ac @ 1008:07ac ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_07ac(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6)
 * body: 1008:07ac-1008:07fa
 */

undefined2 * __stdcall16far
FUN_1008_07ac(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5,undefined2 param_6)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = SETVIEWPORTORG(unaff_CS,param_3,param_4);
  FUN_1008_133c(CONCAT22(param_2,param_1));
  *param_5 = (int)uVar1;
  param_5[1] = (int)((ulong)uVar1 >> 0x10);
  return (undefined2 *)CONCAT22(param_6,param_5);
}



/* ==== FUN_1008_07fc @ 1008:07fc ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_07fc(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6)
 * body: 1008:07fc-1008:084a
 */

undefined2 * __stdcall16far
FUN_1008_07fc(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5,undefined2 param_6)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = OFFSETVIEWPORTORG(unaff_CS,param_3,param_4);
  FUN_1008_133c(CONCAT22(param_2,param_1));
  *param_5 = (int)uVar1;
  param_5[1] = (int)((ulong)uVar1 >> 0x10);
  return (undefined2 *)CONCAT22(param_6,param_5);
}



/* ==== FUN_1008_084c @ 1008:084c ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_084c(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6)
 * body: 1008:084c-1008:089c
 */

undefined2 * __stdcall16far
FUN_1008_084c(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5,undefined2 param_6)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = SETVIEWPORTEXT(unaff_CS,param_3,param_4);
  FUN_1008_11a2(param_1,param_2,1);
  *param_5 = (int)uVar1;
  param_5[1] = (int)((ulong)uVar1 >> 0x10);
  return (undefined2 *)CONCAT22(param_6,param_5);
}



/* ==== FUN_1008_089e @ 1008:089e ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_089e(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 * param_7, undefined2 param_8)
 * body: 1008:089e-1008:08f4
 */

undefined2 * __stdcall16far
FUN_1008_089e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 *param_7,undefined2 param_8)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = SCALEVIEWPORTEXT(unaff_CS,param_3,param_4,param_5,param_6);
  FUN_1008_11a2(param_1,param_2,1);
  *param_7 = (int)uVar1;
  param_7[1] = (int)((ulong)uVar1 >> 0x10);
  return (undefined2 *)CONCAT22(param_8,param_7);
}



/* ==== FUN_1008_08f6 @ 1008:08f6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_08f6(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6)
 * body: 1008:08f6-1008:0946
 */

undefined2 * __stdcall16far
FUN_1008_08f6(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5,undefined2 param_6)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = SETWINDOWEXT(unaff_CS,param_3,param_4);
  FUN_1008_11a2(param_1,param_2,1);
  *param_5 = (int)uVar1;
  param_5[1] = (int)((ulong)uVar1 >> 0x10);
  return (undefined2 *)CONCAT22(param_6,param_5);
}



/* ==== FUN_1008_0948 @ 1008:0948 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_0948(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 * param_7, undefined2 param_8)
 * body: 1008:0948-1008:099e
 */

undefined2 * __stdcall16far
FUN_1008_0948(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 *param_7,undefined2 param_8)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = SCALEWINDOWEXT(unaff_CS,param_3,param_4,param_5,param_6);
  FUN_1008_11a2(param_1,param_2,1);
  *param_7 = (int)uVar1;
  param_7[1] = (int)((ulong)uVar1 >> 0x10);
  return (undefined2 *)CONCAT22(param_8,param_7);
}



/* ==== FUN_1008_09a0 @ 1008:09a0 ==== 
 * signature: int __cdecl16far FUN_1008_09a0(int param_1, uint param_2, int * param_3, undefined2 param_4, int param_5, int param_6)
 * body: 1008:09a0-1008:09d9
 */

int __cdecl16far
FUN_1008_09a0(int param_1,uint param_2,int *param_3,undefined2 param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (param_2 <= uVar2) {
      iVar1 = ((param_1 - param_5) / param_6 + 1) * param_6;
LAB_1008_09d4:
      return iVar1 + param_5;
    }
    if (param_1 - param_5 < *param_3) {
      iVar1 = *param_3;
      goto LAB_1008_09d4;
    }
    uVar2 = uVar2 + 1;
    param_3 = param_3 + 1;
  } while( true );
}



/* ==== FUN_1008_09da @ 1008:09da ==== 
 * signature: int * __stdcall16far FUN_1008_09da(undefined4 param_1, int * param_2, int * param_3, int param_4, char * param_5, int param_6, int * param_7, uint param_8, int param_9, uint * param_10, char * param_11, undefined2 param_12, int * param_13, int * param_14)
 * body: 1008:09da-1008:0d04
 */

int * __stdcall16far
FUN_1008_09da(undefined4 param_1,int *param_2,int *param_3,int param_4,char *param_5,int param_6,
             int *param_7,uint param_8,int param_9,uint *param_10,char *param_11,undefined2 param_12
             ,int *param_13,int *param_14)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  undefined2 unaff_CS;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  char *pcVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined1 local_70 [10];
  uint local_66;
  int local_57;
  undefined1 local_50 [10];
  int local_46;
  char local_3a;
  int local_37;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  int local_1e;
  uint local_1c;
  int local_1a;
  int local_18;
  char *local_16;
  undefined2 local_14;
  uint local_12;
  int local_10;
  uint local_e;
  int *local_c;
  int local_a;
  char *local_8;
  undefined2 local_6;
  int local_4;
  
  uVar8 = *(undefined2 *)((int)param_1 + 6);
  GETTEXTMETRICS(unaff_CS,local_50,unaff_SS);
  uVar12 = *(undefined2 *)((int)param_1 + 4);
  GETTEXTMETRICS(0x1190,local_70,unaff_SS);
  uVar11 = *(undefined2 *)((int)param_1 + 6);
  local_28 = GETTEXTEXTENT(0x1190,1,0xe086,0x1008);
  local_1c = GETTEXTALIGN(0x1190,*(undefined2 *)((int)param_1 + 6),uVar11,uVar12,uVar8);
  local_20 = (uint)((local_1c & 1) != 0);
  local_2c = CONCAT22(local_2c._2_2_,(undefined2)local_2c);
  if (local_20 != 0) {
    local_30 = GETCURRENTPOSITION(0x1190,*(undefined2 *)((int)param_1 + 4));
    *param_13 = (int)local_30;
    local_2c = local_30;
  }
  local_8 = param_11;
  local_6 = param_12;
  local_16 = param_11;
  local_14 = param_12;
  local_c = param_3;
  local_a = param_4;
  local_18 = *param_13;
  local_1e = 0;
  local_1a = 0;
  local_10 = local_18;
  if (param_9 != 0) {
    if (param_8 == 1) {
      local_1a = *param_7;
    }
    else {
      local_1a = GETTABBEDTEXTEXTENT(0x1190,0,0,0,1,0xe088,0x1008);
    }
  }
  pcVar10 = (char *)CONCAT22(local_6,local_8);
  local_e = 0;
  piVar6 = local_c;
  uVar9 = local_30;
  uVar1 = local_28;
  do {
    pcVar3 = param_5;
    local_6 = (undefined2)((ulong)pcVar10 >> 0x10);
    pcVar7 = (char *)pcVar10;
    local_28._2_2_ = (int)((ulong)uVar1 >> 0x10);
    local_30._2_2_ = (undefined2)((ulong)uVar9 >> 0x10);
    if (*param_10 <= local_e) {
      local_28._0_2_ = local_10 - *param_13;
      *param_2 = 0;
      uVar5 = local_1c & 6;
      if (uVar5 == 0) {
        *param_13 = *param_13 + local_1e;
      }
      else if (uVar5 == 6) {
        *param_13 = *param_13 + local_1e / 2;
      }
      else if (uVar5 == 2) {
        *param_2 = local_1e;
      }
      local_c = piVar6;
      if (local_20 != 0) {
        MOVETO(0x1190,local_30._2_2_,*param_13);
        local_30 = uVar9;
      }
      *param_10 = (int)local_c - (int)param_3 >> 1;
      *param_14 = (int)local_28;
      ((int *)param_14)[1] = local_28._2_2_;
      return param_14;
    }
    local_12 = (uint)(*pcVar10 == local_3a);
    local_30 = uVar9;
    local_28 = uVar1;
    if ((local_12 == 0) && ((param_9 == 0 || (*pcVar10 != '\t')))) {
      iVar4 = FUN_1000_3b06(*pcVar10);
      if (iVar4 == 0) {
        GETCHARWIDTH(0x1000,&local_12,unaff_SS,(int)*pcVar7,(int)*pcVar7);
        iVar4 = GETCHARWIDTH(0x1190,piVar6,local_a,(int)*pcVar7,(int)*pcVar7);
        if (iVar4 == 0) goto LAB_1008_0b3f;
      }
      else {
        local_12 = local_66;
LAB_1008_0b3f:
        *piVar6 = local_46;
      }
      *piVar6 = *piVar6 - local_37;
      local_12 = local_12 - local_57;
      local_10 = local_10 + *piVar6;
      if ((piVar6 != param_3) || (local_a != param_4)) {
        local_4 = (int)(*piVar6 - local_12) / 2;
        *piVar6 = *piVar6 - local_4;
        piVar6[-1] = piVar6[-1] + local_4;
      }
      pcVar2 = (char *)param_5;
      param_5 = (char *)CONCAT22(param_5._2_2_,(char *)param_5 + 1);
      pcVar10 = param_5;
      *pcVar3 = *pcVar7;
      uVar8 = 0x1000;
      iVar4 = FUN_1000_3b06(*pcVar7);
      if (iVar4 != 0) {
        param_5 = (char *)CONCAT22(param_5._2_2_,pcVar2 + 2);
        *pcVar10 = pcVar7[1];
        piVar6[1] = *piVar6;
        local_10 = local_10 + *piVar6;
        piVar6 = piVar6 + 1;
        local_e = local_e + 1;
      }
      piVar6 = piVar6 + 1;
    }
    else {
      uVar8 = 0x1190;
      uVar9 = GETTEXTEXTENT(0x1190,pcVar7 + (local_12 - (int)local_16),local_16,local_14);
      local_4 = ((int)uVar9 - local_37) + local_18;
      local_24 = uVar9;
      if (local_12 == 0) {
        uVar8 = 0x1008;
        local_4 = FUN_1008_09a0(local_4,param_8,(int *)param_7,param_7._2_2_,param_6,local_1a);
      }
      if ((piVar6 == param_3) && (local_a == param_4)) {
        local_1e = local_1e + (local_4 - local_10);
      }
      else {
        piVar6[-1] = piVar6[-1] + (local_4 - local_10);
      }
      local_10 = local_4;
      local_18 = local_4;
      local_16 = pcVar7 + 1;
      local_14 = local_6;
    }
    pcVar10 = (char *)ANSINEXT(uVar8,pcVar7);
    local_e = local_e + 1;
    uVar9 = local_30;
    uVar1 = local_28;
  } while( true );
}



/* ==== FUN_1008_0d06 @ 1008:0d06 ==== 
 * signature: undefined __stdcall16far FUN_1008_0d06(undefined4 * param_1, undefined2 param_2)
 * body: 1008:0d06-1008:0d38
 */

void __stdcall16far FUN_1008_0d06(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x7c);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_0d3a @ 1008:0d3a ==== 
 * signature: int __stdcall16far FUN_1008_0d3a(undefined4 param_1, int * param_2, int param_3, uint param_4, char * param_5, int param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, int param_11)
 * body: 1008:0d3a-1008:0ee8
 */

int __stdcall16far
FUN_1008_0d3a(undefined4 param_1,int *param_2,int param_3,uint param_4,char *param_5,int param_6,
             undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10,
             int param_11)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined1 local_2c [18];
  int local_1a [2];
  int local_16;
  int *local_14;
  int local_12;
  char *local_10;
  int local_e;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  local_12 = 0;
  local_14 = (int *)0x0;
  pcVar3 = (char *)0x0;
  local_e = 0;
  if ((param_2 == (int *)0x0) && (param_3 == 0)) {
    local_10 = (char *)0x0;
    if (param_4 == 0) {
      return 1;
    }
    FUN_1000_5026(&local_36);
    uVar4 = CATCH(0x1000,local_2c);
    iVar1 = (int)((ulong)uVar4 >> 0x10);
    if ((int)uVar4 != 0) {
      local_10 = (char *)local_34;
      local_e = local_32;
      local_c._0_2_ = local_14;
      local_c._2_2_ = local_12;
      local_6._2_2_ = local_12;
      local_6._0_2_ = local_14;
      FUN_1008_9da4(local_14,local_12);
      local_6._2_2_ = 0;
      FUN_1000_504a();
      return local_6._2_2_;
    }
    local_14 = (int *)FUN_1008_9db6(param_4 * 2);
    local_12 = iVar1;
    pcVar3 = (char *)FUN_1008_9db6(param_4);
    param_2 = local_14;
    local_10 = pcVar3;
    local_e = iVar1;
    FUN_1000_504a();
    unaff_CS = 0x1008;
    FUN_1008_09da(param_1,(int *)CONCAT22(unaff_SS,&local_16),param_2,local_12,
                  (char *)CONCAT22(local_e,pcVar3),0,(int *)0x0,0,0,
                  (uint *)CONCAT22(unaff_SS,&param_4),param_5,param_6,
                  (int *)CONCAT22(unaff_SS,&param_11),(int *)CONCAT22(unaff_SS,local_1a));
    param_3 = local_12;
    param_6 = local_e;
    param_5 = pcVar3;
    local_14 = param_2;
  }
  local_10 = pcVar3;
  iVar1 = EXTTEXTOUT(unaff_CS,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     param_10,param_11);
  local_8 = iVar1;
  if ((iVar1 != 0) &&
     (uVar2 = GETTEXTALIGN(0x1190,*(undefined2 *)((int)param_1 + 6)), (uVar2 & 1) != 0)) {
    local_c = GETCURRENTPOSITION(0x1190,*(undefined2 *)((int)param_1 + 4));
    local_6 = local_c;
    FUN_1008_49dc(param_1,(int)((ulong)local_c >> 0x10),(int)local_c - local_16,
                  (int *)CONCAT22(unaff_SS,local_1a));
  }
  local_c._0_2_ = local_14;
  local_c._2_2_ = local_12;
  local_6._2_2_ = local_12;
  local_6._0_2_ = local_14;
  FUN_1008_9da4(local_14,local_12);
  local_c._0_2_ = (int *)local_10;
  local_c._2_2_ = local_e;
  local_6._2_2_ = local_e;
  local_6._0_2_ = (int *)local_10;
  FUN_1008_9da4(local_10,local_e);
  return iVar1;
}



/* ==== FUN_1008_0eea @ 1008:0eea ==== 
 * signature: int * __stdcall16far FUN_1008_0eea(undefined4 * param_1, int param_2, int * param_3, undefined2 param_4, uint param_5, uint param_6, char * param_7, undefined2 param_8, undefined2 param_9, int param_10, int * param_11)
 * body: 1008:0eea-1008:10a1
 */

int * __stdcall16far
FUN_1008_0eea(undefined4 *param_1,int param_2,int *param_3,undefined2 param_4,uint param_5,
             uint param_6,char *param_7,undefined2 param_8,undefined2 param_9,int param_10,
             int *param_11)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined1 local_32 [18];
  undefined2 local_20 [2];
  int local_1c;
  int local_1a;
  int local_18;
  uint local_16;
  int *local_14;
  int local_12;
  int *local_10;
  int local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if ((int)param_6 < 1) {
    ((int *)param_11)[1] = 0;
    *param_11 = 0;
  }
  else {
    local_12 = 0;
    local_14 = (int *)0x0;
    local_6._2_2_ = 0;
    local_6._0_2_ = (char *)0x0;
    FUN_1000_5026(&local_3c);
    uVar5 = CATCH(0x1000,local_32);
    iVar4 = (int)((ulong)uVar5 >> 0x10);
    if ((int)uVar5 == 0) {
      local_14 = (int *)FUN_1008_9db6(param_6 * 2);
      local_12 = iVar4;
      local_6._0_2_ = (char *)FUN_1008_9db6(param_6);
      local_6._2_2_ = iVar4;
      FUN_1000_504a();
      piVar2 = local_14;
      local_16 = param_6;
      FUN_1008_09da(param_1,(int *)CONCAT22(unaff_SS,&local_18),local_14,local_12,
                    (char *)CONCAT22(local_6._2_2_,(char *)local_6),param_2,
                    (int *)CONCAT22(param_4,param_3),param_5,1,(uint *)CONCAT22(unaff_SS,&local_16),
                    param_7,param_8,(int *)CONCAT22(unaff_SS,&param_10),
                    (int *)CONCAT22(unaff_SS,&local_1c));
      puVar1 = (undefined2 *)((int)*param_1 + 0x7c);
      local_c = (*(code *)*puVar1)(0x1008,param_1,piVar2,local_12,local_16,(char *)local_6,
                                   local_6._2_2_,0,0,0,param_9,param_10);
      local_10 = piVar2;
      local_e = local_12;
      local_a._2_2_ = local_12;
      local_a._0_2_ = piVar2;
      local_14 = piVar2;
      FUN_1008_9da4(piVar2,local_12);
      local_10 = (int *)(char *)local_6;
      local_e = local_6._2_2_;
      local_a._2_2_ = local_6._2_2_;
      local_a._0_2_ = (int *)(char *)local_6;
      FUN_1008_9da4((char *)local_6,local_6._2_2_);
      if ((local_c != 0) &&
         (uVar3 = GETTEXTALIGN(0x1008,*(undefined2 *)((int)(undefined4 *)param_1 + 6)),
         (uVar3 & 1) != 0)) {
        local_a = GETCURRENTPOSITION(0x1190,*(undefined2 *)((undefined4 *)param_1 + 1));
        local_6 = local_a;
        FUN_1008_49dc(param_1,(int)((ulong)local_a >> 0x10),(int)local_a - local_18,
                      (undefined2 *)CONCAT22(unaff_SS,local_20));
      }
      *param_11 = local_1c;
      ((int *)param_11)[1] = local_1a;
    }
    else {
      local_a._0_2_ = (int *)local_3a;
      local_a._2_2_ = local_38;
      local_10 = local_14;
      local_e = local_12;
      local_6._2_2_ = local_12;
      local_6._0_2_ = (char *)local_14;
      FUN_1008_9da4(local_14,local_12);
      ((int *)param_11)[1] = 0;
      *param_11 = 0;
      FUN_1000_504a();
    }
  }
  return param_11;
}



/* ==== FUN_1008_10a2 @ 1008:10a2 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_10a2(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1008:10a2-1008:10f2
 */

undefined2 __stdcall16far
FUN_1008_10a2(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  
  uVar3 = *(undefined2 *)(param_1 + 4);
  uVar1 = DRAWTEXT(unaff_CS,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar2 = GETCURRENTPOSITION(0x1190,*(undefined2 *)(param_1 + 4),uVar3);
  MOVETO(0x1190,(int)((ulong)uVar2 >> 0x10),(int)uVar2);
  return uVar1;
}



/* ==== FUN_1008_10f4 @ 1008:10f4 ==== 
 * signature: undefined __stdcall16far FUN_1008_10f4(undefined4 * param_1, undefined2 param_2)
 * body: 1008:10f4-1008:111c
 */

void __stdcall16far FUN_1008_10f4(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 100);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_111e @ 1008:111e ==== 
 * signature: undefined2 __stdcall16far FUN_1008_111e(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, int param_8)
 * body: 1008:111e-1008:11a1
 */

undefined2 __stdcall16far
FUN_1008_111e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,int param_8)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (((param_8 < 3) || (SBORROW2(param_8,3))) ||
     ((param_8 != 8 && 4 < param_8 + -3 &&
      ((param_8 + -8 < 4 ||
       ((param_8 != 0xe && 0 < param_8 + -0xd &&
        ((param_8 + -0xf < 1 ||
         ((param_8 != 0x12 && 0 < param_8 + -0x11 &&
          ((param_8 + -0x13 < 1 ||
           ((param_8 != 0x18 && 3 < param_8 + -0x14 &&
            ((param_8 + -0x19 < 1 ||
             ((param_8 != 0x20 && 5 < param_8 + -0x1a &&
              ((param_8 + -0x21 < 1 ||
               ((param_8 != 0x23 && 0 < param_8 + -0x22 &&
                ((param_8 + -0x23 < 0xdd ||
                 ((param_8 != 0x103 && 2 < param_8 + -0x100 &&
                  ((param_8 + -0x103 < 0x1fd ||
                   (((param_8 != 0x304 && 3 < param_8 + -0x300 && (param_8 != 0x1007)) &&
                    ((param_8 + -0x1008 < 1 || (1 < param_8 + -0x1009)))))))))))))))))))))))))))))))
      ))) {
    uVar1 = 0;
  }
  else {
    uVar1 = ESCAPE(unaff_CS,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar1;
}



/* ==== FUN_1008_11a2 @ 1008:11a2 ==== 
 * signature: undefined __stdcall16far FUN_1008_11a2(int param_1, undefined2 param_2, int param_3)
 * body: 1008:11a2-1008:133a
 */

/* WARNING: Removing unreachable block (ram,0x10081275) */
/* WARNING: Removing unreachable block (ram,0x100812d1) */

void __stdcall16far FUN_1008_11a2(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  uint local_6;
  int local_4;
  
  if (param_3 != 0) {
    uVar8 = *(undefined2 *)(param_1 + 6);
    uVar2 = GETVIEWPORTEXT();
    *(undefined2 *)(param_1 + 0x1e) = (int)uVar2;
    *(undefined2 *)(param_1 + 0x20) = (int)((ulong)uVar2 >> 0x10);
    uVar2 = GETWINDOWEXT(0x1190,*(undefined2 *)(param_1 + 6),uVar8);
    *(undefined2 *)(param_1 + 0x1a) = (int)uVar2;
    *(undefined2 *)(param_1 + 0x1c) = (int)((ulong)uVar2 >> 0x10);
    while ((((-0x4000 < *(int *)(param_1 + 0x1a) && (*(int *)(param_1 + 0x1a) < 0x4000)) &&
            (-0x4000 < *(int *)(param_1 + 0x1e))) && (*(int *)(param_1 + 0x1e) < 0x4000))) {
      *(int *)(param_1 + 0x1a) = *(int *)(param_1 + 0x1a) << 1;
      *(int *)(param_1 + 0x1e) = *(int *)(param_1 + 0x1e) << 1;
    }
    while (((-0x4000 < *(int *)(param_1 + 0x1c) && (*(int *)(param_1 + 0x1c) < 0x4000)) &&
           ((-0x4000 < *(int *)(param_1 + 0x20) && (*(int *)(param_1 + 0x20) < 0x4000))))) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) << 1;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) << 1;
    }
    uVar7 = *(uint *)(param_1 + 10);
    iVar5 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 6);
    iVar6 = DAT_1010_159e;
    iVar1 = GETDEVICECAPS(0x1190,0x58);
    uVar3 = FUN_1008_1542(iVar1,iVar4,iVar5,iVar6,uVar7);
    while( true ) {
      local_6 = (uint)uVar3;
      if (((-0x10001 < (long)uVar3) && ((uVar3 < 0x80000000 || (0x7fff < local_6)))) &&
         ((long)uVar3 < 0x8000)) break;
      uVar3 = CONCAT22((int)((long)uVar3 >> 0x11),
                       (int)(CONCAT12((uVar3 & 0x10000) != 0,local_6) >> 1));
      *(int *)(param_1 + 0x1a) = *(int *)(param_1 + 0x1a) >> 1;
    }
    *(uint *)(param_1 + 0x1e) = local_6;
    uVar7 = *(uint *)(param_1 + 10);
    iVar5 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 6);
    unaff_CS = 0x1190;
    iVar6 = DAT_1010_15a0;
    iVar1 = GETDEVICECAPS(0x1190,0x5a);
    uVar3 = FUN_1008_1542(iVar1,iVar4,iVar5,iVar6,uVar7);
    while( true ) {
      local_6 = (uint)uVar3;
      if ((-0x10001 < (long)uVar3) &&
         (((uVar3 < 0x80000000 || (0x7fff < local_6)) && ((long)uVar3 < 0x8000)))) break;
      uVar3 = CONCAT22((int)((long)uVar3 >> 0x11),
                       (int)(CONCAT12((uVar3 & 0x10000) != 0,local_6) >> 1));
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) >> 1;
    }
    *(uint *)(param_1 + 0x20) = local_6;
  }
  if (*(int *)(param_1 + 4) != 0) {
    SETMAPMODE(unaff_CS,8);
    SETWINDOWEXT(0x1190,*(undefined2 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1a));
    SETVIEWPORTEXT(0x1190,*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x1e));
    FUN_1008_133c(CONCAT22(param_2,param_1));
  }
  return;
}



/* ==== FUN_1008_133c @ 1008:133c ==== 
 * signature: undefined __stdcall16far FUN_1008_133c(undefined4 param_1)
 * body: 1008:133c-1008:13bd
 */

void __stdcall16far FUN_1008_133c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 6) != 0) && (*(int *)(iVar1 + 4) != 0)) {
    uVar5 = *(undefined2 *)(iVar1 + 6);
    local_6 = GETVIEWPORTORG();
    FUN_1008_1486(iVar1,uVar2,(uint *)&local_6,unaff_SS);
    local_6._0_2_ = (uint)local_6 + *(int *)(iVar1 + 0x12);
    local_6._2_2_ = local_6._2_2_ + *(int *)(iVar1 + 0x14);
    uVar4 = *(undefined2 *)(iVar1 + 4);
    SETVIEWPORTORG(0x1008,local_6._2_2_,(uint)local_6);
    uVar3 = GETWINDOWORG(0x1190,*(undefined2 *)(iVar1 + 6),uVar4,uVar5);
    SETWINDOWORG(0x1190,(int)((ulong)uVar3 >> 0x10),(int)uVar3);
  }
  return;
}



/* ==== FUN_1008_13be @ 1008:13be ==== 
 * signature: undefined __stdcall16far FUN_1008_13be(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:13be-1008:13e1
 */

void __stdcall16far
FUN_1008_13be(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *(undefined2 *)(param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 0x14) = param_4;
  FUN_1008_133c(CONCAT22(param_2,param_1));
  return;
}



/* ==== FUN_1008_13e2 @ 1008:13e2 ==== 
 * signature: undefined __stdcall16far FUN_1008_13e2(int param_1, undefined2 param_2)
 * body: 1008:13e2-1008:1485
 */

void __stdcall16far FUN_1008_13e2(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint local_6;
  int local_4;
  
  iVar1 = GETDEVICECAPS(unaff_CS,10);
  local_6 = GETDEVICECAPS(0x1190,8);
  local_4 = iVar1;
  FUN_1008_1486(param_1,param_2,&local_6,unaff_SS);
  SETMAPMODE(0x1008,1);
  SETWINDOWORG(0x1190,0,0);
  SETVIEWPORTORG(0x1190,*(undefined2 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0x12));
  INTERSECTCLIPRECT(0x1190,local_4 + 2,local_6 + 2,0xffff,0xffff);
  FUN_1008_11a2(param_1,param_2,0);
  return;
}



/* ==== FUN_1008_1486 @ 1008:1486 ==== 
 * signature: undefined __stdcall16far FUN_1008_1486(int param_1, undefined2 param_2, uint * param_3, undefined2 param_4)
 * body: 1008:1486-1008:1541
 */

/* WARNING: Removing unreachable block (ram,0x100814e7) */
/* WARNING: Removing unreachable block (ram,0x1008152d) */

void __stdcall16far FUN_1008_1486(int param_1,undefined2 param_2,uint *param_3,undefined2 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined2 uVar5;
  
  uVar5 = *(undefined2 *)(param_1 + 6);
  uVar2 = GETVIEWPORTEXT();
  uVar3 = GETWINDOWEXT(0x1190,*(undefined2 *)(param_1 + 6),uVar5);
  uVar4 = FUN_1008_1542(*(int *)(param_1 + 0x1a),(int)uVar2,*(int *)(param_1 + 0x1e),(int)uVar3,
                        *param_3);
  uVar1 = (uint)uVar4;
  if ((uVar4 < 0x80000000) || ((-0x10001 < (long)uVar4 && (0x7fff < uVar1)))) {
    if (0x7fff < (long)uVar4) {
      uVar1 = 0x7fff;
    }
    *param_3 = uVar1;
  }
  else {
    *param_3 = 0x8000;
  }
  uVar4 = FUN_1008_1542(*(int *)(param_1 + 0x1c),(int)((ulong)uVar2 >> 0x10),
                        *(int *)(param_1 + 0x20),(int)((ulong)uVar3 >> 0x10),param_3[1]);
  uVar1 = (uint)uVar4;
  if ((uVar4 < 0x80000000) || ((-0x10001 < (long)uVar4 && (0x7fff < uVar1)))) {
    if (0x7fff < (long)uVar4) {
      uVar1 = 0x7fff;
    }
    param_3[1] = uVar1;
  }
  else {
    param_3[1] = 0x8000;
  }
  return;
}



/* ==== FUN_1008_1542 @ 1008:1542 ==== 
 * signature: undefined4 __stdcall16near FUN_1008_1542(int param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: 1008:1542-1008:1669
 */

undefined4 FUN_1008_1542(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  ulong uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined4 uVar10;
  ulong uVar11;
  uint local_e;
  uint local_c;
  undefined4 local_a;
  int local_6;
  uint local_4;
  
  uVar1 = (long)param_3 * (long)param_4;
  iVar6 = (int)(uVar1 >> 0x10);
  iVar5 = (int)uVar1;
  uVar11 = (long)param_1 * (long)param_2;
  uVar4 = uVar1;
  if ((long)uVar1 < 0) {
    uVar4 = CONCAT22(-(iVar6 + (uint)(iVar5 != 0)),-iVar5);
  }
  iVar7 = 0;
  while( true ) {
    local_6 = (int)uVar4;
    if (uVar4 == 0) break;
    uVar4 = CONCAT22((int)((long)uVar4 >> 0x11),(int)(CONCAT12((uVar4 & 0x10000) != 0,local_6) >> 1)
                    );
    iVar7 = iVar7 + 1;
  }
  local_6 = (param_5 ^ (int)param_5 >> 0xf) - ((int)param_5 >> 0xf);
  iVar8 = 0;
  for (local_4 = local_6 >> 0xf; local_4 != 0 || local_6 != 0; local_4 = (int)local_4 >> 1) {
    local_6 = (int)(CONCAT12((local_4 & 1) != 0,local_6) >> 1);
    iVar8 = iVar8 + 1;
  }
  iVar7 = iVar7 + iVar8;
  if ((long)uVar11 < 0) {
    uVar11 = CONCAT22(-((int)(uVar11 >> 0x10) + (uint)((int)uVar11 != 0)),-(int)uVar11);
    uVar1 = CONCAT22(-(iVar6 + (uint)(iVar5 != 0)),-iVar5);
  }
  while( true ) {
    local_a._2_2_ = (int)(uVar1 >> 0x10);
    local_a._0_2_ = (uint)uVar1;
    local_c = (uint)(uVar11 >> 0x10);
    local_e = (uint)uVar11;
    uVar4 = uVar1;
    if (iVar7 < 0x20) break;
    uVar2 = (undefined2)(CONCAT12((uVar1 & 0x10000) != 0,(uint)local_a) >> 1);
    uVar4 = CONCAT22(local_a._2_2_ >> 1,uVar2);
    uVar3 = (undefined2)(CONCAT12((uVar11 & 0x10000) != 0,local_e) >> 1);
    uVar11 = CONCAT22((int)local_c >> 1,uVar3);
    iVar5 = iVar7 + -2;
    if (iVar7 + -1 < 0x20) break;
    uVar2 = (undefined2)(CONCAT12((local_a._2_2_ >> 1 & 1U) != 0,uVar2) >> 1);
    uVar4 = CONCAT22(local_a._2_2_ >> 2,uVar2);
    uVar1 = CONCAT22(local_a._2_2_ >> 2,uVar2);
    uVar2 = (undefined2)(CONCAT12(((int)local_c >> 1 & 1U) != 0,uVar3) >> 1);
    uVar11 = CONCAT22((int)local_c >> 2,uVar2);
    iVar7 = iVar7 + -3;
    if (iVar5 < 0x20) break;
    param_5 = (int)param_5 >> 1;
    uVar11 = CONCAT22((int)local_c >> 3,(int)(CONCAT12(((int)local_c >> 2 & 1U) != 0,uVar2) >> 1));
  }
  local_a = uVar4;
  FUN_1008_a6da((uint *)&local_a,param_5,(int)param_5 >> 0xf);
  local_c = (uint)(uVar11 >> 0x10);
  local_e = (uint)uVar11;
  if (uVar11 == 0) {
    if ((long)local_a < 0) {
      uVar10 = 0x80000000;
    }
    else {
      uVar10 = 0x7ffffff;
    }
  }
  else {
    lVar9 = FUN_1008_a602(local_e,local_c,2,0);
    uVar10 = FUN_1008_a602((uint)(lVar9 + local_a),(uint)(lVar9 + local_a >> 0x10),(uint)uVar11,
                           (uint)(uVar11 >> 0x10));
  }
  return uVar10;
}



/* ==== FUN_1008_166a @ 1008:166a ==== 
 * signature: undefined __cdecl16far FUN_1008_166a(void)
 * body: 1008:166a-1008:166f
 */

void __cdecl16far FUN_1008_166a(void)

{
  FUN_1008_00e2();
  return;
}



/* ==== FUN_1008_1670 @ 1008:1670 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_1670(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:1670-1008:169b
 */

undefined4 * __stdcall16far FUN_1008_1670(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_0202(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_169c @ 1008:169c ==== 
 * signature: bool __stdcall16far FUN_1008_169c(void)
 * body: 1008:169c-1008:16e2
 */

bool __stdcall16far FUN_1008_169c(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  while ((*(int *)&DAT_1010_0430 == 0 &&
         (iVar1 = PEEKMESSAGE(unaff_CS,0,0,0,0,local_14,unaff_SS), iVar1 != 0))) {
    unaff_CS = 0x1000;
    iVar1 = FUN_1000_43c4((undefined4 *)*(undefined2 *)&DAT_1010_049a,*(undefined2 *)&DAT_1010_049c)
    ;
    if (iVar1 == 0) {
      return false;
    }
  }
  return *(int *)&DAT_1010_0430 == 0;
}



/* ==== FUN_1008_16e4 @ 1008:16e4 ==== 
 * signature: undefined __stdcall16far FUN_1008_16e4(undefined4 * param_1, undefined2 param_2)
 * body: 1008:16e4-1008:1719
 */

void __stdcall16far FUN_1008_16e4(undefined4 *param_1,undefined2 param_2)

{
  SETWINDOWTEXT();
  FUN_1000_387c(param_1,param_2,0,0);
  FUN_1000_36d2(param_1,param_2);
  return;
}



/* ==== FUN_1008_171a @ 1008:171a ==== 
 * signature: undefined __stdcall16far FUN_1008_171a(void)
 * body: 1008:171a-1008:1731
 */

void __stdcall16far FUN_1008_171a(void)

{
  DAT_1010_0430 = 1;
  FUN_1000_3780();
  return;
}



/* ==== FUN_1008_1732 @ 1008:1732 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_1732(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:1732-1008:1829
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
FUN_1008_1732(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (*(int *)(param_3 + 1) == 0) {
    uVar1 = *(undefined4 *)((int)*param_3 + 0x28);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    *(undefined2 *)(iVar2 + 0x10) = *(undefined2 *)(iVar2 + 0x14);
    uVar1 = *(undefined4 *)((int)*param_3 + 0x28);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    *(undefined2 *)(iVar2 + 0x12) = *(undefined2 *)(iVar2 + 0x16);
    iVar2 = FUN_1008_3bee(_DAT_1010_049a,*(undefined4 **)param_3,*(undefined2 *)((int)param_3 + 2));
    if (iVar2 != 1) {
      return 0;
    }
  }
  else {
    uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar2 = (int)*param_3;
    iVar2 = FUN_1008_39e4(DAT_1010_049a,(int)((ulong)_DAT_1010_049a >> 0x10),
                          CONCAT22(*(undefined2 *)(iVar2 + 0x2a),*(undefined2 *)(iVar2 + 0x28)));
    if ((iVar2 == 0) &&
       (iVar2 = FUN_1008_3bee(_DAT_1010_049a,*(undefined4 **)param_3,
                              *(undefined2 *)((int)param_3 + 2)), iVar2 != 0)) {
      return 0;
    }
    uVar1 = *(undefined4 *)((int)*param_3 + 0x28);
    if ((*(int *)((int)uVar1 + 10) == 0) &&
       (iVar2 = FUN_1000_624e(CONCAT22(*(undefined2 *)((int)param_3 + 2),*(undefined2 *)param_3)),
       iVar2 == 0)) {
      return 0;
    }
    uVar1 = *(undefined4 *)((int)*param_3 + 0x28);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    *(undefined2 *)(iVar2 + 0x10) = *(undefined2 *)(iVar2 + 0x14);
    uVar1 = *(undefined4 *)((int)*param_3 + 0x28);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    *(undefined2 *)(iVar2 + 0x12) = *(undefined2 *)(iVar2 + 0x16);
  }
  *(undefined2 *)((int)param_3 + 10) = *(undefined2 *)((int)_DAT_1010_049a + 0x92);
  FUN_1000_3a28((int *)(param_3 + 3),param_4,0xf044);
  return 1;
}



/* ==== FUN_1008_182a @ 1008:182a ==== 
 * signature: undefined __stdcall16far FUN_1008_182a(undefined4 * param_1)
 * body: 1008:182a-1008:1c6e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1008_182a(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_d4 [80];
  undefined4 local_84;
  undefined2 local_70;
  int local_5c [3];
  int local_56;
  uint local_54;
  undefined1 local_44 [8];
  undefined2 local_3c;
  int local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined4 local_32;
  undefined2 local_2c;
  undefined2 local_2a;
  int local_28;
  undefined2 local_26;
  int local_20;
  undefined2 local_1e;
  int local_18;
  undefined2 local_16;
  int local_14;
  int local_10 [2];
  int local_c;
  undefined4 local_a;
  uint local_6;
  int local_4;
  
  FUN_1008_1c70((undefined4 *)local_5c,unaff_SS);
  puVar1 = (undefined2 *)((int)*param_1 + 0x9c);
  iVar2 = (*(code *)*puVar1)(0x1008,param_1,local_5c);
  if (iVar2 != 0) {
    FUN_1008_4026((undefined2 *)&local_32,unaff_SS);
    uVar7 = *(undefined4 *)((int)local_5c._0_4_ + 0x28);
    FUN_1008_407e(&local_32,unaff_SS,*(uint *)((int)uVar7 + 10));
    local_2a = 1;
    puVar1 = (undefined2 *)((int)*param_1 + 0xa0);
    (*(code *)*puVar1)(0x1008,param_1,local_5c);
    FUN_1000_33b0((undefined2 *)&local_84,unaff_SS);
    local_84._0_2_ = 0xe79c;
    local_84._2_2_ = 0x1008;
    FUN_1000_3420(&local_84,unaff_SS,(int)(undefined4 *)param_1,param_1._2_2_,0x7802,0);
    DAT_1010_0430 = 0;
    FUN_1000_0e1e((undefined4 *)&local_18,unaff_SS,
                  (int *)(*(int *)((undefined4 *)param_1 + 7) + 0x14),
                  *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e));
    uVar10 = local_70;
    SETDLGITEMTEXT(0x1000,local_18,local_16,0xc9);
    uVar7 = *(undefined4 *)((int)local_5c._0_4_ + 0x28);
    uVar7 = GLOBALLOCK(0x1190,*(undefined2 *)((int)uVar7 + 8),uVar10);
    local_4 = (int)((ulong)uVar7 >> 0x10);
    FUN_1000_0f2c((undefined4 *)&local_20,unaff_SS,(char *)((int)uVar7 + *(int *)((int)uVar7 + 2)),
                  local_4);
    uVar10 = local_70;
    SETDLGITEMTEXT(0x1000,local_20,local_1e,0xca);
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_20));
    FUN_1000_0e00(&local_28,unaff_SS);
    uVar7 = *(undefined4 *)((int)local_5c._0_4_ + 0x28);
    uVar7 = GLOBALLOCK(0x1000,*(undefined2 *)((int)uVar7 + 8),uVar10);
    local_4 = (int)((ulong)uVar7 >> 0x10);
    FUN_1000_0f2c((undefined4 *)&local_20,unaff_SS,(char *)((int)uVar7 + *(int *)((int)uVar7 + 4)),
                  local_4);
    FUN_1000_b772(local_20,local_1e,0xf040,&local_28,unaff_SS);
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_20));
    SETDLGITEMTEXT(0x1000,local_28,local_26,0xcb);
    SHOWWINDOW(0x1190,5);
    FUN_1008_4242(&local_32,unaff_SS,0x169c,0x1008);
    uVar10 = local_70;
    if (0x1f < local_14) {
      FUN_1000_119e((undefined4 *)CONCAT22(unaff_SS,&local_18),0x1f);
      uVar10 = local_70;
    }
    local_3c = 10;
    local_3a = local_18;
    local_38 = local_16;
    local_34 = 0;
    local_36 = 0;
    iVar2 = FUN_1008_418c((undefined4 *)CONCAT22(unaff_SS,&local_32),(int)&local_3c,unaff_SS);
    if (iVar2 == -1) {
      FUN_1000_adae(0xffff,0,0xf106);
    }
    else {
      if (DAT_1010_049c == 0 && DAT_1010_049a == (int *)0x0) {
        uVar7 = 0;
      }
      else {
        local_4 = DAT_1010_049a[1];
        local_c = DAT_1010_049c;
        uVar7 = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x6c))
                          (0x1008,DAT_1010_049a,DAT_1010_049c,uVar10);
      }
      local_a._2_2_ = (int)((ulong)uVar7 >> 0x10);
      local_a._0_2_ = (int)uVar7;
      uVar10 = *(undefined2 *)((int)local_a + 0x14);
      uVar6 = 0x1190;
      local_a = uVar7;
      ENABLEWINDOW(0x1008,0);
      uVar4 = SUB42(local_5c._0_4_,2);
      iVar2 = (int)local_5c._0_4_;
      local_6 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x12);
      uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x28) >> 0x10);
      iVar3 = (int)*(undefined4 *)(iVar2 + 0x28);
      local_54 = *(uint *)(iVar3 + 0x10);
      if (local_6 < *(uint *)(iVar3 + 0x14)) {
        local_6 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x14);
      }
      if (*(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x16) < local_6) {
        local_6 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x16);
      }
      if (local_54 < *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x14)) {
        local_54 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x14);
      }
      if (*(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x16) < local_54) {
        local_54 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x16);
      }
      if (local_6 < local_54) {
        local_a._2_2_ = -1;
      }
      else {
        local_a._2_2_ = 1;
      }
      if (local_6 != 0xffff) {
        local_6 = local_6 + local_a._2_2_;
      }
      local_4 = 0;
      while (((local_4 == 0 && (local_6 != local_54)) &&
             (puVar1 = (undefined2 *)((int)*param_1 + 0x88),
             (*(code *)*puVar1)(uVar6,param_1,local_5c), local_56 != 0))) {
        uVar5 = GETDEVICECAPS(uVar6,10);
        uVar9 = 0;
        uVar8 = 0;
        uVar4 = local_2c;
        uVar6 = GETDEVICECAPS(0x1190,8);
        SETRECT(0x1190,uVar5,uVar6,uVar4,uVar8,uVar9);
        DPTOLP(0x1190,2,local_44,unaff_SS);
        FUN_1000_0e00(local_10,unaff_SS);
        FUN_1000_3a28(local_10,unaff_SS,0xf043);
        _WSPRINTF(0x1000,local_d4);
        SETDLGITEMTEXT(0x1190,local_d4,unaff_SS,0xcc);
        FUN_1008_41e8();
        puVar1 = (undefined2 *)((int)*param_1 + 0xa4);
        (*(code *)*puVar1)(0x1008,param_1,local_5c);
        iVar2 = FUN_1008_4208();
        if (iVar2 < 0) {
          local_4 = 1;
        }
        uVar6 = 0x1000;
        FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_10));
        local_54 = local_54 + local_a._2_2_;
      }
      if (local_4 == 0) {
        uVar6 = 0x1008;
        FUN_1008_4284();
      }
      if (DAT_1010_049c == 0 && DAT_1010_049a == (int *)0x0) {
        local_a = 0;
      }
      else {
        local_4 = DAT_1010_049a[1];
        local_c = DAT_1010_049c;
        local_a = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x6c))
                            (uVar6,DAT_1010_049a,DAT_1010_049c,uVar10);
      }
      ENABLEWINDOW(uVar6,1);
      puVar1 = (undefined2 *)((int)*param_1 + 0xa8);
      (*(code *)*puVar1)(0x1190,param_1,local_5c);
      FUN_1000_1a6c((undefined4 *)CONCAT22(unaff_SS,&local_84));
    }
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_28));
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_18));
    FUN_1000_33ec((undefined2 *)&local_84,unaff_SS);
    FUN_1008_410a(&local_32,unaff_SS);
  }
  FUN_1008_1cfc((int *)CONCAT22(unaff_SS,local_5c));
  return;
}



/* ==== FUN_1008_1c70 @ 1008:1c70 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_1c70(undefined4 * param_1, undefined2 param_2)
 * body: 1008:1c70-1008:1cfa
 */

undefined4 * __stdcall16far FUN_1008_1c70(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  
  puVar4 = FUN_1000_0e00((undefined2 *)(param_1 + 3),param_2);
  iVar3 = (int)((ulong)puVar4 >> 0x10);
  puVar2 = (undefined2 *)FUN_1008_9db6(0x60);
  if (iVar3 == 0 && puVar2 == (undefined2 *)0x0) {
    puVar4 = (undefined2 *)0x0;
  }
  else {
    puVar4 = FUN_1000_6014(puVar2,iVar3,0,0,4,0x14,0);
  }
  *(undefined2 **)param_1 = (undefined2 *)puVar4;
  *(undefined2 *)((int)param_1 + 2) = (int)((ulong)puVar4 >> 0x10);
  uVar1 = *(undefined4 *)((int)*param_1 + 0x28);
  *(undefined2 *)((int)uVar1 + 0x14) = 1;
  uVar1 = *(undefined4 *)((int)*param_1 + 0x28);
  *(undefined2 *)((int)uVar1 + 0x16) = 0xffff;
  *(undefined2 *)(param_1 + 2) = 1;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 1;
  return (undefined4 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_1cfc @ 1008:1cfc ==== 
 * signature: undefined __stdcall16far FUN_1008_1cfc(int * param_1)
 * body: 1008:1cfc-1008:1d36
 */

void __stdcall16far FUN_1008_1cfc(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = ((int *)param_1)[1];
  if (iVar1 != 0 || (undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)*param_1 + 4);
    (*(code *)*puVar2)();
  }
  FUN_1000_0ebc((int *)CONCAT22(uVar3,(int *)param_1 + 6));
  return;
}



/* ==== FUN_1008_1d38 @ 1008:1d38 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_1d38(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:1d38-1008:1d63
 */

undefined2 * __stdcall16far FUN_1008_1d38(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_33ec(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_1d64 @ 1008:1d64 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_1d64(undefined2 * param_1, undefined2 param_2)
 * body: 1008:1d64-1008:1da5
 */

undefined2 * __stdcall16far FUN_1008_1d64(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xe900;
  param_1[2] = 2;
  param_1[3] = 0;
  param_1[6] = 0x2080;
  param_1[7] = 0x1008;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_1da6 @ 1008:1da6 ==== 
 * signature: undefined __stdcall16far FUN_1008_1da6(undefined2 param_1, int param_2)
 * body: 1008:1da6-1008:1e06
 */

void __stdcall16far FUN_1008_1da6(undefined2 param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int in_DX;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  
  iVar7 = 0x7803;
  uVar5 = 0x1010;
  iVar4 = 0x450;
  uVar6 = param_1;
  iVar2 = param_2;
  puVar1 = (undefined2 *)FUN_1008_9db6(0x12);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = FUN_1008_1d64(puVar1,in_DX);
  }
  iVar2 = FUN_1008_1e08(CONCAT22(param_2,param_1),puVar3,iVar4,uVar5,uVar6,iVar2,iVar7);
  if (iVar2 == 0) {
    FUN_1000_adae(0xffff,0,0xf109);
    FUN_1008_9da4((undefined2 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  }
  return;
}



/* ==== FUN_1008_1e08 @ 1008:1e08 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_1e08(undefined4 param_1, undefined4 param_2, int param_3, undefined2 param_4, undefined2 param_5, int param_6, int param_7)
 * body: 1008:1e08-1008:207e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
FUN_1008_1e08(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,int param_6,int param_7)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int extraout_DX;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  uint uVar16;
  undefined2 uVar17;
  undefined2 local_2a [2];
  undefined2 local_26;
  undefined2 local_24;
  undefined4 local_1e;
  undefined4 *local_1a;
  int local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 *local_6;
  int iStack_4;
  
  uVar5 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  puVar11 = (undefined4 *)*(undefined2 *)((int)_DAT_1010_049a + 0x1e);
  local_a._2_2_ = *(int *)((int)_DAT_1010_049a + 0x20);
  FUN_1008_a3b4((undefined2 *)CONCAT22(unaff_SS,local_2a),0,0x14);
  local_18 = local_a._2_2_;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  local_26 = *(undefined2 *)((int)param_1 + 0x1c);
  local_24 = *(undefined2 *)((int)param_1 + 0x1e);
  local_1a = puVar11;
  local_1e = param_1;
  puVar6 = (undefined4 *)FUN_1000_06aa(param_3,param_4);
  uVar5 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar1 = (undefined4 *)puVar6;
  _local_6 = (undefined4 *)CONCAT22(uVar5,local_6);
  if (puVar6 != (undefined4 *)0x0) {
    uVar17 = 1;
    *(int *)(puVar1 + 0x13) = (int)param_2;
    *(uint *)((int)puVar1 + 0x4e) = param_2._2_2_;
    uVar8 = CONCAT22((int)param_2,local_a._2_2_);
    puVar7 = (undefined2 *)((int)*puVar11 + 0x80);
    puVar10 = puVar11;
    uVar16 = param_2._2_2_;
    (*(code *)*puVar7)();
    iVar3 = extraout_DX;
    puVar2 = (undefined2 *)FUN_1008_9db6(0x32);
    local_e = (undefined4 *)CONCAT22(iVar3,puVar2);
    if (iVar3 == 0 && puVar2 == (undefined2 *)0x0) {
      puVar7 = (undefined2 *)0x0;
    }
    else {
      puVar7 = FUN_1000_a7fa(puVar2,iVar3);
    }
    *(undefined2 **)(puVar1 + 0x14) = (undefined2 *)puVar7;
    *(undefined2 *)((int)puVar1 + 0x52) = (int)((ulong)puVar7 >> 0x10);
    iVar3 = FUN_1000_a852(*(undefined4 **)(puVar1 + 0x14),*(undefined2 *)((int)puVar1 + 0x52),0xe802
                          ,0,param_7,0,(undefined4 *)CONCAT22(local_a._2_2_,puVar11));
    if (iVar3 == 0) {
      uVar15 = (ulong)param_2._2_2_;
      puVar7 = (undefined2 *)((int)*puVar11 + 0x80);
      iVar13 = local_a._2_2_;
      (*(code *)*puVar7)(0x1000,puVar11,local_a._2_2_,param_2,0,puVar10,uVar8,uVar16,uVar17);
      puVar10 = *(undefined4 **)(puVar1 + 0x14);
      iVar3 = *(int *)((int)puVar1 + 0x52);
      local_e = (undefined4 *)CONCAT22(iVar3,puVar10);
      if (iVar3 != 0 || puVar10 != (undefined4 *)0x0) {
        puVar7 = (undefined2 *)((int)*local_e + 4);
        (*(code *)*puVar7)(0x1000,puVar10,iVar3,1);
      }
      *(undefined2 *)((int)puVar1 + 0x4e) = 0;
      *(undefined2 *)(puVar1 + 0x13) = 0;
      local_a._2_2_ = iStack_4;
      if (iStack_4 == 0 && puVar1 == (undefined4 *)0x0) {
        return 0;
      }
      iVar3 = (int)*puVar1;
      puVar12 = puVar11;
      iVar14 = (int)param_2;
    }
    else {
      *(undefined2 *)((int)puVar1[0x14] + 0x1c) = 1;
      local_16 = 0;
      local_14 = 0;
      local_12 = 0;
      local_10 = 0;
      uVar15 = 0;
      iVar14 = 0;
      iVar13 = 0;
      puVar12 = (undefined4 *)0x5080;
      puVar2 = local_2a;
      puVar7 = (undefined2 *)((int)*puVar1 + 0x30);
      puVar10 = puVar1;
      iVar3 = iStack_4;
      iVar4 = (*(code *)*puVar7)();
      if (iVar4 != 0) {
        local_a = (undefined4 *)CONCAT22(local_a._2_2_,puVar11);
        _local_6 = (undefined4 *)CONCAT22(iStack_4,puVar1);
        uVar8 = FUN_1000_89f0((undefined4 *)CONCAT22(local_a._2_2_,puVar11));
        *(undefined2 *)((int)param_2 + 8) = (int)uVar8;
        *(undefined2 *)((int)param_2 + 10) = (int)((ulong)uVar8 >> 0x10);
        puVar7 = (undefined2 *)((int)*local_a + 0x74);
        puVar6 = local_a;
        uVar8 = (*(code *)*puVar7)();
        puVar9 = (undefined4 *)FUN_1000_89f0(uVar8);
        local_e = (undefined4 *)CONCAT22((int)((ulong)puVar9 >> 0x10),(undefined2 *)local_e);
        if (puVar9 != (undefined4 *)0x0) {
          puVar7 = (undefined2 *)((int)*puVar9 + 0x90);
          (*(code *)*puVar7)(0x1000,puVar9,puVar9,puVar9,0,puVar6,puVar10,iVar3,puVar2);
        }
        iVar3 = FUN_1008_2280((undefined4 *)_local_6,iStack_4,param_5,param_6);
        if (iVar3 == 0) {
          FUN_1008_2652((int)local_6,iStack_4);
        }
        else {
          puVar11 = (undefined4 *)local_a;
          FUN_1000_8a02(local_a,1,local_6,iStack_4);
          SENDMESSAGE(0x1000,0,0,1,0x363);
          uVar5 = local_a._2_2_;
          puVar7 = (undefined2 *)((int)*puVar11 + 0x78);
          (*(code *)*puVar7)(0x1190,puVar11,local_a._2_2_,1);
          UPDATEWINDOW(0x1190,*(undefined2 *)(puVar11 + 5));
        }
        return 1;
      }
      puVar7 = (undefined2 *)((int)*puVar11 + 0x80);
      (*(code *)*puVar7)();
      *(undefined2 *)((int)puVar1 + 0x4e) = 0;
      *(undefined2 *)(puVar1 + 0x13) = 0;
      local_e = (undefined4 *)CONCAT22(iStack_4,puVar1);
      if (iStack_4 == 0 && puVar1 == (undefined4 *)0x0) {
        return 0;
      }
      iVar3 = (int)*puVar1;
    }
    (*(code *)*(undefined2 *)(iVar3 + 4))(0x1000,puVar1,iStack_4,1,puVar12,iVar13,iVar14,uVar15);
  }
  return 0;
}



/* ==== FUN_1008_2080 @ 1008:2080 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_2080(void)
 * body: 1008:2080-1008:20a4
 */

undefined2 __stdcall16far FUN_1008_2080(void)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  
  uVar1 = GETDLGITEM(unaff_CS,0xe900);
  uVar2 = FUN_1000_1572(uVar1);
  FUN_1008_2652((int)uVar2,(int)((ulong)uVar2 >> 0x10));
  return 0;
}



/* ==== FUN_1008_20a6 @ 1008:20a6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_20a6(undefined2 * param_1, uint param_2)
 * body: 1008:20a6-1008:20c3
 */

undefined2 * __stdcall16far FUN_1008_20a6(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1008_20e0(param_1,param_2);
  }
  return puVar1;
}



/* ==== FUN_1008_20c4 @ 1008:20c4 ==== 
 * signature: undefined __cdecl16far FUN_1008_20c4(void)
 * body: 1008:20c4-1008:20d0
 */

void __cdecl16far FUN_1008_20c4(void)

{
  FUN_1000_076c(0x15e0,0x450,0x1010);
  return;
}



/* ==== FUN_1008_20d2 @ 1008:20d2 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_20d2(void)
 * body: 1008:20d2-1008:20d9
 */

undefined4 __stdcall16far FUN_1008_20d2(void)

{
  return 0x10100450;
}



/* ==== FUN_1008_20da @ 1008:20da ==== 
 * signature: undefined2 __stdcall16far FUN_1008_20da(void)
 * body: 1008:20da-1008:20df
 */

undefined2 __stdcall16far FUN_1008_20da(void)

{
  return 0x464;
}



/* ==== FUN_1008_20e0 @ 1008:20e0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_20e0(undefined2 * param_1, undefined2 param_2)
 * body: 1008:20e0-1008:2180
 */

undefined2 * __stdcall16far FUN_1008_20e0(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_1008_7314(param_1,param_2);
  FUN_1008_4026(param_1 + 0x21,param_2);
  iVar1 = 2;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = 0xe8d0;
  param_1[1] = 0x1008;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x47] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x2a] = param_1 + 0x2c;
  param_1[0x2b] = param_2;
  param_1[0x43] = 2;
  param_1[0x19] = 1;
  param_1[0x10] = 1;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_2182 @ 1008:2182 ==== 
 * signature: undefined __stdcall16far FUN_1008_2182(undefined2 * param_1, int param_2)
 * body: 1008:2182-1008:2239
 */

void __stdcall16far FUN_1008_2182(undefined2 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  
  *param_1 = 0xe8d0;
  param_1[1] = 0x1008;
  piVar1 = (int *)param_1[0x4c];
  iVar2 = param_1[0x4d];
  if (iVar2 != 0 || piVar1 != (int *)0x0) {
    FUN_1008_1cfc((int *)CONCAT22(iVar2,piVar1));
    FUN_1008_9da4(piVar1,iVar2);
  }
  FUN_1008_9da4(param_1[0x26],param_1[0x27]);
  puVar3 = (undefined4 *)param_1[0x1f];
  iVar2 = param_1[0x20];
  if (iVar2 != 0 || puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined2 *)((int)*puVar3 + 4);
    (*(code *)*puVar4)(0x1008,puVar3,iVar2);
  }
  if (param_1[0x47] != 0) {
    DESTROYCURSOR(0x1008);
  }
  FUN_1008_410a((undefined4 *)(param_1 + 0x21),param_2);
  FUN_1008_7360(param_1,param_2);
  return;
}



/* ==== FUN_1008_223a @ 1008:223a ==== 
 * signature: int __stdcall16far FUN_1008_223a(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:223a-1008:227f
 */

int __stdcall16far
FUN_1008_223a(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar2 = FUN_1008_6c66(param_1,param_2,(undefined4 *)CONCAT22(param_4,param_3));
  if (iVar2 == -1) {
    iVar2 = -1;
  }
  else {
    uVar4 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar3 = (int)*param_3;
    uVar1 = *(undefined2 *)(iVar3 + 0xe);
    *(undefined2 *)((int)param_1 + 0x36) = *(undefined2 *)(iVar3 + 0xc);
    *(undefined2 *)(param_1 + 0xe) = uVar1;
  }
  return iVar2;
}



/* ==== FUN_1008_2280 @ 1008:2280 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_2280(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1008:2280-1008:2563
 */

undefined2 __stdcall16far
FUN_1008_2280(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined4 local_e;
  
  *(undefined2 *)((int)param_1 + 0x3a) = param_3;
  *(int *)(param_1 + 0xf) = param_4;
  puVar3 = (undefined4 *)FUN_1008_9db6(0x20);
  if (param_4 == 0 && puVar3 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = FUN_1008_1c70(puVar3,param_4);
  }
  iVar5 = (int)((ulong)puVar8 >> 0x10);
  *(undefined4 **)(param_1 + 0x26) = (undefined4 *)puVar8;
  *(int *)((int)param_1 + 0x9a) = iVar5;
  *(undefined2 *)((int)*(undefined4 *)param_1[0x26] + 0x1c) = 0x7009;
  uVar2 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
  pbVar1 = (byte *)((int)uVar2 + 0xc);
  *pbVar1 = *pbVar1 | 0x40;
  uVar2 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
  pbVar1 = (byte *)((int)uVar2 + 0xd);
  *pbVar1 = *pbVar1 & 0xfe;
  *(undefined2 *)((int)param_1[0x26] + 4) = 1;
  puVar4 = (undefined2 *)FUN_1008_9db6(0x22);
  if (iVar5 == 0 && puVar4 == (undefined2 *)0x0) {
    puVar9 = (undefined2 *)0x0;
  }
  else {
    puVar9 = FUN_1008_00f8(puVar4,iVar5);
  }
  *(undefined2 *)((int)param_1 + 0x3e) = (undefined2 *)puVar9;
  *(int *)(param_1 + 0x10) = (int)((ulong)puVar9 >> 0x10);
  puVar9 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x3a) + 0x9c);
  iVar5 = (*(code *)*puVar9)(0x1008,*(undefined2 *)((int)param_1 + 0x3a),
                             *(undefined2 *)(param_1 + 0xf),*(undefined2 *)(param_1 + 0x26),
                             *(undefined2 *)((int)param_1 + 0x9a));
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
    puVar3 = (undefined4 *)((int)param_1 + 0x42);
    local_e = (undefined4 *)CONCAT22(param_2,puVar3);
    FUN_1008_407e(puVar3,param_2,*(uint *)((int)uVar2 + 10));
    uVar2 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
    puVar9 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x3e) + 0x14);
    (*(code *)*puVar9)(0x1008,*(undefined2 *)((int)param_1 + 0x3e),*(undefined2 *)(param_1 + 0x10),
                       *(undefined2 *)((int)uVar2 + 10));
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x3e) + 8) = 1;
    *(undefined2 *)((int)param_1 + 0x4a) = 1;
    uVar2 = *local_e;
    puVar9 = (undefined2 *)((int)uVar2 + 0x24);
    (*(code *)*puVar9)(0x1008,puVar3,param_2);
    uVar6 = GETDC(0x1008,*(undefined2 *)(param_1 + 5));
    puVar9 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x3e) + 0x18);
    (*(code *)*puVar9)(0x1190,*(undefined2 *)((int)param_1 + 0x3e),*(undefined2 *)(param_1 + 0x10),
                       uVar6);
    puVar9 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x3a) + 0xa0);
    (*(code *)*puVar9)(0x1190,*(undefined2 *)((int)param_1 + 0x3a),*(undefined2 *)(param_1 + 0xf),
                       *(undefined2 *)(param_1 + 0x26),*(undefined2 *)((int)param_1 + 0x9a),
                       *(undefined2 *)((int)param_1 + 0x3e),*(undefined2 *)(param_1 + 0x10));
    puVar9 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x3e) + 0x20);
    (*(code *)*puVar9)(0x1190,*(undefined2 *)((int)param_1 + 0x3e),*(undefined2 *)(param_1 + 0x10));
    uVar7 = *(undefined2 *)(param_1 + 5);
    RELEASEDC(0x1190,uVar6);
    puVar9 = (undefined2 *)((int)uVar2 + 0x28);
    (*(code *)*puVar9)(0x1190,puVar3,param_2,0xffff,uVar7);
    uVar7 = GETDEVICECAPS(0x1190,0x58);
    *(undefined2 *)(param_1 + 0x24) = uVar7;
    uVar7 = GETDEVICECAPS(0x1190,0x5a);
    *(undefined2 *)((int)param_1 + 0x92) = uVar7;
    iVar5 = *(int *)((int)param_1[0x26] + 10);
    *(int *)((int)param_1 + 0x8a) = iVar5;
    if (iVar5 == 0) {
      *(undefined2 *)((int)param_1 + 0x8a) = 1;
    }
    else if (*(uint *)((int)param_1 + 0x86) < *(uint *)((int)param_1 + 0x8a)) {
      *(undefined2 *)((int)param_1 + 0x8a) = *(undefined2 *)((int)param_1 + 0x86);
    }
    *(undefined2 *)((int)param_1 + 0x82) = *(undefined2 *)((int)param_1 + 0x8a);
    FUN_1008_75d4((undefined4 *)CONCAT22(param_2,param_1),(undefined2 *)0x1010044c,
                  (undefined2 *)0x1010044c,1,1,1);
    uVar2 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
    if ((*(uint *)((int)uVar2 + 0x16) < 0x8000) &&
       (uVar2 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28),
       uVar7 = (undefined2)((ulong)uVar2 >> 0x10), iVar5 = (int)uVar2,
       (uint)(*(int *)(iVar5 + 0x16) - *(int *)(iVar5 + 0x14)) < 0x8000)) {
      uVar2 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
      uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar5 = (int)uVar2;
      FUN_1000_2652((undefined4 *)CONCAT22(param_2,param_1),0,*(undefined2 *)(iVar5 + 0x16),
                    *(undefined2 *)(iVar5 + 0x14),1);
    }
    else {
      SHOWSCROLLBAR(0x1008,0,1);
    }
    FUN_1008_365c(param_1,param_2,1,*(uint *)((int)param_1[0x26] + 8));
    uVar7 = 1;
  }
  return uVar7;
}



/* ==== FUN_1008_2564 @ 1008:2564 ==== 
 * signature: undefined __stdcall16far FUN_1008_2564(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:2564-1008:25d6
 */

void __stdcall16far FUN_1008_2564(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x21) == 0) {
    for (uVar1 = 0; uVar1 < *(uint *)((int)param_1 + 0x86); uVar1 = uVar1 + 1) {
      *(undefined2 *)((int)param_1[0x15] + uVar1 * 0x14 + 0xc) = 0;
    }
    FUN_1000_152c(param_1,param_2);
  }
  else {
    *(int *)((int)param_1 + 0x2a) = param_4;
    *(int *)(param_1 + 0xb) = param_3;
    *(int *)((int)param_1 + 0x2e) = param_4 / 10;
    *(int *)(param_1 + 0xc) = param_3 / 10;
    FUN_1008_7864(param_1,param_2);
  }
  return;
}



/* ==== FUN_1008_25d8 @ 1008:25d8 ==== 
 * signature: undefined __stdcall16far FUN_1008_25d8(undefined4 param_1)
 * body: 1008:25d8-1008:2650
 */

void __stdcall16far FUN_1008_25d8(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 uVar5;
  int in_stack_00000010;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  if (in_stack_00000010 != 0) {
    uVar1 = GETFOCUS();
    uVar8 = 0x1190;
    uVar3 = 0x1000;
    uVar7 = 0x25ef;
    lVar4 = FUN_1000_1572(uVar1);
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    if (lVar4 != 0) {
      if (lVar4 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined2 *)((int)lVar4 + 0x14);
      }
      uVar5 = *(undefined4 *)((int)param_1 + 0x50);
      uVar7 = 0x1000;
      uVar3 = 0x1190;
      iVar2 = ISCHILD(0x1000,uVar8,*(undefined2 *)((int)uVar5 + 0x14));
      if (iVar2 != 0) {
        return;
      }
    }
    uVar5 = *(undefined4 *)((int)param_1 + 0x50);
    uVar6 = *(undefined2 *)((int)uVar5 + 0x14);
    uVar1 = GETDLGITEM(uVar3,0xe304);
    uVar5 = FUN_1000_1572(uVar1);
    uVar1 = SETFOCUS(0x1000,*(undefined2 *)((int)uVar5 + 0x14),uVar6,uVar7,uVar8);
    FUN_1000_1572(uVar1);
  }
  return;
}



/* ==== FUN_1008_2652 @ 1008:2652 ==== 
 * signature: undefined __stdcall16far FUN_1008_2652(int param_1, undefined2 param_2)
 * body: 1008:2652-1008:26b8
 */

void __stdcall16far FUN_1008_2652(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x50) + 0x34);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x98) + 8) = *(undefined2 *)(param_1 + 0x88);
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x36) + 0xac);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_26ba @ 1008:26ba ==== 
 * signature: int * __stdcall16far FUN_1008_26ba(undefined2 param_1, undefined2 param_2, int param_3, int param_4, int param_5, int param_6, int * param_7)
 * body: 1008:26ba-1008:26ee
 */

int * __stdcall16far
FUN_1008_26ba(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6,
             int *param_7)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = MULDIV(unaff_CS,param_4,param_6);
  if (param_5 < iVar1) {
    param_4 = param_3;
    param_6 = param_5;
  }
  *param_7 = param_6;
  ((int *)param_7)[1] = param_4;
  return param_7;
}



/* ==== FUN_1008_26f0 @ 1008:26f0 ==== 
 * signature: undefined __stdcall16far FUN_1008_26f0(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1008:26f0-1008:27de
 */

void __stdcall16far FUN_1008_26f0(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  undefined4 local_14;
  undefined1 local_e [4];
  int local_a;
  undefined2 local_8;
  undefined2 local_4;
  
  FUN_1008_27e0(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_a));
  iVar3 = param_3 * 0x14;
  puVar5 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x42) + 0x78);
  (*(code *)*puVar5)(0x1008,(undefined4 *)((int)param_1 + 0x42),param_2,
                     *(int *)(param_1 + 0x15) + iVar3 + 8,*(undefined2 *)((int)param_1 + 0x56),0,0,0
                     ,0xc);
  local_4 = *(undefined2 *)((int)param_1 + 0x56);
  iVar4 = *(int *)(param_1 + 0x15) + iVar3;
  local_14 = (undefined4 *)CONCAT22(param_2,param_1);
  uVar2 = MULDIV(0x1008,*(undefined2 *)(param_1 + 0x24),DAT_1010_159e);
  uVar1 = local_4;
  *(undefined2 *)(iVar4 + 8) = uVar2;
  uVar2 = MULDIV(0x1190,*(undefined2 *)((int)param_1 + 0x92),DAT_1010_15a0);
  *(undefined2 *)(iVar4 + 10) = uVar2;
  puVar5 = (undefined2 *)((int)*local_14 + 0xb4);
  puVar5 = (undefined2 *)
           (*(code *)*puVar5)(0x1190,param_1,param_2,*(undefined2 *)(iVar4 + 8),
                              *(undefined2 *)(iVar4 + 10),local_a,local_8,local_e);
  uVar1 = ((undefined2 *)puVar5)[1];
  uVar2 = (undefined2)((ulong)param_1[0x15] >> 0x10);
  iVar4 = (int)param_1[0x15];
  *(undefined2 *)(iVar4 + iVar3 + 0x10) = *puVar5;
  *(undefined2 *)(iVar4 + iVar3 + 0x12) = uVar1;
  FUN_1008_2884((undefined4 *)CONCAT22(param_2,param_1),param_3);
  return;
}



/* ==== FUN_1008_27e0 @ 1008:27e0 ==== 
 * signature: int * __stdcall16far FUN_1008_27e0(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1008:27e0-1008:2883
 */

int * __stdcall16far FUN_1008_27e0(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_a [2];
  int local_6;
  int local_4;
  
  FUN_1008_7a0a((undefined4 *)CONCAT22(param_2,param_1),local_a,unaff_SS,&local_6,unaff_SS);
  if (((*(int *)(param_1 + 0x21) == 0) &&
      (uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28),
      *(int *)((int)uVar1 + 0x16) != -1)) &&
     (uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28),
     uVar3 = (undefined2)((ulong)uVar1 >> 0x10), iVar2 = (int)uVar1,
     *(int *)(iVar2 + 0x14) != *(int *)(iVar2 + 0x16))) {
    local_6 = local_6 - local_a[0];
  }
  *(int *)(param_1 + 0x23) = (local_6 + -8) / 2;
  if (*(int *)((int)param_1 + 0x8a) == 2) {
    local_6 = (local_6 + -0x18) / 2;
  }
  else {
    local_6 = local_6 + -0x10;
  }
  *param_3 = local_6;
  ((int *)param_3)[1] = local_4 + -0x10;
  return param_3;
}



/* ==== FUN_1008_2884 @ 1008:2884 ==== 
 * signature: undefined __stdcall16far FUN_1008_2884(undefined4 * param_1, int param_2)
 * body: 1008:2884-1008:2a4d
 */

void __stdcall16far FUN_1008_2884(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined2 local_c;
  int local_a;
  undefined2 uStack_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  local_c = *(undefined2 *)((int)puVar6 + 0x56);
  iVar3 = *(int *)(puVar6 + 0x15) + param_2 * 0x14;
  local_a = iVar3 + 8;
  piVar5 = (int *)(iVar3 + 0xc);
  local_4 = local_c;
  uStack_8 = local_c;
  FUN_1008_27e0(puVar6,uVar7,(int *)CONCAT22(unaff_SS,&local_1a));
  uVar2 = local_4;
  iVar4 = *(int *)(puVar6 + 0x21);
  if (iVar4 == 0) {
    uVar1 = *(undefined2 *)(iVar3 + 0x12);
    *piVar5 = *(int *)(iVar3 + 0x10);
    *(undefined2 *)(iVar3 + 0xe) = uVar1;
  }
  else {
    if (iVar4 == 1) {
      iVar4 = *(int *)(iVar3 + 0x12);
      *(int *)(iVar3 + 0xe) = iVar4;
      iVar4 = (iVar4 + *(int *)(iVar3 + 0x10)) / 2;
    }
    else {
      if (iVar4 != 2) goto LAB_1008_2920;
      iVar4 = 1;
      *(undefined2 *)(iVar3 + 0xe) = 1;
    }
    *piVar5 = iVar4;
  }
LAB_1008_2920:
  MULDIV(0x1008,*(undefined2 *)(iVar3 + 0xe),*piVar5);
  MULDIV(0x1190,*(undefined2 *)(iVar3 + 0xe),*piVar5);
  local_c = *(undefined2 *)((int)puVar6 + 0x56);
  piVar5 = (int *)(*(int *)(puVar6 + 0x15) + param_2 * 0x14);
  SETRECT();
  if (*(int *)(puVar6 + 0x21) == 0) {
    local_12 = piVar5[2] - *piVar5;
    local_10 = piVar5[3] - piVar5[1];
    local_16 = piVar5[2] - *piVar5;
    local_14 = piVar5[3] - piVar5[1];
    OFFSETRECT(0x1190,(local_18 - local_14) / 2 + -1,(local_1a - local_12) / 2 + -1,piVar5);
    if (param_2 == 1) {
      OFFSETRECT();
    }
  }
  else {
    local_16 = 0x10;
    local_14 = 0x10;
    local_12 = piVar5[2] - *piVar5;
    local_10 = piVar5[3] - piVar5[1];
    local_6 = 0x10;
    local_4 = 0x10;
    FUN_1008_75d4(param_1,(undefined2 *)0x1010044c,(int *)CONCAT22(unaff_SS,&local_1a),
                  local_12 + 0x10,local_10 + 0x10,1);
  }
  return;
}



/* ==== FUN_1008_2a4e @ 1008:2a4e ==== 
 * signature: undefined __stdcall16far FUN_1008_2a4e(undefined4 * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1008:2a4e-1008:2a96
 */

void __stdcall16far
FUN_1008_2a4e(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
             undefined2 param_5)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(int *)(puVar1 + 0x21) == 0) {
    FUN_1008_7190(puVar1,uVar2,param_2,param_3);
  }
  else if (*(int *)((int)puVar1[0x15] + 0xc) != 0) {
    FUN_1008_7382(puVar1,uVar2,param_2,param_3,param_4,param_5);
  }
  return;
}



/* ==== FUN_1008_2a98 @ 1008:2a98 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_2a98(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:2a98-1008:2b1e
 */

undefined2 __stdcall16far
FUN_1008_2a98(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int unaff_SS;
  undefined4 uVar3;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  undefined2 local_c [4];
  int local_4;
  
  uVar2 = GETSYSCOLOR();
  FUN_1008_4e6e(local_c,unaff_SS,uVar2);
  uVar3 = FUN_1008_441c((undefined4 *)CONCAT22(param_4,param_3),(int)local_c,unaff_SS);
  local_4 = (int)((ulong)uVar3 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_3 + 0x58);
  (*(code *)*puVar1)(0x1008,param_3,param_4,&local_14);
  PATBLT(0x1008,0x21,0xf0,local_e - local_12,local_10 - local_14,local_12,local_14);
  FUN_1008_441c((undefined4 *)CONCAT22(param_4,param_3),(int)uVar3,local_4);
  FUN_1008_4dba(local_c,unaff_SS);
  return 1;
}



/* ==== FUN_1008_2b20 @ 1008:2b20 ==== 
 * signature: undefined __stdcall16far FUN_1008_2b20(undefined4 * param_1, undefined4 * param_2)
 * body: 1008:2b20-1008:30c3
 */

void __stdcall16far FUN_1008_2b20(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  ulong uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 uVar10;
  int unaff_SS;
  undefined4 uVar11;
  int *piVar12;
  undefined2 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined2 uVar16;
  undefined1 local_3e [8];
  int local_36;
  int local_34;
  int local_32;
  int local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined4 local_22;
  int local_1e [3];
  int local_18;
  undefined4 local_16;
  undefined2 local_12;
  undefined4 local_10;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if ((*(int *)((undefined4 *)param_1 + 0xf) != 0 ||
       *(int *)((int)(undefined4 *)param_1 + 0x3a) != 0) &&
     (*(int *)((int)(undefined4 *)param_1 + 0x46) != 0)) {
    uVar16 = *(undefined2 *)((undefined4 *)param_1 + 5);
    GETCLIENTRECT(unaff_CS,local_3e,unaff_SS);
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    puVar7 = (undefined4 *)param_2;
    local_22 = (int *)GETVIEWPORTORG(0x1190,*(undefined2 *)((int)puVar7 + 6),uVar16);
    local_24 = 0;
    local_28 = 0xe532;
    local_26 = 0x1008;
    uVar16 = 0x1190;
    uVar11 = GETSYSCOLOR(0x1190,6,2,0);
    uVar3 = CREATEPEN(0x1190,uVar11,uVar16);
    FUN_1008_4d28((int)&local_28,unaff_SS,uVar3);
    local_2a = 0;
    local_2e = 0xe532;
    local_2c = 0x1008;
    uVar16 = 0x1008;
    uVar11 = GETSYSCOLOR(0x1008,0x10,3,0);
    uVar3 = CREATEPEN(0x1190,uVar11,uVar16);
    FUN_1008_4d28((int)&local_2e,unaff_SS,uVar3);
    *(undefined2 *)((int)((undefined4 *)param_1)[0x26] + 6) = 1;
    for (local_c = 0; local_c < *(uint *)((int)(undefined4 *)param_1 + 0x8a); local_c = local_c + 1)
    {
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x42) + 0x24);
      local_12 = (*(code *)*puVar1)(0x1008,(undefined4 *)((int)(undefined4 *)param_1 + 0x42),
                                    param_1._2_2_);
      if (param_2 == (undefined4 *)0x0) {
        uVar16 = 0;
      }
      else {
        uVar16 = *(undefined2 *)(puVar7 + 1);
      }
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 0x18);
      (*(code *)*puVar1)(0x1008,*(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                         *(undefined2 *)((undefined4 *)param_1 + 0x10),uVar16);
      *(int *)((int)((undefined4 *)param_1)[0x26] + 8) =
           *(int *)((undefined4 *)param_1 + 0x22) + local_c;
      uVar11 = *(undefined4 *)((int)*(undefined4 *)((undefined4 *)param_1)[0x26] + 0x28);
      if (*(int *)((undefined4 *)param_1 + 0x22) + local_c <= *(uint *)((int)uVar11 + 0x16)) {
        puVar1 = (undefined2 *)
                 ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3a) + 0x88);
        (*(code *)*puVar1)();
      }
      uVar4 = GETDEVICECAPS(0x1008,10);
      uVar16 = *(undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 6);
      uVar5 = GETDEVICECAPS(0x1190,8);
      uVar13 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x9a);
      SETRECT(0x1190,uVar4,uVar5,0,0,*(int *)((undefined4 *)param_1 + 0x26) + 0x18);
      uVar4 = *(undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 6);
      uVar10 = 0x1190;
      DPTOLP(0x1190,2,*(int *)((undefined4 *)param_1 + 0x26) + 0x18,
             *(undefined2 *)((int)(undefined4 *)param_1 + 0x9a));
      puVar1 = (undefined2 *)((int)*param_2 + 0x24);
      puVar15 = param_2;
      (*(code *)*puVar1)();
      uVar5 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x56);
      piVar6 = (int *)(*(int *)((undefined4 *)param_1 + 0x15) + local_c * 0x14);
      piVar8 = piVar6 + 6;
      local_a = (int *)CONCAT22(uVar5,piVar8);
      local_6 = (int *)CONCAT22(uVar5,piVar6);
      if (*piVar8 == 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0xb8);
        (*(code *)*puVar1)(0x1190,param_1,local_c,puVar15,uVar4,uVar13,uVar16);
        if (*(int *)((undefined4 *)param_1 + 0x21) != 0) {
          uVar10 = 0x1008;
          piVar12 = FUN_1008_776e((undefined4 *)param_1,param_1._2_2_,
                                  (int *)CONCAT22(unaff_SS,local_1e));
          uVar16 = (undefined2)((ulong)piVar12 >> 0x10);
          local_10 = (int *)CONCAT22(uVar16,(int *)local_10);
          local_22 = (int *)CONCAT22(-((int *)piVar12)[1],(int *)-*piVar12);
          local_16 = local_22;
        }
      }
      uVar11 = *param_2;
      puVar1 = (undefined2 *)((int)uVar11 + 0x3c);
      (*(code *)*puVar1)(uVar10,puVar7);
      puVar14 = &local_16;
      puVar1 = (undefined2 *)((int)uVar11 + 0x40);
      puVar15 = param_2;
      piVar12 = local_22;
      local_10 = local_22;
      (*(code *)*puVar1)();
      FUN_1008_4896(param_2,0,0,(int *)CONCAT22(unaff_SS,local_1e));
      puVar1 = (undefined2 *)((int)*param_2 + 0x2c);
      (*(code *)*puVar1)(0x1008,param_2,5,puVar15,(int)((ulong)piVar12 >> 0x10),(int *)piVar12,
                         puVar14);
      FUN_1008_43a6(param_2,(int)&local_28,unaff_SS);
      RECTANGLE();
      FUN_1008_43a6(param_2,(int)&local_2e,unaff_SS);
      uVar16 = (undefined2)((ulong)local_6 >> 0x10);
      FUN_1008_49dc(param_2,((int *)local_6)[1] + 3,((int *)local_6)[2] + 1,
                    (undefined2 *)CONCAT22(unaff_SS,&local_16));
      uVar16 = (undefined2)((ulong)local_6 >> 0x10);
      FUN_1008_4a3c(param_2,((int *)local_6)[3] + 1,((int *)local_6)[2] + 1);
      FUN_1008_49dc(param_2,((int *)local_6)[3] + 1,*local_6 + 3,(int *)CONCAT22(unaff_SS,local_1e))
      ;
      uVar16 = (undefined2)((ulong)local_6 >> 0x10);
      FUN_1008_4a3c(param_2,((int *)local_6)[3] + 1,((int *)local_6)[2] + 1);
      local_36 = *local_6 + 1;
      local_34 = ((int *)local_6)[1] + 1;
      local_32 = ((int *)local_6)[2] + -2;
      local_30 = ((int *)local_6)[3] + -2;
      piVar6 = &local_36;
      uVar13 = 0;
      uVar16 = GETSTOCKOBJECT();
      FILLRECT(0x1190,uVar16,uVar13,piVar6);
      puVar1 = (undefined2 *)((int)*param_2 + 0x28);
      (*(code *)*puVar1)(0x1190,param_2,0xffff);
      if ((*(int *)((int)((undefined4 *)param_1)[0x26] + 6) == 0) ||
         (uVar11 = *(undefined4 *)((int)*(undefined4 *)((undefined4 *)param_1)[0x26] + 0x28),
         *(uint *)((int)uVar11 + 0x16) < *(int *)((undefined4 *)param_1 + 0x22) + local_c)) {
        puVar1 = (undefined2 *)
                 ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 0x20);
        (*(code *)*puVar1)(0x1190,*(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                           *(undefined2 *)((undefined4 *)param_1 + 0x10));
        puVar1 = (undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x42) + 0x28);
        (*(code *)*puVar1)(0x1190,(undefined4 *)((int)(undefined4 *)param_1 + 0x42),param_1._2_2_,
                           local_12);
        if ((local_c == 0) && (1 < *(uint *)((undefined4 *)param_1 + 0x22))) {
          FUN_1008_365c((undefined4 *)param_1,param_1._2_2_,1,
                        *(int *)((undefined4 *)param_1 + 0x22) - 1);
        }
        break;
      }
      puVar1 = (undefined2 *)((int)*param_1 + 0xbc);
      (*(code *)*puVar1)(0x1190,param_1,local_c + 1,*(undefined2 *)((undefined4 *)param_1 + 0x22));
      FUN_1008_0242((undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                    *(undefined2 *)((undefined4 *)param_1 + 0x10),((int *)local_a)[1],*local_a);
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 0x78);
      (*(code *)*puVar1)(0x1008,*(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                         *(undefined2 *)((undefined4 *)param_1 + 0x10),local_1e + 2);
      FUN_1008_1486(*(int *)((int)(undefined4 *)param_1 + 0x3e),
                    *(undefined2 *)((undefined4 *)param_1 + 0x10),(uint *)(local_1e + 2),unaff_SS);
      uVar2 = (ulong)local_6 >> 0x10;
      piVar8 = (int *)local_6;
      piVar6 = (int *)*local_6;
      local_a = (int *)CONCAT22(piVar8[1],piVar6);
      local_1e[0] = 1;
      local_1e[1] = 1;
      local_6 = local_22;
      local_1e[2] = (int)piVar6 + local_1e[2] + 1 + (int)(int *)local_22;
      local_18 = local_18 + piVar8[1] + 1 + local_22._2_2_;
      local_16 = local_22;
      FUN_1008_13be(*(int *)((int)(undefined4 *)param_1 + 0x3e),
                    *(undefined2 *)((undefined4 *)param_1 + 0x10),local_1e[2],local_18);
      FUN_1008_13e2(*(int *)((int)(undefined4 *)param_1 + 0x3e),
                    *(undefined2 *)((undefined4 *)param_1 + 0x10));
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3a) + 0xa4);
      (*(code *)*puVar1)(0x1008,*(undefined2 *)((int)(undefined4 *)param_1 + 0x3a),
                         *(undefined2 *)((undefined4 *)param_1 + 0xf),
                         *(undefined2 *)((undefined4 *)param_1 + 0x26),
                         *(undefined2 *)((int)(undefined4 *)param_1 + 0x9a),
                         *(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                         *(undefined2 *)((undefined4 *)param_1 + 0x10));
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 0x20);
      (*(code *)*puVar1)(0x1008,*(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                         *(undefined2 *)((undefined4 *)param_1 + 0x10));
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x42) + 0x28);
      (*(code *)*puVar1)(0x1008,(undefined4 *)((int)(undefined4 *)param_1 + 0x42),param_1._2_2_,
                         local_12);
    }
    FUN_1008_4d92((int)&local_28,unaff_SS);
    FUN_1008_4d92((int)&local_2e,unaff_SS);
    FUN_1008_4dba(&local_2e,unaff_SS);
    FUN_1008_4dba(&local_28,unaff_SS);
  }
  return;
}



/* ==== FUN_1008_30c4 @ 1008:30c4 ==== 
 * signature: undefined __stdcall16far FUN_1008_30c4(undefined4 * param_1)
 * body: 1008:30c4-1008:30e8
 */

void __stdcall16far FUN_1008_30c4(undefined4 *param_1)

{
  if (*(int *)((undefined4 *)param_1 + 0x21) != 0) {
    FUN_1008_7da8(param_1);
  }
  return;
}



/* ==== FUN_1008_30ea @ 1008:30ea ==== 
 * signature: undefined __stdcall16far FUN_1008_30ea(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5, undefined2 param_6)
 * body: 1008:30ea-1008:3124;1008:3135-1008:31d6
 */

void __stdcall16far
FUN_1008_30ea(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint param_5,undefined2 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (*(int *)(param_1 + 0x21) == 0) {
    switch(param_6) {
    case 0:
      param_5 = *(int *)(param_1 + 0x22) - 1;
      break;
    case 1:
      param_5 = *(int *)(param_1 + 0x22) + 1;
      break;
    case 2:
      uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
      uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar2 = (int)uVar1;
      param_5 = -(((*(int *)(iVar2 + 0x16) - *(int *)(iVar2 + 0x14)) + 9U) / 10 -
                 *(int *)(param_1 + 0x22));
      break;
    case 3:
      uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
      uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar2 = (int)uVar1;
      param_5 = ((*(int *)(iVar2 + 0x16) - *(int *)(iVar2 + 0x14)) + 9U) / 10 +
                *(int *)(param_1 + 0x22);
      break;
    case 4:
      break;
    default:
      goto switchD_1008_3120_caseD_5;
    case 6:
      uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
      param_5 = *(uint *)((int)uVar1 + 0x14);
      break;
    case 7:
      uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
      param_5 = *(uint *)((int)uVar1 + 0x16);
    }
    FUN_1008_365c(param_1,param_2,1,param_5);
  }
  else {
    FUN_1008_7dc6((undefined4 *)CONCAT22(param_2,param_1));
  }
switchD_1008_3120_caseD_5:
  return;
}



/* ==== FUN_1008_31d8 @ 1008:31d8 ==== 
 * signature: undefined __stdcall16far FUN_1008_31d8(undefined4 * param_1, undefined2 param_2)
 * body: 1008:31d8-1008:3218
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1008_31d8(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = 3 - *(int *)((int)param_1 + 0x8a);
  *(int *)((int)param_1 + 0x8a) = iVar1;
  *(int *)((int)_DAT_1010_049a + 0x92) = iVar1;
  *(undefined2 *)((int)param_1 + 0x82) = *(undefined2 *)((int)param_1 + 0x8a);
  FUN_1008_365c(param_1,param_2,1,*(uint *)(param_1 + 0x22));
  return;
}



/* ==== FUN_1008_321a @ 1008:321a ==== 
 * signature: undefined __stdcall16far FUN_1008_321a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:321a-1008:3238
 */

void __stdcall16far FUN_1008_321a(undefined4 *param_1,undefined2 param_2)

{
  FUN_1008_365c(param_1,param_2,1,*(int *)(param_1 + 0x22) + 1);
  return;
}



/* ==== FUN_1008_323a @ 1008:323a ==== 
 * signature: undefined __stdcall16far FUN_1008_323a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:323a-1008:3258
 */

void __stdcall16far FUN_1008_323a(undefined4 *param_1,undefined2 param_2)

{
  FUN_1008_365c(param_1,param_2,1,*(int *)(param_1 + 0x22) - 1);
  return;
}



/* ==== FUN_1008_325a @ 1008:325a ==== 
 * signature: undefined __stdcall16far FUN_1008_325a(int param_1, undefined2 param_2)
 * body: 1008:325a-1008:3286
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1008_325a(int param_1,undefined2 param_2)

{
  FUN_1008_2652(param_1,param_2);
  SENDMESSAGE(0x1008,0,0,0xe107,0x111);
  return;
}



/* ==== FUN_1008_3288 @ 1008:3288 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_3288(undefined4 * param_1, undefined2 param_2, uint * param_3, int * param_4)
 * body: 1008:3288-1008:33ec
 */

undefined2 __stdcall16far
FUN_1008_3288(undefined4 *param_1,undefined2 param_2,uint *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar5;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  piVar2 = (int *)param_4;
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  if (*(int *)(param_1 + 0x21) != 0) {
    unaff_CS = 0x1008;
    piVar5 = FUN_1008_776e(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_e));
    local_a = *piVar5;
    local_8 = ((int *)piVar5)[1];
    *param_4 = *param_4 + local_a;
    piVar2[1] = piVar2[1] + local_8;
  }
  *param_3 = 0;
  while( true ) {
    if (*(uint *)((int)param_1 + 0x8a) <= *param_3) {
      return 0;
    }
    local_6 = *param_4;
    local_4 = piVar2[1];
    iVar1 = PTINRECT(unaff_CS,local_6,local_4,*(int *)(param_1 + 0x15) + *param_3 * 0x14);
    if (iVar1 != 0) break;
    *param_3 = *param_3 + 1;
    unaff_CS = 0x1190;
  }
  uVar4 = (undefined2)((ulong)param_1[0x15] >> 0x10);
  iVar1 = (int)param_1[0x15];
  local_e = *(int *)(iVar1 + *param_3 * 0x14);
  local_c = *(int *)(iVar1 + *param_3 * 0x14 + 2);
  *param_4 = *param_4 - local_e;
  piVar2[1] = piVar2[1] - local_c;
  local_6 = local_e;
  local_4 = local_c;
  piVar5 = FUN_1008_776e(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_e));
  local_a = *piVar5;
  local_8 = ((int *)piVar5)[1];
  *param_4 = *param_4 + local_a;
  piVar2[1] = piVar2[1] + local_8;
  uVar4 = (undefined2)((ulong)param_1[0x15] >> 0x10);
  iVar1 = (int)param_1[0x15] + *param_3 * 0x14;
  local_6 = local_a;
  local_4 = local_8;
  iVar1 = MULDIV(0x1008,*(undefined2 *)(iVar1 + 0xc),*(undefined2 *)(iVar1 + 0xe));
  *param_4 = iVar1;
  uVar4 = (undefined2)((ulong)param_1[0x15] >> 0x10);
  iVar1 = (int)param_1[0x15] + *param_3 * 0x14;
  iVar1 = MULDIV(0x1190,*(undefined2 *)(iVar1 + 0xc),*(undefined2 *)(iVar1 + 0xe));
  piVar2[1] = iVar1;
  return 1;
}



/* ==== FUN_1008_33ee @ 1008:33ee ==== 
 * signature: undefined __stdcall16far FUN_1008_33ee(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1008:33ee-1008:3439
 */

void __stdcall16far
FUN_1008_33ee(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  uint local_4;
  
  iVar1 = FUN_1008_3288(param_1,param_2,(uint *)CONCAT22(unaff_SS,&local_4),
                        (int *)CONCAT22(unaff_SS,&param_3));
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x21) == 2) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x21) + 1;
    }
    FUN_1008_343a((undefined4 *)CONCAT22(param_2,param_1),param_3,param_4,local_4,iVar1);
  }
  return;
}



/* ==== FUN_1008_343a @ 1008:343a ==== 
 * signature: undefined __stdcall16far FUN_1008_343a(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1008:343a-1008:3462
 */

void __stdcall16far
FUN_1008_343a(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((undefined4 *)param_1 + 0x21) != param_5) {
    *(int *)((undefined4 *)param_1 + 0x21) = param_5;
    FUN_1008_34d0(param_1,param_2,param_3,param_4);
  }
  return;
}



/* ==== FUN_1008_3464 @ 1008:3464 ==== 
 * signature: undefined __stdcall16far FUN_1008_3464(undefined4 * param_1, undefined2 param_2)
 * body: 1008:3464-1008:3499
 */

void __stdcall16far FUN_1008_3464(undefined4 *param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x21) != 2) {
    FUN_1008_343a((undefined4 *)CONCAT22(param_2,param_1),0,0,0,*(int *)(param_1 + 0x21) + 1);
  }
  return;
}



/* ==== FUN_1008_349a @ 1008:349a ==== 
 * signature: undefined __stdcall16far FUN_1008_349a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:349a-1008:34cf
 */

void __stdcall16far FUN_1008_349a(undefined4 *param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x21) != 0) {
    FUN_1008_343a((undefined4 *)CONCAT22(param_2,param_1),0,0,0,*(int *)(param_1 + 0x21) + -1);
  }
  return;
}



/* ==== FUN_1008_34d0 @ 1008:34d0 ==== 
 * signature: undefined __stdcall16far FUN_1008_34d0(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1008:34d0-1008:365b
 */

void __stdcall16far
FUN_1008_34d0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)(puVar3 + 0x21) == 0) {
    *(undefined2 *)((int)puVar3 + 0x8a) = *(undefined2 *)((int)puVar3 + 0x82);
    SHOWSCROLLBAR(unaff_CS,0,0);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)puVar3[0x26] + 0x28);
    if ((*(uint *)((int)uVar1 + 0x16) < 0x8000) &&
       (uVar1 = *(undefined4 *)((int)*(undefined4 *)puVar3[0x26] + 0x28),
       uVar7 = (undefined2)((ulong)uVar1 >> 0x10), iVar5 = (int)uVar1,
       (uint)(*(int *)(iVar5 + 0x16) - *(int *)(iVar5 + 0x14)) < 0x8000)) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    SHOWSCROLLBAR(0x1190,iVar5,1);
    if (iVar5 != 0) {
      uVar1 = *(undefined4 *)((int)*(undefined4 *)puVar3[0x26] + 0x28);
      uVar7 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar5 = (int)uVar1;
      FUN_1000_2652(param_1,0,*(undefined2 *)(iVar5 + 0x16),*(undefined2 *)(iVar5 + 0x14),1);
      FUN_1000_25c4(puVar3,uVar6,1,*(undefined2 *)(puVar3 + 0x22),1);
    }
    FUN_1008_365c(puVar3,uVar6,1,*(uint *)(puVar3 + 0x22));
  }
  else {
    *(undefined2 *)((int)puVar3 + 0x8a) = 1;
    iVar4 = param_4 * 0x14;
    uVar8 = (undefined2)((ulong)puVar3[0x15] >> 0x10);
    iVar5 = (int)puVar3[0x15];
    uVar7 = *(undefined2 *)(iVar4 + iVar5 + 0x12);
    *(undefined2 *)(iVar5 + 0x10) = *(undefined2 *)(iVar4 + iVar5 + 0x10);
    *(undefined2 *)(iVar5 + 0x12) = uVar7;
    uVar8 = (undefined2)((ulong)puVar3[0x15] >> 0x10);
    iVar5 = (int)puVar3[0x15];
    uVar7 = *(undefined2 *)(iVar5 + iVar4 + 10);
    *(undefined2 *)(iVar5 + 8) = *(undefined2 *)(iVar5 + iVar4 + 8);
    *(undefined2 *)(iVar5 + 10) = uVar7;
    FUN_1008_365c(puVar3,uVar6,0,param_4 + *(int *)(puVar3 + 0x22));
    FUN_1008_2884(param_1,0);
    uVar7 = *(undefined2 *)((int)puVar3 + 0x56);
    iVar4 = *(int *)(puVar3 + 0x15) + iVar4;
    iVar5 = MULDIV(0x1008,*(undefined2 *)(iVar4 + 0xe),*(undefined2 *)(iVar4 + 0xc));
    iVar4 = MULDIV(0x1190,*(undefined2 *)(iVar4 + 0xe),*(undefined2 *)(iVar4 + 0xc));
    piVar2 = (int *)puVar3[0x15];
    FUN_1008_789e(puVar3,uVar6,iVar5 + *piVar2,iVar4 + ((int *)piVar2)[1]);
  }
  return;
}



/* ==== FUN_1008_365c @ 1008:365c ==== 
 * signature: undefined __stdcall16far FUN_1008_365c(undefined4 * param_1, undefined2 param_2, int param_3, uint param_4)
 * body: 1008:365c-1008:3727
 */

void __stdcall16far FUN_1008_365c(undefined4 *param_1,undefined2 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 unaff_CS;
  
  *(uint *)(param_1 + 0x22) = param_4;
  uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
  if (*(uint *)((int)uVar1 + 0x16) < param_4) {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)((int)uVar1 + 0x16);
  }
  uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
  if (*(uint *)(param_1 + 0x22) < *(uint *)((int)uVar1 + 0x14)) {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)((int)uVar1 + 0x14);
  }
  if (*(int *)(param_1 + 0x21) == 0) {
    unaff_CS = 0x1000;
    FUN_1000_25c4(param_1,param_2,1,*(undefined2 *)(param_1 + 0x22),1);
  }
  if (param_3 != 0) {
    for (uVar2 = 0; uVar2 < *(uint *)((int)param_1 + 0x86); uVar2 = uVar2 + 1) {
      *(undefined2 *)((int)param_1[0x15] + uVar2 * 0x14 + 0xc) = 0;
    }
  }
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)(param_1 + 5));
  return;
}



/* ==== FUN_1008_3728 @ 1008:3728 ==== 
 * signature: undefined __stdcall16far FUN_1008_3728(undefined4 param_1, int param_2, int param_3)
 * body: 1008:3728-1008:37b5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1008_3728(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_60 [80];
  int local_10 [5];
  undefined2 local_6;
  int local_4;
  
  local_4 = param_3 + param_2 + -1;
  local_6 = *(undefined2 *)((int)_DAT_1010_049a + 0x20);
  FUN_1000_0e00(local_10,unaff_SS);
  uVar1 = *(undefined4 *)((int)param_1 + 0x98);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  iVar2 = FUN_1000_3a7c('\n',param_2 + -1,(char *)*(undefined2 *)(iVar2 + 0xc),*(int *)(iVar2 + 0xe)
                        ,local_10,unaff_SS);
  if (iVar2 != 0) {
    _WSPRINTF(0x1000,local_60);
    SENDMESSAGE(0x1190,local_60,unaff_SS,0,0x362);
  }
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_10));
  return;
}



/* ==== FUN_1008_37b6 @ 1008:37b6 ==== 
 * signature: undefined __stdcall16far FUN_1008_37b6(undefined4 param_1, undefined4 * param_2)
 * body: 1008:37b6-1008:383e
 */

void __stdcall16far FUN_1008_37b6(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int local_a;
  undefined2 local_8;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(int *)(iVar3 + 0x84) == 0) && (*(int *)(iVar3 + 0x86) != 1)) {
    FUN_1000_0e00(&local_a,unaff_SS);
    if (*(int *)(iVar3 + 0x8a) == 1) {
      uVar4 = 0xf042;
    }
    else {
      uVar4 = 0xf041;
    }
    FUN_1000_3a28(&local_a,unaff_SS,uVar4);
    puVar2 = (undefined2 *)*param_2;
    puVar1 = (undefined2 *)puVar2 + 6;
    (*(code *)*puVar1)(0x1000,param_2,local_a,local_8);
    puVar1 = (undefined2 *)puVar2;
    (*(code *)*puVar1)();
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_a));
  }
  else {
    (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
  }
  return;
}



/* ==== FUN_1008_3840 @ 1008:3840 ==== 
 * signature: undefined __stdcall16far FUN_1008_3840(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:3840-1008:3885
 */

void __stdcall16far
FUN_1008_3840(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)();
  return;
}



/* ==== FUN_1008_3886 @ 1008:3886 ==== 
 * signature: undefined __stdcall16far FUN_1008_3886(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:3886-1008:38c5
 */

void __stdcall16far
FUN_1008_3886(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)();
  return;
}



/* ==== FUN_1008_38c6 @ 1008:38c6 ==== 
 * signature: undefined __stdcall16far FUN_1008_38c6(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:38c6-1008:38f1
 */

void __stdcall16far
FUN_1008_38c6(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)();
  return;
}



/* ==== FUN_1008_38f2 @ 1008:38f2 ==== 
 * signature: undefined __stdcall16far FUN_1008_38f2(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:38f2-1008:3917
 */

void __stdcall16far
FUN_1008_38f2(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)();
  return;
}



/* ==== FUN_1008_3918 @ 1008:3918 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_3918(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1008:3918-1008:39b1
 */

undefined2 __stdcall16far
FUN_1008_3918(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_8 [2];
  uint local_4;
  
  if (param_4 != 1) {
    uVar2 = FUN_1000_152c(param_1,param_2);
    return uVar2;
  }
  GETCURSORPOS();
  uVar2 = 0x1190;
  SCREENTOCLIENT();
  if (*(int *)(param_1 + 0x21) != 2) {
    uVar2 = 0x1008;
    iVar1 = FUN_1008_3288(param_1,param_2,(uint *)CONCAT22(unaff_SS,&local_4),
                          (int *)CONCAT22(unaff_SS,local_8));
    if (iVar1 != 0) {
      if (*(int *)((int)param_1 + 0x8e) == 0) {
        uVar2 = LOADCURSOR(0x1008,0x7902,0);
        *(undefined2 *)((int)param_1 + 0x8e) = uVar2;
      }
      goto LAB_1008_3999;
    }
  }
  LOADCURSOR(uVar2,0x7f00,0);
LAB_1008_3999:
  SETCURSOR();
  return 0;
}



/* ==== FUN_1008_39b2 @ 1008:39b2 ==== 
 * signature: undefined __cdecl16far FUN_1008_39b2(void)
 * body: 1008:39b2-1008:39b7
 */

void __cdecl16far FUN_1008_39b2(void)

{
  FUN_1008_20c4();
  return;
}



/* ==== FUN_1008_39b8 @ 1008:39b8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_39b8(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:39b8-1008:39e3
 */

undefined2 * __stdcall16far FUN_1008_39b8(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1008_2182(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_39e4 @ 1008:39e4 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_39e4(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 1008:39e4-1008:3a52
 */

undefined2 __stdcall16far FUN_1008_39e4(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  FUN_1008_3a54(param_1,param_2,0);
  if ((*(int *)(param_1 + 0x4c) == 0) &&
     (FUN_1008_3a54(param_1,param_2,1), *(int *)(param_1 + 0x4c) == 0)) {
    return 0;
  }
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  *(undefined2 *)((int)param_3 + 8) = *(undefined2 *)(param_1 + 0x4c);
  *(undefined2 *)((int)param_3 + 6) = *(undefined2 *)(param_1 + 0x4a);
  GLOBALUNLOCK(0x1008,*(undefined2 *)(param_1 + 0x4c));
  GLOBALUNLOCK(0x1190,*(undefined2 *)(param_1 + 0x4a));
  return 1;
}



/* ==== FUN_1008_3a54 @ 1008:3a54 ==== 
 * signature: undefined __stdcall16far FUN_1008_3a54(int param_1, undefined2 param_2, int param_3)
 * body: 1008:3a54-1008:3bec
 */

void __stdcall16far FUN_1008_3a54(int param_1,undefined2 param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int unaff_SS;
  undefined4 uVar6;
  undefined2 local_74 [48];
  int local_14;
  undefined2 local_12;
  undefined2 local_a;
  uint local_8;
  undefined4 local_6;
  
  if ((param_3 == 0) && (*(int *)(param_1 + 0x4c) != 0)) {
    uVar5 = *(undefined2 *)(param_1 + 0x4c);
    uVar6 = GLOBALLOCK();
    local_a = (undefined2)((ulong)uVar6 >> 0x10);
    iVar2 = (int)uVar6;
    if ((*(byte *)(iVar2 + 6) & 1) == 0) {
      return;
    }
    FUN_1000_6014(local_74,unaff_SS,0,0,0xc,0x14,1);
    uVar4 = SUB42(local_74._40_4_,2);
    pbVar1 = (byte *)((int)local_74._40_4_ + 0xd);
    *pbVar1 = *pbVar1 | 4;
    PRINTDLG(0x1000,(int)local_74._40_4_);
    local_6 = GLOBALLOCK(0x1190,*(undefined2 *)((int)local_74._40_4_ + 8),uVar4,uVar5);
    iVar3 = (int)((ulong)local_6 >> 0x10);
    FUN_1000_0f2c((undefined4 *)&local_14,unaff_SS,
                  (char *)((int)local_6 + *(int *)((int)local_6 + 2)),iVar3);
    uVar5 = local_a;
    iVar2 = LSTRCMP(0x1000,local_14,local_12,*(int *)(iVar2 + 2) + iVar2);
    local_8 = (uint)(iVar2 != 0);
    uVar4 = 0x1000;
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_14));
    if (local_8 == 0) {
      if (*(int *)((int)local_74._40_4_ + 6) != 0) {
        uVar4 = 0x1190;
        GLOBALFREE(0x1000,*(undefined2 *)((int)local_74._40_4_ + 6),uVar5);
      }
      if (*(int *)((int)local_74._40_4_ + 8) != 0) {
        GLOBALFREE(uVar4,*(undefined2 *)((int)local_74._40_4_ + 8));
      }
    }
    else {
      if (*(int *)(param_1 + 0x4a) != 0) {
        uVar4 = 0x1190;
        GLOBALFREE(0x1000,*(undefined2 *)(param_1 + 0x4a),uVar5);
      }
      GLOBALFREE(uVar4,*(undefined2 *)(param_1 + 0x4c));
      *(undefined2 *)(param_1 + 0x4a) = *(undefined2 *)((int)local_74._40_4_ + 6);
      uVar5 = *(undefined2 *)((int)local_74._40_4_ + 8);
      *(undefined2 *)(param_1 + 0x4c) = uVar5;
      GLOBALLOCK(0x1190,uVar5);
    }
  }
  else {
    FUN_1000_6014(local_74,unaff_SS,0,0,0xc,0x14,1);
    uVar5 = SUB42(local_74._40_4_,2);
    pbVar1 = (byte *)((int)local_74._40_4_ + 0xd);
    *pbVar1 = *pbVar1 | 4;
    PRINTDLG(0x1000,(int)local_74._40_4_);
    if (*(int *)(param_1 + 0x4a) != 0) {
      GLOBALFREE(0x1190,*(undefined2 *)(param_1 + 0x4a),uVar5);
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      GLOBALFREE(0x1190,*(undefined2 *)(param_1 + 0x4c));
    }
    *(undefined2 *)(param_1 + 0x4a) = *(undefined2 *)((int)local_74._40_4_ + 6);
    *(undefined2 *)(param_1 + 0x4c) = *(undefined2 *)((int)local_74._40_4_ + 8);
  }
  FUN_1000_33ec(local_74,unaff_SS);
  return;
}



/* ==== FUN_1008_3bee @ 1008:3bee ==== 
 * signature: int __stdcall16far FUN_1008_3bee(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1008:3bee-1008:3d0a
 */

int __stdcall16far FUN_1008_3bee(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar3 = 0x1008;
  FUN_1008_3a54((int)param_1,param_1._2_2_,0);
  *(undefined2 *)((int)param_2[10] + 6) = *(undefined2 *)((int)param_1 + 0x4a);
  *(undefined2 *)((int)param_2[10] + 8) = *(undefined2 *)((int)param_1 + 0x4c);
  puVar1 = (undefined2 *)((int)*param_2 + 0x6c);
  iVar2 = (*(code *)*puVar1)(0x1008,param_2,param_3);
  while( true ) {
    if ((iVar2 == 1) || (iVar2 == 2)) {
      *(undefined2 *)((int)param_1 + 0x4a) = *(undefined2 *)((int)param_2[10] + 6);
      *(undefined2 *)((int)param_1 + 0x4c) = *(undefined2 *)((int)param_2[10] + 8);
      return iVar2;
    }
    uVar5 = 0x3c4a;
    uVar4 = COMMDLGEXTENDEDERROR(uVar3);
    if ((int)((ulong)uVar4 >> 0x10) != 0) {
      return iVar2;
    }
    if (((int)uVar4 != 0x1009) && ((int)uVar4 != 0x100b)) break;
    if (*(int *)((int)param_2[10] + 8) != 0) {
      uVar5 = *(undefined2 *)((int)param_2[10] + 8);
      GLOBALFREE(0x1190,uVar5);
      *(undefined2 *)((int)param_2[10] + 8) = 0;
      *(undefined2 *)((int)param_1 + 0x4c) = 0;
    }
    if (*(int *)((int)param_2[10] + 6) != 0) {
      GLOBALFREE(0x1190,*(undefined2 *)((int)param_2[10] + 6),uVar5);
      *(undefined2 *)((int)param_2[10] + 6) = 0;
      *(undefined2 *)((int)param_1 + 0x4a) = 0;
    }
    uVar3 = 0x1190;
    puVar1 = (undefined2 *)((int)*param_2 + 0x6c);
    iVar2 = (*(code *)*puVar1)(0x1190,param_2,param_3);
  }
  return iVar2;
}



/* ==== FUN_1008_3d0c @ 1008:3d0c ==== 
 * signature: undefined __stdcall16far FUN_1008_3d0c(undefined2 param_1, undefined2 param_2)
 * body: 1008:3d0c-1008:3d41
 */

void __stdcall16far FUN_1008_3d0c(undefined2 param_1,undefined2 param_2)

{
  int unaff_SS;
  undefined4 local_62 [24];
  
  FUN_1000_6014((undefined2 *)local_62,unaff_SS,0,0,0xc,0x14,1);
  FUN_1008_3bee(CONCAT22(param_2,param_1),local_62,unaff_SS);
  FUN_1000_33ec((undefined2 *)local_62,unaff_SS);
  return;
}



/* ==== FUN_1008_3f6e @ 1008:3f6e ==== 
 * signature: undefined __cdecl16far FUN_1008_3f6e(void)
 * body: 1008:3f6e-1008:3f7a
 */

void __cdecl16far FUN_1008_3f6e(void)

{
  FUN_1000_076c(0x14e0,0x29e,0x1010);
  return;
}



/* ==== FUN_1008_3f7c @ 1008:3f7c ==== 
 * signature: undefined4 __stdcall16far FUN_1008_3f7c(void)
 * body: 1008:3f7c-1008:3f83
 */

undefined4 __stdcall16far FUN_1008_3f7c(void)

{
  return 0x1010029e;
}



/* ==== FUN_1008_3f84 @ 1008:3f84 ==== 
 * signature: undefined __cdecl16far FUN_1008_3f84(void)
 * body: 1008:3f84-1008:3fa8
 */

void __cdecl16far FUN_1008_3f84(void)

{
  DAT_1010_14e2 = 0xe50a;
  DAT_1010_14e4 = 0x1008;
  return;
}



/* ==== FUN_1008_3faa @ 1008:3faa ==== 
 * signature: undefined __cdecl16far FUN_1008_3faa(void)
 * body: 1008:3faa-1008:3fb5
 */

void __cdecl16far FUN_1008_3faa(void)

{
  undefined2 unaff_CS;
  
  FUN_1000_50ba(unaff_CS,1,0x14e2,0x1010);
  return;
}



/* ==== FUN_1008_3fb6 @ 1008:3fb6 ==== 
 * signature: undefined __cdecl16far FUN_1008_3fb6(void)
 * body: 1008:3fb6-1008:3fc2
 */

void __cdecl16far FUN_1008_3fb6(void)

{
  FUN_1000_076c(0x14e6,0x2b2,0x1010);
  return;
}



/* ==== FUN_1008_3fc4 @ 1008:3fc4 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_3fc4(void)
 * body: 1008:3fc4-1008:3fcb
 */

undefined4 __stdcall16far FUN_1008_3fc4(void)

{
  return 0x101002b2;
}



/* ==== FUN_1008_3fcc @ 1008:3fcc ==== 
 * signature: undefined __cdecl16far FUN_1008_3fcc(void)
 * body: 1008:3fcc-1008:3ff0
 */

void __cdecl16far FUN_1008_3fcc(void)

{
  DAT_1010_14e8 = 0xe51e;
  DAT_1010_14ea = 0x1008;
  return;
}



/* ==== FUN_1008_3ff2 @ 1008:3ff2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_3ff2(undefined2 * param_1, uint param_2)
 * body: 1008:3ff2-1008:400f
 */

undefined2 * __stdcall16far FUN_1008_3ff2(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1008_4026(param_1,param_2);
  }
  return puVar1;
}



/* ==== FUN_1008_4010 @ 1008:4010 ==== 
 * signature: undefined __cdecl16far FUN_1008_4010(void)
 * body: 1008:4010-1008:401c
 */

void __cdecl16far FUN_1008_4010(void)

{
  FUN_1000_076c(0x14ec,0x2c6,0x1010);
  return;
}



/* ==== FUN_1008_401e @ 1008:401e ==== 
 * signature: undefined4 __stdcall16far FUN_1008_401e(void)
 * body: 1008:401e-1008:4025
 */

undefined4 __stdcall16far FUN_1008_401e(void)

{
  return 0x101002c6;
}



/* ==== FUN_1008_4026 @ 1008:4026 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_4026(undefined2 * param_1, undefined2 param_2)
 * body: 1008:4026-1008:404f
 */

undefined2 * __stdcall16far FUN_1008_4026(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xe31a;
  param_1[1] = 0x1008;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_4050 @ 1008:4050 ==== 
 * signature: undefined __cdecl16far FUN_1008_4050(void)
 * body: 1008:4050-1008:4060
 */

void __cdecl16far FUN_1008_4050(void)

{
  FUN_1000_2f3a((undefined2 *)0x14ee,2,4,0x2c6,0x1010);
  return;
}



/* ==== FUN_1008_4062 @ 1008:4062 ==== 
 * signature: undefined __cdecl16far FUN_1008_4062(void)
 * body: 1008:4062-1008:406a
 */

void __cdecl16far FUN_1008_4062(void)

{
  FUN_1000_3062(0x14ee);
  return;
}



/* ==== FUN_1008_406c @ 1008:406c ==== 
 * signature: undefined4 __stdcall16far FUN_1008_406c(uint param_1)
 * body: 1008:406c-1008:407d
 */

undefined4 __stdcall16far FUN_1008_406c(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000_2f82(0x14ee,param_1);
  return uVar1;
}



/* ==== FUN_1008_407e @ 1008:407e ==== 
 * signature: bool __stdcall16far FUN_1008_407e(undefined4 * param_1, undefined2 param_2, uint param_3)
 * body: 1008:407e-1008:40c6
 */

bool __stdcall16far FUN_1008_407e(undefined4 *param_1,undefined2 param_2,uint param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 in_DX;
  
  if (param_3 != 0) {
    *(uint *)(param_1 + 1) = param_3;
    puVar2 = FUN_1000_778a(0x14ee,0x1010,param_3);
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(0x1000,param_1,param_2,*(undefined2 *)(param_1 + 1));
  }
  return param_3 != 0;
}



/* ==== FUN_1008_40c8 @ 1008:40c8 ==== 
 * signature: uint __stdcall16far FUN_1008_40c8(undefined4 * param_1, undefined2 param_2)
 * body: 1008:40c8-1008:4109
 */

uint __stdcall16far FUN_1008_40c8(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 unaff_CS;
  
  uVar1 = *(uint *)(param_1 + 1);
  if (uVar1 != 0) {
    unaff_CS = 0x1000;
    FUN_1000_304e(0x14ee,uVar1);
  }
  puVar2 = (undefined2 *)((int)*param_1 + 0x1c);
  (*(code *)*puVar2)(unaff_CS,param_1,param_2);
  *(undefined2 *)(param_1 + 1) = 0;
  return uVar1;
}



/* ==== FUN_1008_410a @ 1008:410a ==== 
 * signature: undefined __stdcall16far FUN_1008_410a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:410a-1008:4147
 */

void __stdcall16far FUN_1008_410a(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  *(undefined2 *)param_1 = 0xe31a;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  if (*(int *)(param_1 + 1) != 0) {
    uVar1 = FUN_1008_40c8(param_1,param_2);
    DELETEDC(0x1008,uVar1);
  }
  *(undefined2 *)param_1 = 0xc2fe;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  return;
}



/* ==== FUN_1008_4148 @ 1008:4148 ==== 
 * signature: undefined __stdcall16far FUN_1008_4148(undefined4 param_1, undefined2 param_2)
 * body: 1008:4148-1008:4158
 */

void __stdcall16far FUN_1008_4148(undefined4 param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 6) = param_2;
  return;
}



/* ==== FUN_1008_415a @ 1008:415a ==== 
 * signature: undefined __stdcall16far FUN_1008_415a(undefined4 param_1, undefined2 param_2)
 * body: 1008:415a-1008:416a
 */

void __stdcall16far FUN_1008_415a(undefined4 param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 4) = param_2;
  return;
}



/* ==== FUN_1008_416c @ 1008:416c ==== 
 * signature: undefined __stdcall16far FUN_1008_416c(undefined4 param_1)
 * body: 1008:416c-1008:417b
 */

void __stdcall16far FUN_1008_416c(undefined4 param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 0;
  return;
}



/* ==== FUN_1008_417c @ 1008:417c ==== 
 * signature: undefined __stdcall16far FUN_1008_417c(undefined4 param_1)
 * body: 1008:417c-1008:418b
 */

void __stdcall16far FUN_1008_417c(undefined4 param_1)

{
  *(undefined2 *)((int)param_1 + 4) = 0;
  return;
}



/* ==== FUN_1008_418c @ 1008:418c ==== 
 * signature: undefined __stdcall16far FUN_1008_418c(undefined4 * param_1, int param_2, undefined2 param_3)
 * body: 1008:418c-1008:41e7
 */

void __stdcall16far FUN_1008_418c(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  
  if (DAT_1010_15d0 == 0) {
    uVar4 = 10;
    uVar3 = *(undefined2 *)(param_2 + 4);
    uVar2 = LSTRLEN(unaff_CS,*(undefined2 *)(param_2 + 2));
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)(0x1190,param_1,0,0,*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4),
                       uVar2,uVar3,uVar4);
  }
  else {
    STARTDOC(unaff_CS,param_2,param_3);
  }
  return;
}



/* ==== FUN_1008_41e8 @ 1008:41e8 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_41e8(void)
 * body: 1008:41e8-1008:4206
 */

undefined2 __stdcall16far FUN_1008_41e8(void)

{
  undefined2 uVar1;
  
  if (DAT_1010_15d0 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = STARTPAGE();
  }
  return uVar1;
}



/* ==== FUN_1008_4208 @ 1008:4208 ==== 
 * signature: undefined __stdcall16far FUN_1008_4208(void)
 * body: 1008:4208-1008:4240
 */

void __stdcall16far FUN_1008_4208(void)

{
  undefined2 unaff_CS;
  
  if (DAT_1010_15d0 == 0) {
    ESCAPE(unaff_CS,0,0,0,0,0,1);
  }
  else {
    ENDPAGE();
  }
  return;
}



/* ==== FUN_1008_4242 @ 1008:4242 ==== 
 * signature: undefined __stdcall16far FUN_1008_4242(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:4242-1008:4283
 */

void __stdcall16far
FUN_1008_4242(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  
  if (DAT_1010_15d0 == 0) {
    ESCAPE(unaff_CS,0,0,param_3,param_4,0,9);
  }
  else {
    SETABORTPROC(unaff_CS,param_3,param_4);
  }
  return;
}



/* ==== FUN_1008_4284 @ 1008:4284 ==== 
 * signature: undefined __stdcall16far FUN_1008_4284(void)
 * body: 1008:4284-1008:42bc
 */

void __stdcall16far FUN_1008_4284(void)

{
  undefined2 unaff_CS;
  
  if (DAT_1010_15d0 == 0) {
    ESCAPE(unaff_CS,0,0,0,0,0,0xb);
  }
  else {
    ENDDOC();
  }
  return;
}



/* ==== FUN_1008_42be @ 1008:42be ==== 
 * signature: undefined2 __stdcall16far FUN_1008_42be(int param_1, undefined2 param_2)
 * body: 1008:42be-1008:4303
 */

undefined2 __stdcall16far FUN_1008_42be(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 local_4;
  
  if (*(int *)(param_1 + 6) != 0) {
    unaff_CS = 0x1190;
    local_4 = SAVEDC();
  }
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 6)) {
    iVar1 = SAVEDC(unaff_CS,*(undefined2 *)(param_1 + 4));
    if (iVar1 != 0) {
      local_4 = 0xffff;
    }
  }
  return local_4;
}



/* ==== FUN_1008_4304 @ 1008:4304 ==== 
 * signature: int __stdcall16far FUN_1008_4304(undefined4 param_1, undefined2 param_2)
 * body: 1008:4304-1008:4354
 */

int __stdcall16far FUN_1008_4304(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  iVar1 = 1;
  uVar2 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar2 = 0x1190;
    iVar1 = RESTOREDC(unaff_CS,param_2);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    if ((iVar1 != 0) && (iVar1 = RESTOREDC(uVar2,param_2), iVar1 != 0)) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_1008_4356 @ 1008:4356 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4356(undefined4 param_1)
 * body: 1008:4356-1008:43a5
 */

undefined4 __stdcall16far FUN_1008_4356(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 local_6;
  
  uVar1 = GETSTOCKOBJECT();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 4) != *(int *)(iVar2 + 6)) {
    local_6 = SELECTOBJECT(0x1190,uVar1);
  }
  if (*(int *)(iVar2 + 6) != 0) {
    local_6 = SELECTOBJECT(0x1190,uVar1);
  }
  uVar4 = FUN_1008_4d16(local_6);
  return uVar4;
}



/* ==== FUN_1008_43a6 @ 1008:43a6 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_43a6(undefined4 param_1, int param_2, int param_3)
 * body: 1008:43a6-1008:441a
 */

undefined4 __stdcall16far FUN_1008_43a6(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 local_4;
  
  uVar2 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    if (param_3 == 0 && param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(param_2 + 4);
    }
    uVar2 = 0x1190;
    local_4 = SELECTOBJECT(unaff_CS,uVar1);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    if (param_3 == 0 && param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(param_2 + 4);
    }
    local_4 = SELECTOBJECT(uVar2,uVar1);
  }
  uVar3 = FUN_1008_4d16(local_4);
  return uVar3;
}



/* ==== FUN_1008_441c @ 1008:441c ==== 
 * signature: undefined4 __stdcall16far FUN_1008_441c(undefined4 param_1, int param_2, int param_3)
 * body: 1008:441c-1008:4490
 */

undefined4 __stdcall16far FUN_1008_441c(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 local_4;
  
  uVar2 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    if (param_3 == 0 && param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(param_2 + 4);
    }
    uVar2 = 0x1190;
    local_4 = SELECTOBJECT(unaff_CS,uVar1);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    if (param_3 == 0 && param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(param_2 + 4);
    }
    local_4 = SELECTOBJECT(uVar2,uVar1);
  }
  uVar3 = FUN_1008_4d16(local_4);
  return uVar3;
}



/* ==== FUN_1008_4492 @ 1008:4492 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4492(undefined4 param_1, int param_2, int param_3)
 * body: 1008:4492-1008:4506
 */

undefined4 __stdcall16far FUN_1008_4492(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 local_4;
  
  uVar2 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    if (param_3 == 0 && param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(param_2 + 4);
    }
    uVar2 = 0x1190;
    local_4 = SELECTOBJECT(unaff_CS,uVar1);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    if (param_3 == 0 && param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(param_2 + 4);
    }
    local_4 = SELECTOBJECT(uVar2,uVar1);
  }
  uVar3 = FUN_1008_4d16(local_4);
  return uVar3;
}



/* ==== FUN_1008_4508 @ 1008:4508 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4508(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:4508-1008:4559
 */

undefined4 __stdcall16far FUN_1008_4508(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = CONCAT22(local_4,local_6);
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    uVar2 = SETBKCOLOR(unaff_CS,param_2,param_3);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = SETBKCOLOR(uVar1,param_2,param_3);
  }
  return uVar2;
}



/* ==== FUN_1008_455a @ 1008:455a ==== 
 * signature: undefined2 __stdcall16far FUN_1008_455a(undefined4 param_1, undefined2 param_2)
 * body: 1008:455a-1008:459e
 */

undefined2 __stdcall16far FUN_1008_455a(undefined4 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    local_4 = SETBKMODE(unaff_CS,param_2);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    local_4 = SETBKMODE(uVar1,param_2);
  }
  return local_4;
}



/* ==== FUN_1008_45a0 @ 1008:45a0 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_45a0(undefined4 param_1, undefined2 param_2)
 * body: 1008:45a0-1008:45e4
 */

undefined2 __stdcall16far FUN_1008_45a0(undefined4 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    local_4 = SETPOLYFILLMODE(unaff_CS,param_2);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    local_4 = SETPOLYFILLMODE(uVar1,param_2);
  }
  return local_4;
}



/* ==== FUN_1008_45e6 @ 1008:45e6 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_45e6(undefined4 param_1, undefined2 param_2)
 * body: 1008:45e6-1008:462a
 */

undefined2 __stdcall16far FUN_1008_45e6(undefined4 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    local_4 = SETROP2(unaff_CS,param_2);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    local_4 = SETROP2(uVar1,param_2);
  }
  return local_4;
}



/* ==== FUN_1008_462c @ 1008:462c ==== 
 * signature: undefined2 __stdcall16far FUN_1008_462c(undefined4 param_1, undefined2 param_2)
 * body: 1008:462c-1008:4670
 */

undefined2 __stdcall16far FUN_1008_462c(undefined4 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    local_4 = SETSTRETCHBLTMODE(unaff_CS,param_2);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    local_4 = SETSTRETCHBLTMODE(uVar1,param_2);
  }
  return local_4;
}



/* ==== FUN_1008_4672 @ 1008:4672 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4672(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:4672-1008:46c3
 */

undefined4 __stdcall16far FUN_1008_4672(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = CONCAT22(local_4,local_6);
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    uVar2 = SETTEXTCOLOR(unaff_CS,param_2,param_3);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = SETTEXTCOLOR(uVar1,param_2,param_3);
  }
  return uVar2;
}



/* ==== FUN_1008_46c4 @ 1008:46c4 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_46c4(undefined4 param_1, undefined2 param_2)
 * body: 1008:46c4-1008:4708
 */

undefined2 __stdcall16far FUN_1008_46c4(undefined4 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    local_4 = SETMAPMODE(unaff_CS,param_2);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    local_4 = SETMAPMODE(uVar1,param_2);
  }
  return local_4;
}



/* ==== FUN_1008_470a @ 1008:470a ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_470a(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 * param_4)
 * body: 1008:470a-1008:4769
 */

undefined2 * __stdcall16far
FUN_1008_470a(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar2 = CONCAT22(local_8,local_a);
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    uVar2 = SETVIEWPORTORG(unaff_CS,param_2,param_3);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = SETVIEWPORTORG(uVar1,param_2,param_3);
  }
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  local_a = (undefined2)uVar2;
  *param_4 = local_a;
  ((undefined2 *)param_4)[1] = local_8;
  return param_4;
}



/* ==== FUN_1008_476a @ 1008:476a ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_476a(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 * param_4)
 * body: 1008:476a-1008:47c9
 */

undefined2 * __stdcall16far
FUN_1008_476a(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar2 = CONCAT22(local_8,local_a);
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    uVar2 = OFFSETVIEWPORTORG(unaff_CS,param_2,param_3);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = OFFSETVIEWPORTORG(uVar1,param_2,param_3);
  }
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  local_a = (undefined2)uVar2;
  *param_4 = local_a;
  ((undefined2 *)param_4)[1] = local_8;
  return param_4;
}



/* ==== FUN_1008_47ca @ 1008:47ca ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_47ca(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 * param_4)
 * body: 1008:47ca-1008:4829
 */

undefined2 * __stdcall16far
FUN_1008_47ca(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar2 = CONCAT22(local_8,local_a);
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    uVar2 = SETVIEWPORTEXT(unaff_CS,param_2,param_3);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = SETVIEWPORTEXT(uVar1,param_2,param_3);
  }
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  local_a = (undefined2)uVar2;
  *param_4 = local_a;
  ((undefined2 *)param_4)[1] = local_8;
  return param_4;
}



/* ==== FUN_1008_482a @ 1008:482a ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_482a(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 * param_6)
 * body: 1008:482a-1008:4895
 */

undefined2 * __stdcall16far
FUN_1008_482a(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 *param_6)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar2 = CONCAT22(local_8,local_a);
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    uVar2 = SCALEVIEWPORTEXT(unaff_CS,param_2,param_3,param_4,param_5);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = SCALEVIEWPORTEXT(uVar1,param_2,param_3,param_4,param_5);
  }
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  local_a = (undefined2)uVar2;
  *param_6 = local_a;
  ((undefined2 *)param_6)[1] = local_8;
  return param_6;
}



/* ==== FUN_1008_4896 @ 1008:4896 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_4896(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 * param_4)
 * body: 1008:4896-1008:48f5
 */

undefined2 * __stdcall16far
FUN_1008_4896(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar2 = CONCAT22(local_8,local_a);
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    uVar2 = SETWINDOWORG(unaff_CS,param_2,param_3);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = SETWINDOWORG(uVar1,param_2,param_3);
  }
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  local_a = (undefined2)uVar2;
  *param_4 = local_a;
  ((undefined2 *)param_4)[1] = local_8;
  return param_4;
}



/* ==== FUN_1008_48f6 @ 1008:48f6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_48f6(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 * param_6)
 * body: 1008:48f6-1008:4961
 */

undefined2 * __stdcall16far
FUN_1008_48f6(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 *param_6)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar2 = CONCAT22(local_8,local_a);
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    uVar2 = SCALEWINDOWEXT(unaff_CS,param_2,param_3,param_4,param_5);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = SCALEWINDOWEXT(uVar1,param_2,param_3,param_4,param_5);
  }
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  local_a = (undefined2)uVar2;
  *param_6 = local_a;
  ((undefined2 *)param_6)[1] = local_8;
  return param_6;
}



/* ==== FUN_1008_4962 @ 1008:4962 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_4962(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 * param_4)
 * body: 1008:4962-1008:49c1
 */

undefined2 * __stdcall16far
FUN_1008_4962(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar2 = CONCAT22(local_8,local_a);
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    uVar2 = SETWINDOWEXT(unaff_CS,param_2,param_3);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = SETWINDOWEXT(uVar1,param_2,param_3);
  }
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  local_a = (undefined2)uVar2;
  *param_4 = local_a;
  ((undefined2 *)param_4)[1] = local_8;
  return param_4;
}



/* ==== FUN_1008_49c2 @ 1008:49c2 ==== 
 * signature: undefined __stdcall16far FUN_1008_49c2(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:49c2-1008:49da
 */

void __stdcall16far
FUN_1008_49c2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  
  GETCLIPBOX(unaff_CS,param_3,param_4);
  return;
}



/* ==== FUN_1008_49dc @ 1008:49dc ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_49dc(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 * param_4)
 * body: 1008:49dc-1008:4a3b
 */

undefined2 * __stdcall16far
FUN_1008_49dc(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar2 = CONCAT22(local_8,local_a);
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    uVar2 = MOVETO(unaff_CS,param_2,param_3);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = MOVETO(uVar1,param_2,param_3);
  }
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  local_a = (undefined2)uVar2;
  *param_4 = local_a;
  ((undefined2 *)param_4)[1] = local_8;
  return param_4;
}



/* ==== FUN_1008_4a3c @ 1008:4a3c ==== 
 * signature: undefined __stdcall16far FUN_1008_4a3c(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:4a3c-1008:4a77
 */

void __stdcall16far FUN_1008_4a3c(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
  uVar1 = unaff_CS;
  if ((*(int *)((int)param_1 + 6) != 0) &&
     (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6))) {
    uVar1 = 0x1190;
    MOVETO(unaff_CS,param_2,param_3);
  }
  LINETO(uVar1,param_2,param_3);
  return;
}



/* ==== FUN_1008_4a78 @ 1008:4a78 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_4a78(undefined4 param_1, undefined2 param_2)
 * body: 1008:4a78-1008:4aba
 */

undefined2 __stdcall16far FUN_1008_4a78(undefined4 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    SETTEXTALIGN(unaff_CS,param_2);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    local_4 = SETTEXTALIGN(uVar1,param_2);
  }
  return local_4;
}



/* ==== FUN_1008_4abc @ 1008:4abc ==== 
 * signature: undefined __cdecl16far FUN_1008_4abc(void)
 * body: 1008:4abc-1008:4ac8
 */

void __cdecl16far FUN_1008_4abc(void)

{
  FUN_1000_076c(0x1522,0x2da,0x1010);
  return;
}



/* ==== FUN_1008_4aca @ 1008:4aca ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4aca(void)
 * body: 1008:4aca-1008:4ad1
 */

undefined4 __stdcall16far FUN_1008_4aca(void)

{
  return 0x101002da;
}



/* ==== FUN_1008_4ad2 @ 1008:4ad2 ==== 
 * signature: undefined __cdecl16far FUN_1008_4ad2(void)
 * body: 1008:4ad2-1008:4ade
 */

void __cdecl16far FUN_1008_4ad2(void)

{
  FUN_1000_076c(0x1523,0x2ee,0x1010);
  return;
}



/* ==== FUN_1008_4ae0 @ 1008:4ae0 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4ae0(void)
 * body: 1008:4ae0-1008:4ae7
 */

undefined4 __stdcall16far FUN_1008_4ae0(void)

{
  return 0x101002ee;
}



/* ==== FUN_1008_4ae8 @ 1008:4ae8 ==== 
 * signature: undefined __cdecl16far FUN_1008_4ae8(void)
 * body: 1008:4ae8-1008:4af4
 */

void __cdecl16far FUN_1008_4ae8(void)

{
  FUN_1000_076c(0x1524,0x302,0x1010);
  return;
}



/* ==== FUN_1008_4af6 @ 1008:4af6 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4af6(void)
 * body: 1008:4af6-1008:4afd
 */

undefined4 __stdcall16far FUN_1008_4af6(void)

{
  return 0x10100302;
}



/* ==== FUN_1008_4afe @ 1008:4afe ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_4afe(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:4afe-1008:4b5d
 */

undefined4 * __stdcall16far
FUN_1008_4afe(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 extraout_AH;
  
  FUN_1008_4026((undefined2 *)param_1,param_2);
  *(undefined2 *)param_1 = 0xe396;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  if (param_4 == 0 && param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_3 + 0x14);
  }
  *(undefined2 *)((int)param_1 + 10) = uVar2;
  uVar3 = GETDC(0x1008,uVar2);
  bVar1 = FUN_1008_407e(param_1,param_2,uVar3);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    FUN_1008_3faa();
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_4b5e @ 1008:4b5e ==== 
 * signature: undefined __stdcall16far FUN_1008_4b5e(undefined4 * param_1, undefined2 param_2)
 * body: 1008:4b5e-1008:4b93
 */

void __stdcall16far FUN_1008_4b5e(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  *(undefined2 *)param_1 = 0xe396;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  uVar1 = FUN_1008_40c8(param_1,param_2);
  RELEASEDC(0x1008,uVar1);
  FUN_1008_410a(param_1,param_2);
  return;
}



/* ==== FUN_1008_4b94 @ 1008:4b94 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_4b94(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:4b94-1008:4bf3
 */

undefined4 * __stdcall16far
FUN_1008_4b94(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 extraout_AH;
  
  FUN_1008_4026((undefined2 *)param_1,param_2);
  *(undefined2 *)param_1 = 0xe412;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  if (param_4 == 0 && param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_3 + 0x14);
  }
  *(undefined2 *)((int)param_1 + 10) = uVar2;
  uVar3 = GETWINDOWDC(0x1008,uVar2);
  bVar1 = FUN_1008_407e(param_1,param_2,uVar3);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    FUN_1008_3faa();
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_4bf4 @ 1008:4bf4 ==== 
 * signature: undefined __stdcall16far FUN_1008_4bf4(undefined4 * param_1, undefined2 param_2)
 * body: 1008:4bf4-1008:4c29
 */

void __stdcall16far FUN_1008_4bf4(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  *(undefined2 *)param_1 = 0xe412;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  uVar1 = FUN_1008_40c8(param_1,param_2);
  RELEASEDC(0x1008,uVar1);
  FUN_1008_410a(param_1,param_2);
  return;
}



/* ==== FUN_1008_4c2a @ 1008:4c2a ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_4c2a(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1008:4c2a-1008:4c7d
 */

undefined4 * __stdcall16far FUN_1008_4c2a(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  bool bVar2;
  uint uVar3;
  undefined1 extraout_AH;
  
  FUN_1008_4026((undefined2 *)param_1,param_2);
  *(undefined2 *)param_1 = 0xe48e;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  uVar1 = *(undefined2 *)((int)param_3 + 0x14);
  *(undefined2 *)((int)param_1 + 10) = uVar1;
  uVar3 = BEGINPAINT(0x1008,param_1 + 3,param_2,uVar1);
  bVar2 = FUN_1008_407e(param_1,param_2,uVar3);
  if (CONCAT11(extraout_AH,bVar2) == 0) {
    FUN_1008_3faa();
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_4c7e @ 1008:4c7e ==== 
 * signature: undefined __stdcall16far FUN_1008_4c7e(undefined4 * param_1, undefined2 param_2)
 * body: 1008:4c7e-1008:4cb7
 */

void __stdcall16far FUN_1008_4c7e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  *(undefined2 *)param_1 = 0xe48e;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  ENDPAINT(unaff_CS,param_1 + 3,param_2);
  FUN_1008_40c8(param_1,param_2);
  FUN_1008_410a(param_1,param_2);
  return;
}



/* ==== FUN_1008_4cb8 @ 1008:4cb8 ==== 
 * signature: undefined __stdcall16far FUN_1008_4cb8(undefined2 * param_1)
 * body: 1008:4cb8-1008:4ce3
 */

void __stdcall16far FUN_1008_4cb8(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = 0xc2fe;
    puVar1[1] = 0x1008;
    *param_1 = 0xc2ea;
    puVar1[1] = 0x1008;
    puVar1[2] = 0;
  }
  return;
}



/* ==== FUN_1008_4ce4 @ 1008:4ce4 ==== 
 * signature: undefined __cdecl16far FUN_1008_4ce4(void)
 * body: 1008:4ce4-1008:4cf0
 */

void __cdecl16far FUN_1008_4ce4(void)

{
  FUN_1000_076c(0x1525,0x316,0x1010);
  return;
}



/* ==== FUN_1008_4cf2 @ 1008:4cf2 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4cf2(void)
 * body: 1008:4cf2-1008:4cf9
 */

undefined4 __stdcall16far FUN_1008_4cf2(void)

{
  return 0x10100316;
}



/* ==== FUN_1008_4cfa @ 1008:4cfa ==== 
 * signature: undefined __cdecl16far FUN_1008_4cfa(void)
 * body: 1008:4cfa-1008:4d0a
 */

void __cdecl16far FUN_1008_4cfa(void)

{
  FUN_1000_2f3a((undefined2 *)0x1526,1,4,0x316,0x1010);
  return;
}



/* ==== FUN_1008_4d0c @ 1008:4d0c ==== 
 * signature: undefined __cdecl16far FUN_1008_4d0c(void)
 * body: 1008:4d0c-1008:4d14
 */

void __cdecl16far FUN_1008_4d0c(void)

{
  FUN_1000_3062(0x1526);
  return;
}



/* ==== FUN_1008_4d16 @ 1008:4d16 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4d16(uint param_1)
 * body: 1008:4d16-1008:4d27
 */

undefined4 __stdcall16far FUN_1008_4d16(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000_2f82(0x1526,param_1);
  return uVar1;
}



/* ==== FUN_1008_4d28 @ 1008:4d28 ==== 
 * signature: bool __stdcall16far FUN_1008_4d28(int param_1, int param_2, uint param_3)
 * body: 1008:4d28-1008:4d61
 */

bool __stdcall16far FUN_1008_4d28(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined2 in_DX;
  
  if (param_3 != 0) {
    *(uint *)(param_1 + 4) = param_3;
    piVar1 = FUN_1000_778a(0x1526,0x1010,param_3);
    *piVar1 = param_1;
    piVar1[1] = param_2;
  }
  return param_3 != 0;
}



/* ==== FUN_1008_4d62 @ 1008:4d62 ==== 
 * signature: uint __stdcall16far FUN_1008_4d62(int param_1, undefined2 param_2)
 * body: 1008:4d62-1008:4d91
 */

uint __stdcall16far FUN_1008_4d62(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    FUN_1000_304e(0x1526,uVar1);
  }
  *(undefined2 *)(param_1 + 4) = 0;
  return uVar1;
}



/* ==== FUN_1008_4d92 @ 1008:4d92 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_4d92(int param_1, undefined2 param_2)
 * body: 1008:4d92-1008:4db8
 */

undefined2 __stdcall16far FUN_1008_4d92(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_1008_4d62(param_1,param_2);
    uVar1 = DELETEOBJECT(0x1008,uVar2);
  }
  return uVar1;
}



/* ==== FUN_1008_4dba @ 1008:4dba ==== 
 * signature: undefined __stdcall16far FUN_1008_4dba(undefined2 * param_1, undefined2 param_2)
 * body: 1008:4dba-1008:4de8
 */

void __stdcall16far FUN_1008_4dba(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xc2ea;
  param_1[1] = 0x1008;
  FUN_1008_4d92((int)param_1,param_2);
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  return;
}



/* ==== FUN_1008_4dea @ 1008:4dea ==== 
 * signature: undefined __cdecl16far FUN_1008_4dea(void)
 * body: 1008:4dea-1008:4df6
 */

void __cdecl16far FUN_1008_4dea(void)

{
  FUN_1000_076c(0x155a,0x32a,0x1010);
  return;
}



/* ==== FUN_1008_4df8 @ 1008:4df8 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4df8(void)
 * body: 1008:4df8-1008:4dff
 */

undefined4 __stdcall16far FUN_1008_4df8(void)

{
  return 0x1010032a;
}



/* ==== FUN_1008_4e00 @ 1008:4e00 ==== 
 * signature: undefined __cdecl16far FUN_1008_4e00(void)
 * body: 1008:4e00-1008:4e0c
 */

void __cdecl16far FUN_1008_4e00(void)

{
  FUN_1000_076c(0x155b,0x33e,0x1010);
  return;
}



/* ==== FUN_1008_4e0e @ 1008:4e0e ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4e0e(void)
 * body: 1008:4e0e-1008:4e15
 */

undefined4 __stdcall16far FUN_1008_4e0e(void)

{
  return 0x1010033e;
}



/* ==== FUN_1008_4e16 @ 1008:4e16 ==== 
 * signature: undefined __cdecl16far FUN_1008_4e16(void)
 * body: 1008:4e16-1008:4e22
 */

void __cdecl16far FUN_1008_4e16(void)

{
  FUN_1000_076c(0x155c,0x352,0x1010);
  return;
}



/* ==== FUN_1008_4e24 @ 1008:4e24 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4e24(void)
 * body: 1008:4e24-1008:4e2b
 */

undefined4 __stdcall16far FUN_1008_4e24(void)

{
  return 0x10100352;
}



/* ==== FUN_1008_4e2c @ 1008:4e2c ==== 
 * signature: undefined __cdecl16far FUN_1008_4e2c(void)
 * body: 1008:4e2c-1008:4e38
 */

void __cdecl16far FUN_1008_4e2c(void)

{
  FUN_1000_076c(0x155d,0x366,0x1010);
  return;
}



/* ==== FUN_1008_4e42 @ 1008:4e42 ==== 
 * signature: undefined __cdecl16far FUN_1008_4e42(void)
 * body: 1008:4e42-1008:4e4e
 */

void __cdecl16far FUN_1008_4e42(void)

{
  FUN_1000_076c(0x155e,0x37a,0x1010);
  return;
}



/* ==== FUN_1008_4e58 @ 1008:4e58 ==== 
 * signature: undefined __cdecl16far FUN_1008_4e58(void)
 * body: 1008:4e58-1008:4e64
 */

void __cdecl16far FUN_1008_4e58(void)

{
  FUN_1000_076c(0x155f,0x38e,0x1010);
  return;
}



/* ==== FUN_1008_4e6e @ 1008:4e6e ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_4e6e(undefined2 * param_1, int param_2, undefined2 param_3)
 * body: 1008:4e6e-1008:4ec6
 */

undefined2 * __stdcall16far FUN_1008_4e6e(undefined2 *param_1,int param_2,undefined2 param_3)

{
  bool bVar1;
  uint uVar2;
  undefined1 extraout_AH;
  undefined2 unaff_CS;
  
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  *param_1 = 0xc2ea;
  param_1[1] = 0x1008;
  param_1[2] = 0;
  *param_1 = 0xda2e;
  param_1[1] = 0x1008;
  uVar2 = CREATESOLIDBRUSH(unaff_CS,param_3);
  bVar1 = FUN_1008_4d28((int)param_1,param_2,uVar2);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    FUN_1008_3faa();
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_4ec8 @ 1008:4ec8 ==== 
 * signature: undefined __cdecl16far FUN_1008_4ec8(void)
 * body: 1008:4ec8-1008:4f04
 */

void __cdecl16far FUN_1008_4ec8(void)

{
  FUN_1000_759a((undefined2 *)0x153c,0x1010);
  FUN_1000_759a((undefined2 *)0x1526,0x1010);
  FUN_1000_759a((undefined2 *)0x1504,0x1010);
  FUN_1000_759a((undefined2 *)0x14ee,0x1010);
  DAT_1010_14e8 = 0xc2fe;
  DAT_1010_14ea = 0x1008;
  DAT_1010_14e2 = 0xc2fe;
  DAT_1010_14e4 = 0x1008;
  return;
}



/* ==== FUN_1008_4f06 @ 1008:4f06 ==== 
 * signature: undefined __cdecl16far FUN_1008_4f06(void)
 * body: 1008:4f06-1008:4f14
 */

void __cdecl16far FUN_1008_4f06(void)

{
  FUN_1008_a9c4(0x4ec8,0x1008);
  return;
}



/* ==== FUN_1008_4f16 @ 1008:4f16 ==== 
 * signature: undefined __cdecl16far FUN_1008_4f16(void)
 * body: 1008:4f16-1008:4f70
 */

void __cdecl16far FUN_1008_4f16(void)

{
  FUN_1008_3f6e();
  FUN_1008_3f84();
  FUN_1008_3fb6();
  FUN_1008_3fcc();
  FUN_1008_4010();
  FUN_1008_4050();
  FUN_1008_4abc();
  FUN_1008_4ad2();
  FUN_1008_4ae8();
  FUN_1008_4ce4();
  FUN_1008_4cfa();
  FUN_1008_4dea();
  FUN_1008_4e00();
  FUN_1008_4e16();
  FUN_1008_4e2c();
  FUN_1008_4e42();
  FUN_1008_4e58();
  FUN_1008_4f06();
  return;
}



/* ==== FUN_1008_4f72 @ 1008:4f72 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_4f72(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:4f72-1008:4fa2
 */

undefined2 * __stdcall16far FUN_1008_4f72(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_4fa4 @ 1008:4fa4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_4fa4(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:4fa4-1008:4fd4
 */

undefined2 * __stdcall16far FUN_1008_4fa4(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_4fd6 @ 1008:4fd6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_4fd6(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:4fd6-1008:5001
 */

undefined2 * __stdcall16far FUN_1008_4fd6(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_4dba(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_5002 @ 1008:5002 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_5002(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:5002-1008:502d
 */

undefined4 * __stdcall16far FUN_1008_5002(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_410a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_502e @ 1008:502e ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_502e(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:502e-1008:5059
 */

undefined4 * __stdcall16far FUN_1008_502e(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_4b5e(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_505a @ 1008:505a ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_505a(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:505a-1008:5085
 */

undefined4 * __stdcall16far FUN_1008_505a(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_4bf4(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_5086 @ 1008:5086 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_5086(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:5086-1008:50b1
 */

undefined4 * __stdcall16far FUN_1008_5086(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_4c7e(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_50b2 @ 1008:50b2 ==== 
 * signature: bool __stdcall16far FUN_1008_50b2(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:50b2-1008:5111
 */

bool __stdcall16far
FUN_1008_50b2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_8a [8];
  undefined1 local_82 [128];
  
  iVar1 = OPENFILE(unaff_CS,0x100,local_8a,unaff_SS,param_1);
  if (iVar1 == -1) {
    LSTRCPY(0x1190,param_1,param_2,param_3);
    ANSIUPPER(0x1190,param_3);
  }
  else {
    Ordinal_6(0x1190,param_3,param_4,local_82);
    ANSIUPPER(0x1190,param_3);
  }
  return iVar1 != -1;
}



/* ==== FUN_1008_5112 @ 1008:5112 ==== 
 * signature: undefined __stdcall16far FUN_1008_5112(int param_1, undefined2 * param_2, undefined2 param_3, undefined2 * param_4)
 * body: 1008:5112-1008:5152
 */

void __stdcall16far
FUN_1008_5112(int param_1,undefined2 *param_2,undefined2 param_3,undefined2 *param_4)

{
  uint uVar1;
  
  uVar1 = LSTRLEN();
  if (param_1 - 1U < uVar1) {
    uVar1 = param_1 - 1;
  }
  FUN_1008_a756(param_4,(undefined2 *)CONCAT22(param_3,param_2),uVar1);
  *(undefined1 *)((int)(undefined2 *)param_4 + uVar1) = 0;
  return;
}



/* ==== FUN_1008_5154 @ 1008:5154 ==== 
 * signature: bool __stdcall16far FUN_1008_5154(uint param_1, int param_2)
 * body: 1008:5154-1008:519c
 */

bool __stdcall16far FUN_1008_5154(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_c [10];
  
  if ((param_2 != 0) && (uVar1 = GETWINDOWLONG(unaff_CS,0xfff0), (uVar1 & 0xf) == param_1)) {
    GETCLASSNAME(0x1190,10,local_c,unaff_SS);
    iVar2 = LSTRCMPI(0x1190,0x3db8,0x1008,local_c);
    return iVar2 == 0;
  }
  return false;
}



/* ==== FUN_1008_519e @ 1008:519e ==== 
 * signature: undefined __stdcall16far FUN_1008_519e(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:519e-1008:51ee
 */

void __stdcall16far FUN_1008_519e(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined1 local_42 [64];
  
  uVar1 = LSTRLEN(unaff_CS,param_1);
  if (((uVar1 < 0x41) && (uVar2 = GETWINDOWTEXT(0x1190,0x40,local_42), uVar2 == uVar1)) &&
     (iVar3 = LSTRCMP(0x1190,param_1,param_2,local_42), iVar3 == 0)) {
    return;
  }
  SETWINDOWTEXT(0x1190,param_1,param_2,param_3);
  return;
}



/* ==== FUN_1008_51f0 @ 1008:51f0 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_51f0(uint param_1)
 * body: 1008:51f0-1008:5248
 */

undefined2 __stdcall16far FUN_1008_51f0(uint param_1)

{
  undefined2 uVar1;
  uint unaff_CS;
  long lVar2;
  
  lVar2 = FUN_1000_1584(param_1);
  uVar1 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 == 0) {
    uVar1 = GETPARENT(0x1000,param_1);
  }
  else {
    if (*(int *)((int)lVar2 + 0x16) == 0) {
      unaff_CS = GETPARENT(0x1000,*(undefined2 *)((int)lVar2 + 0x14));
    }
    lVar2 = FUN_1000_1572(unaff_CS);
    if (lVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)((int)lVar2 + 0x14);
    }
  }
  return uVar1;
}



/* ==== FUN_1008_524a @ 1008:524a ==== 
 * signature: undefined __stdcall16far FUN_1008_524a(int param_1)
 * body: 1008:524a-1008:52bc
 */

void __stdcall16far FUN_1008_524a(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  int iVar3;
  uint extraout_DX;
  undefined2 uVar4;
  
  iVar2 = GETFOCUS();
  if (iVar2 == 0) {
    return;
  }
  if (iVar2 == param_1) {
    return;
  }
  bVar1 = FUN_1008_5154(3,iVar2);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    iVar2 = GETPARENT(0x1008,iVar2);
    if (iVar2 == param_1) {
      return;
    }
    bVar1 = FUN_1008_5154(2,iVar2);
    if (CONCAT11(extraout_AH_00,bVar1) == 0) {
      return;
    }
  }
  uVar4 = 0x1008;
  if (param_1 != 0) {
    uVar4 = 0x1190;
    iVar2 = param_1;
    GETWINDOWLONG(0x1008,0xfff0);
    if ((extraout_DX & 0x4000) != 0) {
      iVar2 = GETDESKTOPWINDOW(0x1190,iVar2);
      uVar4 = 0x1190;
      iVar3 = GETPARENT(0x1190,param_1);
      if (iVar2 == iVar3) {
        return;
      }
    }
  }
  SENDMESSAGE(uVar4,0,0,0,0x40f);
  return;
}



/* ==== FUN_1008_52be @ 1008:52be ==== 
 * signature: undefined2 __cdecl16far FUN_1008_52be(int param_1)
 * body: 1008:52be-1008:5353
 */

undefined2 __cdecl16far FUN_1008_52be(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  iVar2 = DAT_1010_049c;
  iVar1 = DAT_1010_049a;
  if ((DAT_1010_049c == 0 && DAT_1010_049a == 0) ||
     (*(int *)(DAT_1010_049a + 0x98) == 0 && *(int *)(DAT_1010_049a + 0x96) == 0)) {
    FUN_1000_51c2();
    uVar4 = 0;
  }
  else {
    uVar3 = FUN_1008_a87c(CONCAT22(*(undefined2 *)(DAT_1010_049a + 0x98),
                                   *(undefined2 *)(DAT_1010_049a + 0x96)));
    if (param_1 + 4U < uVar3) {
      FUN_1008_a898(*(undefined2 *)(iVar1 + 0x96));
    }
    else {
      FUN_1008_9a5c(CONCAT22(*(undefined2 *)(iVar1 + 0x98),*(undefined2 *)(iVar1 + 0x96)));
      *(undefined2 *)(iVar1 + 0x98) = 0;
      *(undefined2 *)(iVar1 + 0x96) = 0;
    }
    uVar4 = 1;
  }
  return uVar4;
}



/* ==== FUN_1008_5354 @ 1008:5354 ==== 
 * signature: undefined __cdecl16far FUN_1008_5354(void)
 * body: 1008:5354-1008:5360
 */

void __cdecl16far FUN_1008_5354(void)

{
  FUN_1000_076c(0x15d6,0x3d4,0x1010);
  return;
}



/* ==== FUN_1008_536a @ 1008:536a ==== 
 * signature: undefined2 __stdcall16far FUN_1008_536a(void)
 * body: 1008:536a-1008:536f
 */

undefined2 __stdcall16far FUN_1008_536a(void)

{
  return 1000;
}



/* ==== FUN_1008_5370 @ 1008:5370 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_5370(undefined2 * param_1, undefined2 param_2)
 * body: 1008:5370-1008:53ce
 */

undefined2 * __stdcall16far FUN_1008_5370(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_3cc2(param_1,param_2);
  FUN_1000_0e00(param_1 + 10,param_2);
  FUN_1000_0e00(param_1 + 0xe,param_2);
  FUN_1000_4a28(param_1 + 0x14,param_2,10);
  *param_1 = 0xe5ac;
  param_1[1] = 0x1008;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 1;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_53d0 @ 1008:53d0 ==== 
 * signature: undefined __stdcall16far FUN_1008_53d0(undefined2 * param_1, undefined2 param_2)
 * body: 1008:53d0-1008:5451
 */

void __stdcall16far FUN_1008_53d0(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  *param_1 = 0xe5ac;
  param_1[1] = 0x1008;
  FUN_1008_546c((int)param_1,param_2);
  if (param_1[0x13] != 0 || param_1[0x12] != 0) {
    puVar1 = (undefined2 *)((int)**(undefined4 **)(param_1 + 0x12) + 0x3c);
    (*(code *)*puVar1)(0x1008,param_1[0x12],param_1[0x13],param_1);
  }
  FUN_1000_4ac0(param_1 + 0x14,param_2);
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 0xe));
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 10));
  FUN_1000_3d04(param_1,param_2);
  return;
}



/* ==== FUN_1008_5452 @ 1008:5452 ==== 
 * signature: undefined __stdcall16far FUN_1008_5452(undefined4 * param_1, undefined2 param_2)
 * body: 1008:5452-1008:546b
 */

void __stdcall16far FUN_1008_5452(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x54);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_546c @ 1008:546c ==== 
 * signature: undefined __stdcall16far FUN_1008_546c(int param_1, undefined2 param_2)
 * body: 1008:546c-1008:549b
 */

void __stdcall16far FUN_1008_546c(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  while (*(int *)(param_1 + 0x34) != 0) {
    uVar2 = FUN_1000_4ce4(param_1 + 0x28,param_2);
    uVar1 = (undefined2)((ulong)uVar2 >> 0x10);
    *(undefined2 *)((int)uVar2 + 0x1e) = 0;
    *(undefined2 *)((int)uVar2 + 0x1c) = 0;
  }
  return;
}



/* ==== FUN_1008_549c @ 1008:549c ==== 
 * signature: undefined __stdcall16far FUN_1008_549c(undefined4 * param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1008:549c-1008:54cc
 */

void __stdcall16far FUN_1008_549c(undefined4 *param_1,undefined2 param_2,char *param_3,int param_4)

{
  FUN_1000_1014((int *)(param_1 + 5),param_2,param_3,param_4);
  FUN_1008_54fe((undefined4 *)CONCAT22(param_2,param_1));
  return;
}



/* ==== FUN_1008_54ce @ 1008:54ce ==== 
 * signature: undefined __stdcall16far FUN_1008_54ce(void)
 * body: 1008:54ce-1008:54d0
 */

void __stdcall16far FUN_1008_54ce(void)

{
  return;
}



/* ==== FUN_1008_54d2 @ 1008:54d2 ==== 
 * signature: undefined __stdcall16far FUN_1008_54d2(undefined4 * param_1)
 * body: 1008:54d2-1008:54fd
 */

void __stdcall16far FUN_1008_54d2(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)((undefined4 *)param_1 + 0xd) == 0) &&
     (*(int *)((int)(undefined4 *)param_1 + 0x42) != 0)) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)();
  }
  else {
    FUN_1008_54fe(param_1);
  }
  return;
}



/* ==== FUN_1008_54fe @ 1008:54fe ==== 
 * signature: undefined __stdcall16far FUN_1008_54fe(undefined4 * param_1)
 * body: 1008:54fe-1008:56a9
 */

void __stdcall16far FUN_1008_54fe(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 unaff_CS;
  undefined4 uVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 *puVar12;
  long local_12;
  int local_e;
  undefined2 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  puVar9 = param_1;
  local_12 = (*(code *)*puVar1)();
  while (uVar11 = (undefined2)((ulong)puVar9 >> 0x10), local_12 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    uVar6 = (*(code *)*puVar1)(unaff_CS,param_1,&local_12);
    unaff_CS = 0x1190;
    puVar12 = (undefined4 *)0x5549;
    local_6 = uVar6;
    iVar2 = ISWINDOWVISIBLE(uVar11,*(undefined2 *)((int)uVar6 + 0x14));
    puVar9 = (undefined4 *)CONCAT22(uVar11,puVar12);
    if (iVar2 != 0) {
      unaff_CS = 0x1000;
      puVar12 = local_6._2_2_;
      puVar7 = FUN_1000_237e((int)local_6,local_6._2_2_);
      local_8 = (undefined2)((ulong)puVar7 >> 0x10);
      puVar9 = (undefined4 *)CONCAT22(uVar11,puVar12);
      if (puVar7 != (undefined4 *)0x0) {
        puVar12 = *(undefined4 **)((undefined4 *)puVar7 + 5);
        unaff_CS = 0x1190;
        uVar3 = GETWINDOWLONG(0x1000,0xfff0);
        puVar9 = (undefined4 *)CONCAT22(uVar11,puVar12);
        if ((uVar3 & 0x8000) != 0) {
          *(undefined2 *)((int)(undefined4 *)puVar7 + 0x1e) = 0xffff;
          puVar9 = (undefined4 *)CONCAT22(uVar11,puVar12);
        }
      }
    }
  }
  local_e = 0;
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  puVar7 = param_1;
  lVar8 = (*(code *)*puVar1)(unaff_CS,param_1,puVar9);
  local_12 = lVar8;
  while (uVar11 = (undefined2)((ulong)puVar7 >> 0x10), local_12 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    uVar6 = (*(code *)*puVar1)(unaff_CS,param_1,&local_12);
    unaff_CS = 0x1190;
    puVar12 = (undefined4 *)0x55c6;
    local_6 = uVar6;
    iVar2 = ISWINDOWVISIBLE(uVar11,*(undefined2 *)((int)uVar6 + 0x14));
    puVar7 = (undefined4 *)CONCAT22(uVar11,puVar12);
    if (iVar2 != 0) {
      unaff_CS = 0x1000;
      puVar12 = local_6._2_2_;
      puVar9 = FUN_1000_237e((int)local_6,local_6._2_2_);
      local_8 = (undefined2)((ulong)puVar9 >> 0x10);
      puVar4 = (undefined4 *)puVar9;
      puVar7 = (undefined4 *)CONCAT22(uVar11,puVar12);
      if (puVar9 != (undefined4 *)0x0) {
        puVar12 = *(undefined4 **)(puVar4 + 5);
        unaff_CS = 0x1190;
        uVar3 = GETWINDOWLONG(0x1000,0xfff0);
        puVar7 = (undefined4 *)CONCAT22(uVar11,puVar12);
        if (((uVar3 & 0x8000) != 0) &&
           (puVar7 = (undefined4 *)CONCAT22(uVar11,puVar12), *(int *)((int)puVar4 + 0x1e) == -1)) {
          local_e = local_e + 1;
          *(int *)((int)puVar4 + 0x1e) = local_e;
          puVar7 = (undefined4 *)CONCAT22(uVar11,puVar12);
        }
      }
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  uVar11 = param_1._2_2_;
  lVar8 = (*(code *)*puVar1)(unaff_CS,param_1,(undefined4 *)puVar7);
  local_c = 1;
  iVar2 = 1;
  local_12 = lVar8;
  while (local_12 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    uVar6 = (*(code *)*puVar1)(unaff_CS,param_1,&local_12);
    unaff_CS = 0x1190;
    local_6 = uVar6;
    iVar5 = ISWINDOWVISIBLE(uVar11,*(undefined2 *)((int)uVar6 + 0x14));
    if (iVar5 != 0) {
      unaff_CS = 0x1000;
      puVar9 = FUN_1000_237e((int)local_6,local_6._2_2_);
      local_8 = (undefined2)((ulong)puVar9 >> 0x10);
      puVar12 = (undefined4 *)puVar9;
      if (puVar9 != (undefined4 *)0x0) {
        uVar10 = *(undefined2 *)(puVar12 + 5);
        unaff_CS = 0x1190;
        uVar3 = GETWINDOWLONG(0x1000,0xfff0);
        if (((uVar3 & 0x8000) != 0) && (*(int *)((int)puVar12 + 0x1e) == iVar2)) {
          if (local_e == 1) {
            *(undefined2 *)((int)puVar12 + 0x1e) = 0;
          }
          puVar1 = (undefined2 *)((int)*puVar12 + 0x8c);
          (*(code *)*puVar1)(0x1190,puVar12,local_8,1,uVar10);
          iVar2 = iVar2 + 1;
        }
      }
    }
  }
  return;
}



/* ==== FUN_1008_56aa @ 1008:56aa ==== 
 * signature: undefined2 __stdcall16far FUN_1008_56aa(undefined4 * param_1, undefined2 param_2)
 * body: 1008:56aa-1008:5714
 */

undefined2 __stdcall16far FUN_1008_56aa(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  long local_a;
  undefined2 local_4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  puVar5 = param_1;
  uVar2 = param_2;
  local_a = (*(code *)*puVar1)();
  do {
    if (local_a == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x60);
      uVar2 = (*(code *)*puVar1)(unaff_CS,param_1,param_2,puVar5,uVar2);
      return uVar2;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    uVar3 = (*(code *)*puVar1)(unaff_CS,param_1,param_2,&local_a);
    unaff_CS = 0x1000;
    puVar4 = FUN_1000_237e((int)uVar3,(int)((ulong)uVar3 >> 0x10));
    local_4 = (undefined2)((ulong)puVar4 >> 0x10);
  } while ((puVar4 == (undefined4 *)0x0) || (*(int *)((int)(undefined4 *)puVar4 + 0x1e) < 1));
  return 1;
}



/* ==== FUN_1008_5716 @ 1008:5716 ==== 
 * signature: undefined __stdcall16far FUN_1008_5716(void)
 * body: 1008:5716-1008:5718
 */

void __stdcall16far FUN_1008_5716(void)

{
  return;
}



/* ==== FUN_1008_571a @ 1008:571a ==== 
 * signature: undefined __stdcall16far FUN_1008_571a(undefined4 * param_1, undefined2 param_2, int param_3, char * param_4, int param_5)
 * body: 1008:571a-1008:5796
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1008_571a(undefined4 *param_1,undefined2 param_2,int param_3,char *param_4,int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined4 local_106;
  undefined1 local_102 [256];
  
  local_106 = (int *)CONCAT22(param_2,param_1 + 7);
  FUN_1000_1014((int *)(param_1 + 7),param_2,param_4,param_5);
  uVar3 = *(undefined2 *)((int)param_1 + 0x1e);
  iVar2 = GETFILETITLE(0x1000,0x100,local_102,unaff_SS,*local_106);
  if (iVar2 == 0) {
    ANSIUPPER(0x1190,local_102);
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    (*(code *)*puVar1)(0x1190,param_1,param_2,local_102);
  }
  if (param_3 != 0) {
    puVar1 = (undefined2 *)((int)*_DAT_1010_049a + 0x34);
    (*(code *)*puVar1)(0x1190,(undefined4 *)_DAT_1010_049a,(int)((ulong)_DAT_1010_049a >> 0x10),
                       param_4,param_5,uVar3);
  }
  return;
}



/* ==== FUN_1008_5798 @ 1008:5798 ==== 
 * signature: undefined __stdcall16far FUN_1008_5798(undefined4 * param_1, undefined2 param_2)
 * body: 1008:5798-1008:57c3
 */

void __stdcall16far FUN_1008_5798(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x60);
  iVar2 = (*(code *)*puVar1)();
  if (iVar2 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)();
  }
  return;
}



/* ==== FUN_1008_57c4 @ 1008:57c4 ==== 
 * signature: undefined __stdcall16far FUN_1008_57c4(undefined4 * param_1, undefined2 param_2)
 * body: 1008:57c4-1008:5807
 */

void __stdcall16far FUN_1008_57c4(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_1008_a47a();
  if (iVar1 == 0) {
    iVar1 = *(int *)((int)param_1 + 0x1e);
    pcVar2 = *(char **)(param_1 + 7);
  }
  else {
    iVar1 = 0;
    pcVar2 = (char *)0x0;
  }
  FUN_1008_5820((undefined4 *)CONCAT22(param_2,param_1),1,pcVar2,iVar1);
  return;
}



/* ==== FUN_1008_5808 @ 1008:5808 ==== 
 * signature: undefined __stdcall16far FUN_1008_5808(undefined4 * param_1, undefined2 param_2)
 * body: 1008:5808-1008:581f
 */

void __stdcall16far FUN_1008_5808(undefined4 *param_1,undefined2 param_2)

{
  FUN_1008_5820((undefined4 *)CONCAT22(param_2,param_1),1,(char *)0x0,0);
  return;
}



/* ==== FUN_1008_5820 @ 1008:5820 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_5820(undefined4 * param_1, int param_2, char * param_3, int param_4)
 * body: 1008:5820-1008:59dc
 */

undefined2 __stdcall16far FUN_1008_5820(undefined4 *param_1,int param_2,char *param_3,int param_4)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 local_2c;
  undefined2 local_2a;
  uint local_28;
  undefined1 local_22 [10];
  int local_18 [2];
  int local_14;
  int local_10;
  undefined2 local_e;
  int local_c;
  undefined4 local_8;
  uint local_4;
  
  FUN_1000_0f2c((undefined4 *)&local_10,unaff_SS,param_3,param_4);
  if (local_c == 0) {
    local_8 = (undefined4 *)
              CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x26),
                       *(undefined4 **)((undefined4 *)param_1 + 9));
    FUN_1000_0fe4(&local_10,unaff_SS,(undefined2 *)((undefined4 *)param_1 + 7),param_1._2_2_);
    if ((param_2 != 0) && (local_c == 0)) {
      FUN_1000_0fe4(&local_10,unaff_SS,(undefined2 *)((undefined4 *)param_1 + 5),param_1._2_2_);
      if (8 < local_c) {
        FUN_1000_119e((undefined4 *)CONCAT22(unaff_SS,&local_10),8);
      }
      local_4 = FUN_1000_120e((int *)CONCAT22(unaff_SS,&local_10),(byte *)0xe5a4,0x1008);
      if (local_4 != 0xffff) {
        FUN_1000_119e((undefined4 *)CONCAT22(unaff_SS,&local_10),local_4);
      }
      FUN_1000_0e00(local_18,unaff_SS);
      puVar1 = (undefined2 *)((int)*local_8 + 0x40);
      iVar3 = (*(code *)*puVar1)(0x1000,(undefined4 *)local_8,(int)((ulong)local_8 >> 0x10),4,
                                 local_18);
      if ((iVar3 != 0) && (local_14 != 0)) {
        FUN_1000_5b06(&local_10,unaff_SS,local_18,unaff_SS);
      }
      FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_18));
    }
    bVar2 = FUN_1000_b3c6(CONCAT22(DAT_1010_049c,DAT_1010_049a),(undefined4 *)local_8,local_8._2_2_,
                          0,0x804,0,(-(uint)(param_2 == 0) & 3) - 0xfff,&local_10,unaff_SS);
    if (CONCAT11(extraout_AH,bVar2) != 0) goto LAB_1008_5930;
  }
  else {
LAB_1008_5930:
    FUN_1000_3f1e();
    puVar1 = (undefined2 *)((int)*param_1 + 0x50);
    iVar3 = (*(code *)*puVar1)(0x1000,param_1,local_10,local_e);
    if (iVar3 != 0) {
      if (param_2 != 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)(0x1000,param_1,1,local_10,local_e);
      }
      FUN_1000_3f30();
      local_4 = 1;
      goto LAB_1008_59c8;
    }
    if (param_4 == 0 && param_3 == (char *)0x0) {
      FUN_1000_5026(&local_2c);
      iVar3 = CATCH(0x1000,local_22);
      if (iVar3 == 0) {
        FUN_1000_0d20();
      }
      else {
        local_8 = (undefined4 *)CONCAT22(local_2a,(undefined4 *)local_8);
        local_4 = local_28;
      }
      FUN_1000_504a();
    }
    FUN_1000_3f30();
  }
  local_4 = 0;
LAB_1008_59c8:
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_10));
  return local_4;
}



/* ==== FUN_1008_59de @ 1008:59de ==== 
 * signature: undefined2 __stdcall16far FUN_1008_59de(undefined4 * param_1, undefined2 param_2)
 * body: 1008:59de-1008:5a98
 */

undefined2 __stdcall16far FUN_1008_59de(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_12 [4];
  int local_a;
  undefined2 local_8;
  int local_6;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_1000_0e1e((undefined4 *)&local_a,unaff_SS,(int *)(param_1 + 7),param_2);
    if (local_6 == 0) {
      FUN_1000_3a28(&local_a,unaff_SS,0xf003);
    }
    FUN_1000_0e00(local_12,unaff_SS);
    FUN_1000_b772(local_a,local_8,0xf103,local_12,unaff_SS);
    iVar1 = FUN_1000_ad82();
    if ((iVar1 == 2) ||
       ((iVar1 == 6 &&
        (iVar1 = FUN_1008_5820((undefined4 *)CONCAT22(param_2,param_1),1,*(char **)(param_1 + 7),
                               *(int *)((int)param_1 + 0x1e)), iVar1 == 0)))) {
      FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_12));
      FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_a));
      return 0;
    }
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_12));
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_a));
  }
  return 1;
}



/* ==== FUN_1008_5a9a @ 1008:5a9a ==== 
 * signature: undefined2 __stdcall16far FUN_1008_5a9a(void)
 * body: 1008:5a9a-1008:5a9e
 */

undefined2 __stdcall16far FUN_1008_5a9a(void)

{
  return 0;
}



/* ==== FUN_1008_5aa0 @ 1008:5aa0 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_5aa0(void)
 * body: 1008:5aa0-1008:5aa4
 */

undefined2 __stdcall16far FUN_1008_5aa0(void)

{
  return 0;
}



/* ==== FUN_1008_5aa6 @ 1008:5aa6 ==== 
 * signature: undefined __stdcall16far FUN_1008_5aa6(undefined2 param_1, undefined2 param_2, int param_3, int param_4, undefined4 * param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1008:5aa6-1008:5b22;1008:5b3d-1008:5b95
 */

void __stdcall16far
FUN_1008_5aa6(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined4 *param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_c [4];
  int local_4;
  
  local_4 = param_3;
  iVar1 = FUN_1000_065a(param_5,param_6,0x2b2,0x1010);
  if (iVar1 == 0) {
    iVar2 = FUN_1000_065a(param_5,param_6,0x126,0x1010);
    iVar1 = local_4;
    if (iVar2 == 0) {
      iVar2 = FUN_1000_065a(param_5,param_6,0x14e,0x1010);
      if (iVar2 != 0) {
        switch(*(undefined2 *)(param_5 + 1)) {
        case 1:
        case 4:
        case 6:
        case 8:
        case 9:
        case 10:
          iVar1 = -0xeda - (uint)(param_4 == 0);
          break;
        case 2:
        case 3:
          iVar1 = -0xedf;
          break;
        case 5:
          iVar1 = -0xedc - (uint)(param_4 == 0);
          break;
        case 0xd:
          iVar1 = -0xede;
        }
      }
    }
    else {
      iVar2 = *(int *)(param_5 + 1);
      if ((iVar2 == 3) || (((0 < iVar2 + -4 && (!SBORROW2(iVar2 + -4,1))) && (iVar2 + -6 < 2)))) {
        iVar1 = -0xee0;
      }
    }
    FUN_1000_0e00(local_c,unaff_SS);
    FUN_1000_b772(param_7,param_8,iVar1,local_c,unaff_SS);
    FUN_1000_ad82();
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_c));
  }
  return;
}



/* ==== FUN_1008_5b96 @ 1008:5b96 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_5b96(undefined4 * param_1, undefined2 param_2)
 * body: 1008:5b96-1008:5bc8
 */

undefined2 __stdcall16far FUN_1008_5b96(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  FUN_1000_0e94((int *)(param_1 + 7),param_2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  return 1;
}



/* ==== FUN_1008_5bca @ 1008:5bca ==== 
 * signature: undefined2 __stdcall16far FUN_1008_5bca(undefined4 * param_1, undefined2 param_2)
 * body: 1008:5bca-1008:5d80
 */

undefined2 __stdcall16far FUN_1008_5bca(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_72;
  undefined2 local_6e;
  undefined2 local_50 [5];
  undefined1 local_46 [18];
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined1 local_2a [18];
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e [4];
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1000_0896(local_e,unaff_SS);
  local_18 = 0xdd46;
  local_16 = 0x1008;
  local_14 = 0;
  local_12 = 0xffff;
  local_10 = 0xffff;
  iVar2 = FUN_1000_097e((int)local_e,unaff_SS,(int)&local_18,unaff_SS,0x20);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x58);
    (*(code *)*puVar1)();
    local_4 = 0;
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1000,param_1);
    *(undefined2 *)((undefined4 *)param_1 + 0x10) = 1;
    FUN_1000_52ea((undefined2 *)&local_72,unaff_SS,0,0,0x200,3,local_e,unaff_SS);
    local_6e = 0;
    local_72 = param_1;
    FUN_1000_5026(&local_34);
    iVar2 = CATCH(0x1000,local_2a);
    if (iVar2 == 0) {
      FUN_1000_3f1e();
      puVar1 = (undefined2 *)((int)*param_1 + 8);
      (*(code *)*puVar1)(0x1000,param_1,&local_72);
      FUN_1000_544e((int)&local_72,unaff_SS);
      FUN_1000_0ba0((int)local_e,unaff_SS);
      FUN_1000_504a();
      FUN_1000_3f30();
      *(undefined2 *)((undefined4 *)param_1 + 0x10) = 0;
      local_4 = 1;
    }
    else {
      local_4 = local_30;
      local_6 = local_32;
      FUN_1000_0be2((int)local_e,unaff_SS);
      puVar1 = (undefined2 *)((int)*param_1 + 0x44);
      (*(code *)*puVar1)(0x1000,param_1);
      FUN_1000_3f30();
      FUN_1000_5026(local_50);
      iVar2 = CATCH(0x1000,local_46);
      if (iVar2 == 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0x58);
        (*(code *)*puVar1)(0x1190,param_1,0xf101,0,local_6,local_4,param_2);
      }
      FUN_1000_504a();
      local_4 = 0;
      FUN_1000_504a();
    }
    FUN_1000_53ce((undefined4 *)CONCAT22(unaff_SS,&local_72));
  }
  local_18 = 0xc2fe;
  local_16 = 0x1008;
  FUN_1000_08e8(local_e,unaff_SS);
  return local_4;
}



/* ==== FUN_1008_5d82 @ 1008:5d82 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_5d82(undefined4 * param_1, undefined2 param_2)
 * body: 1008:5d82-1008:5f1c
 */

undefined2 __stdcall16far FUN_1008_5d82(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_72;
  undefined2 local_6e;
  undefined2 local_50 [5];
  undefined1 local_46 [18];
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e [4];
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1000_0896(local_e,unaff_SS);
  local_18 = 0xdd46;
  local_16 = 0x1008;
  local_14 = 0;
  local_12 = 0xffff;
  local_10 = 0xffff;
  iVar2 = FUN_1000_097e((int)local_e,unaff_SS,(int)&local_18,unaff_SS,0x1012);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x58);
    (*(code *)*puVar1)(0x1000,param_1,0xf100,1,&local_18);
    local_4 = 0;
  }
  else {
    FUN_1000_52ea((undefined2 *)&local_72,unaff_SS,0,0,0x200,2,local_e,unaff_SS);
    local_6e = 0;
    local_72 = param_1;
    FUN_1000_5026(&local_34);
    iVar2 = CATCH();
    if (iVar2 == 0) {
      FUN_1000_3f1e();
      puVar1 = (undefined2 *)((int)*param_1 + 8);
      (*(code *)*puVar1)(0x1000,param_1);
      FUN_1000_544e((int)&local_72,unaff_SS);
      FUN_1000_0ba0((int)local_e,unaff_SS);
      FUN_1000_504a();
      FUN_1000_3f30();
      *(undefined2 *)((undefined4 *)param_1 + 0x10) = 0;
      local_4 = 1;
    }
    else {
      local_4 = local_30;
      local_6 = local_32;
      FUN_1000_0be2((int)local_e,unaff_SS);
      FUN_1000_3f30();
      FUN_1000_5026(local_50);
      iVar2 = CATCH(0x1000,local_46);
      if (iVar2 == 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0x58);
        (*(code *)*puVar1)(0x1190,param_1,0xf102,1,local_6,local_4,param_2);
      }
      FUN_1000_504a();
      local_4 = 0;
      FUN_1000_504a();
    }
    FUN_1000_53ce((undefined4 *)CONCAT22(unaff_SS,&local_72));
  }
  local_18 = 0xc2fe;
  local_16 = 0x1008;
  FUN_1000_08e8(local_e,unaff_SS);
  return local_4;
}



/* ==== FUN_1008_5f1e @ 1008:5f1e ==== 
 * signature: undefined __stdcall16far FUN_1008_5f1e(undefined4 * param_1)
 * body: 1008:5f1e-1008:5fa5
 */

void __stdcall16far FUN_1008_5f1e(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined4 *puVar7;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar1 = *(undefined2 *)((int)puVar4 + 0x42);
  *(undefined2 *)((int)puVar4 + 0x42) = 0;
  while (*(int *)(puVar4 + 0xd) != 0) {
    uVar6 = (undefined2)((ulong)puVar4[0xb] >> 0x10);
    iVar3 = (int)puVar4[0xb];
    unaff_CS = 0x1000;
    puVar7 = FUN_1000_237e(*(int *)(iVar3 + 8),*(undefined2 *)(iVar3 + 10));
    puVar2 = (undefined2 *)((int)*param_1 + 0x6c);
    (*(code *)*puVar2)(0x1000,param_1,puVar7);
    puVar2 = (undefined2 *)((int)*puVar7 + 0x34);
    (*(code *)*puVar2)(0x1000,(undefined4 *)puVar7,(int)((ulong)puVar7 >> 0x10));
  }
  *(undefined2 *)((int)puVar4 + 0x42) = uVar1;
  puVar2 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar2)(unaff_CS,param_1);
  if ((*(int *)((int)puVar4 + 0x42) != 0) && (param_1 != (undefined4 *)0x0)) {
    puVar2 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar2)(unaff_CS,param_1,1);
  }
  return;
}



/* ==== FUN_1008_5fa6 @ 1008:5fa6 ==== 
 * signature: undefined __stdcall16far FUN_1008_5fa6(void)
 * body: 1008:5fa6-1008:5fa8
 */

void __stdcall16far FUN_1008_5fa6(void)

{
  return;
}



/* ==== FUN_1008_5faa @ 1008:5faa ==== 
 * signature: undefined __stdcall16far FUN_1008_5faa(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1008:5faa-1008:5ff2
 */

void __stdcall16far
FUN_1008_5faa(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  
  FUN_1000_4c70((int)(param_1 + 10),param_2,param_3,param_4);
  *(undefined2 *)(param_3 + 0x1c) = param_1;
  *(undefined2 *)(param_3 + 0x1e) = param_2;
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  (*(code *)*puVar1)(0x1000,param_1,param_2);
  return;
}



/* ==== FUN_1008_5ff4 @ 1008:5ff4 ==== 
 * signature: undefined __stdcall16far FUN_1008_5ff4(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:5ff4-1008:604b
 */

void __stdcall16far FUN_1008_5ff4(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 local_6;
  
  local_6 = (undefined4 *)CONCAT22(param_2,param_1);
  puVar2 = (undefined4 *)
           FUN_1000_4df6((undefined4 *)CONCAT22(param_2,param_1 + 10),(undefined2 *)0x0,0,param_3,
                         param_4);
  FUN_1000_4d56((int)(param_1 + 10),param_2,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  *(undefined2 *)(param_3 + 0x1e) = 0;
  *(undefined2 *)(param_3 + 0x1c) = 0;
  puVar1 = (undefined2 *)((int)*local_6 + 0x40);
  (*(code *)*puVar1)(0x1000,param_1,param_2);
  return;
}



/* ==== FUN_1008_604c @ 1008:604c ==== 
 * signature: undefined4 __stdcall16far FUN_1008_604c(undefined4 param_1)
 * body: 1008:604c-1008:605d
 */

undefined4 __stdcall16far FUN_1008_604c(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x2e),*(undefined2 *)((int)param_1 + 0x2c));
}



/* ==== FUN_1008_605e @ 1008:605e ==== 
 * signature: undefined4 __stdcall16far FUN_1008_605e(undefined2 param_1, undefined2 param_2, int * param_3)
 * body: 1008:605e-1008:608d
 */

undefined4 __stdcall16far FUN_1008_605e(undefined2 param_1,undefined2 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  if (((int *)param_3)[1] == 0 && *param_3 == 0) {
    iVar2 = 0;
    iVar3 = 0;
  }
  else {
    piVar1 = *(int **)param_3;
    uVar5 = (undefined2)((ulong)piVar1 >> 0x10);
    piVar4 = (int *)piVar1;
    iVar2 = piVar4[1];
    *param_3 = *piVar1;
    ((int *)param_3)[1] = iVar2;
    iVar2 = piVar4[4];
    iVar3 = piVar4[5];
  }
  return CONCAT22(iVar3,iVar2);
}



/* ==== FUN_1008_608e @ 1008:608e ==== 
 * signature: undefined __stdcall16far FUN_1008_608e(undefined4 * param_1)
 * body: 1008:608e-1008:60f8
 */

void __stdcall16far FUN_1008_608e(undefined4 *param_1)

{
  undefined2 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *in_stack_00000010;
  undefined2 in_stack_00000012;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  lVar2 = (*(code *)*puVar1)();
  while (lVar2 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    puVar3 = (undefined4 *)(*(code *)*puVar1)();
    if (puVar3 != (undefined4 *)CONCAT22(in_stack_00000012,in_stack_00000010)) {
      puVar1 = (undefined2 *)((int)*puVar3 + 0x94);
      (*(code *)*puVar1)();
    }
  }
  return;
}



/* ==== FUN_1008_60fa @ 1008:60fa ==== 
 * signature: undefined2 __stdcall16far FUN_1008_60fa(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:60fa-1008:6161
 */

undefined2 __stdcall16far
FUN_1008_60fa(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5,
             undefined2 param_6,uint param_7,int param_8)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  
  uVar2 = FUN_1000_3e2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (uVar2 == 0) {
    if (*(int *)((int)param_1 + 0x26) != 0 || *(int *)(param_1 + 9) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)param_1[9] + 0x14);
      iVar4 = (*(code *)*puVar1)(0x1000,*(undefined2 *)(param_1 + 9),
                                 *(undefined2 *)((int)param_1 + 0x26),param_3,param_4,param_5,
                                 param_6,param_7,param_8);
      if (iVar4 != 0) goto LAB_1008_6120;
    }
    uVar3 = 0;
  }
  else {
LAB_1008_6120:
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_1008_6162 @ 1008:6162 ==== 
 * signature: undefined __cdecl16far FUN_1008_6162(void)
 * body: 1008:6162-1008:6167
 */

void __cdecl16far FUN_1008_6162(void)

{
  FUN_1008_5354();
  return;
}



/* ==== FUN_1008_6168 @ 1008:6168 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_6168(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:6168-1008:6193
 */

undefined2 * __stdcall16far FUN_1008_6168(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_53d0(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_6194 @ 1008:6194 ==== 
 * signature: undefined __cdecl16far FUN_1008_6194(void)
 * body: 1008:6194-1008:61a0
 */

void __cdecl16far FUN_1008_6194(void)

{
  FUN_1000_076c(0x15d8,0x3ee,0x1010);
  return;
}



/* ==== FUN_1008_61a2 @ 1008:61a2 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_61a2(void)
 * body: 1008:61a2-1008:61a9
 */

undefined4 __stdcall16far FUN_1008_61a2(void)

{
  return 0x101003ee;
}



/* ==== FUN_1008_61aa @ 1008:61aa ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_61aa(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 1008:61aa-1008:6257
 */

undefined2 * __stdcall16far
FUN_1008_61aa(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  FUN_1000_3cc2(param_1,param_2);
  FUN_1000_0e00(param_1 + 0x1e,param_2);
  *param_1 = 0xe620;
  param_1[1] = 0x1008;
  param_1[0x12] = param_9;
  param_1[0x14] = param_7;
  param_1[0x15] = param_8;
  param_1[0x16] = param_5;
  param_1[0x17] = param_6;
  param_1[0x18] = param_3;
  param_1[0x19] = param_4;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_1000_3a28(param_1 + 0x1e,param_2,param_1[0x12]);
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_6258 @ 1008:6258 ==== 
 * signature: undefined __stdcall16far FUN_1008_6258(undefined2 * param_1, undefined2 param_2)
 * body: 1008:6258-1008:6302
 */

void __stdcall16far FUN_1008_6258(undefined2 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 uVar2;
  
  *param_1 = 0xe620;
  param_1[1] = 0x1008;
  if (param_1[0xc] != 0) {
    unaff_CS = 0x1190;
    DESTROYMENU();
  }
  uVar1 = unaff_CS;
  if (param_1[0xd] != 0) {
    uVar1 = 0x1190;
    FREERESOURCE(unaff_CS);
  }
  uVar2 = uVar1;
  if (param_1[0xe] != 0) {
    uVar2 = 0x1190;
    DESTROYMENU(uVar1);
  }
  uVar1 = uVar2;
  if (param_1[0xf] != 0) {
    uVar1 = 0x1190;
    FREERESOURCE(uVar2);
  }
  uVar2 = uVar1;
  if (param_1[0x10] != 0) {
    uVar2 = 0x1190;
    DESTROYMENU(uVar1);
  }
  if (param_1[0x11] != 0) {
    FREERESOURCE(uVar2);
  }
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 0x1e));
  FUN_1000_3d04(param_1,param_2);
  return;
}



/* ==== FUN_1008_6304 @ 1008:6304 ==== 
 * signature: undefined __stdcall16far FUN_1008_6304(undefined4 param_1, int param_2, int * param_3, undefined2 param_4)
 * body: 1008:6304-1008:6325
 */

void __stdcall16far FUN_1008_6304(undefined4 param_1,int param_2,int *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1000_3a7c('\n',param_2,(char *)*(undefined2 *)((int)param_1 + 0x3c),
                *(int *)((int)param_1 + 0x3e),param_3,param_4);
  return;
}



/* ==== FUN_1008_6326 @ 1008:6326 ==== 
 * signature: undefined __stdcall16far FUN_1008_6326(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1008:6326-1008:633d
 */

void __stdcall16far FUN_1008_6326(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  *(undefined2 *)((int)param_3 + 0x24) = param_1;
  *(undefined2 *)((int)param_3 + 0x26) = param_2;
  return;
}



/* ==== FUN_1008_633e @ 1008:633e ==== 
 * signature: undefined __stdcall16far FUN_1008_633e(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1008:633e-1008:6351
 */

void __stdcall16far FUN_1008_633e(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  *(undefined2 *)((int)param_3 + 0x26) = 0;
  *(undefined2 *)((int)param_3 + 0x24) = 0;
  return;
}



/* ==== FUN_1008_6352 @ 1008:6352 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_6352(undefined4 * param_1, undefined2 param_2, int * param_3, char * param_4, int param_5)
 * body: 1008:6352-1008:6455
 */

undefined2 __stdcall16far
FUN_1008_6352(undefined4 *param_1,undefined2 param_2,int *param_3,char *param_4,int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int *piVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 local_1a [2];
  int local_12;
  undefined2 local_10;
  int local_e;
  long local_a;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  ((int *)param_3)[1] = 0;
  *param_3 = 0;
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  local_a = (*(code *)*puVar1)();
  do {
    if (local_a == 0) {
      FUN_1000_0e00(&local_12,unaff_SS);
      puVar1 = (undefined2 *)((int)*param_1 + 0x40);
      iVar2 = (*(code *)*puVar1)(0,param_1,param_2,4,&local_12);
      uVar7 = (undefined1)((uint)unaff_SS >> 8);
      if ((iVar2 != 0) && (local_e != 0)) {
        cVar6 = '.';
        piVar5 = (int *)FUN_1000_0f2c(local_1a,unaff_SS,param_4,param_5);
        iVar2 = FUN_1000_5c00(piVar5,cVar6);
        FUN_1000_0ebc((int *)CONCAT13(uVar7,CONCAT12((char)unaff_SS,local_1a)));
        if (-1 < iVar2) {
          iVar2 = LSTRCMPI(0x1000,local_12,local_10,param_4 + iVar2);
          if (iVar2 == 0) {
            FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_12));
            return 4;
          }
        }
      }
      FUN_1000_0ebc((int *)CONCAT13(uVar7,CONCAT12((char)unaff_SS,&local_12)));
      return 3;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    uVar4 = (*(code *)*puVar1)(unaff_CS,param_1,param_2,&local_a);
    local_4 = (int)((ulong)uVar4 >> 0x10);
    iVar2 = LSTRCMP(unaff_CS,param_4,param_5,*(undefined2 *)((int)uVar4 + 0x1c));
    unaff_CS = 0x1190;
  } while (iVar2 != 0);
  *param_3 = (int)uVar4;
  ((int *)param_3)[1] = local_4;
  return 5;
}



/* ==== FUN_1008_6456 @ 1008:6456 ==== 
 * signature: long __stdcall16far FUN_1008_6456(undefined4 * param_1, undefined2 param_2)
 * body: 1008:6456-1008:64a5
 */

long __stdcall16far FUN_1008_6456(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  long lVar2;
  
  if ((*(int *)((int)param_1 + 0x2a) != 0 || *(int *)(param_1 + 10) != 0) &&
     (lVar2 = FUN_1000_06aa(*(int *)(param_1 + 10),*(undefined2 *)((int)param_1 + 0x2a)), lVar2 != 0
     )) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x38);
    (*(code *)*puVar1)(0x1000,param_1,param_2,lVar2);
    return lVar2;
  }
  return 0;
}



/* ==== FUN_1008_64a6 @ 1008:64a6 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_64a6(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1008:64a6-1008:6546
 */

undefined4 * __stdcall16far
FUN_1008_64a6(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  int local_12;
  undefined2 local_10;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_4;
  
  FUN_1008_a3b4((undefined2 *)CONCAT22(unaff_SS,&local_1a),0,0x14);
  local_a = param_3;
  local_8 = param_4;
  local_16 = param_5;
  local_14 = param_6;
  local_1a = *(undefined2 *)(param_1 + 0x30);
  local_18 = *(undefined2 *)(param_1 + 0x32);
  local_12 = param_1;
  local_10 = param_2;
  if (*(int *)(param_1 + 0x2e) != 0 || *(int *)(param_1 + 0x2c) != 0) {
    puVar4 = (undefined4 *)FUN_1000_06aa(*(int *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x2e));
    local_4 = (undefined2)((ulong)puVar4 >> 0x10);
    puVar2 = (undefined4 *)puVar4;
    if ((puVar4 != (undefined4 *)0x0) &&
       (puVar1 = (undefined2 *)((int)*puVar4 + 0x6c),
       iVar3 = (*(code *)*puVar1)(0x1000,puVar4,&local_1a), iVar3 != 0)) goto LAB_1008_6541;
  }
  puVar2 = (undefined4 *)0x0;
  local_4 = 0;
LAB_1008_6541:
  return (undefined4 *)CONCAT22(local_4,puVar2);
}



/* ==== FUN_1008_6548 @ 1008:6548 ==== 
 * signature: undefined __stdcall16far FUN_1008_6548(undefined2 param_1, undefined2 param_2, int param_3, undefined4 * param_4, int param_5, undefined4 * param_6, undefined2 param_7)
 * body: 1008:6548-1008:6653
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1008_6548(undefined2 param_1,undefined2 param_2,int param_3,undefined4 *param_4,int param_5,
             undefined4 *param_6,undefined2 param_7)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 local_6;
  
  local_6 = (undefined4 *)0x0;
  lVar4 = FUN_1000_89f0((undefined4 *)CONCAT22(param_7,param_6));
  if (lVar4 == 0) {
    puVar5 = (undefined4 *)FUN_1000_24a6(1,0xe900,*(undefined2 *)(param_6 + 5));
    iVar3 = (int)((ulong)puVar5 >> 0x10);
    if ((puVar5 != (undefined4 *)0x0) &&
       (iVar2 = FUN_1000_065a((undefined4 *)puVar5,iVar3,0x1cc,0x1010), iVar2 != 0)) {
      FUN_1000_8a02((undefined4 *)CONCAT22(param_7,param_6),0,(undefined4 *)puVar5,iVar3);
      local_6 = puVar5;
    }
  }
  if (param_3 != 0) {
    FUN_1000_252e(1,1,0,0,0,0x364,*(undefined2 *)(param_6 + 5));
    if (local_6._2_2_ != 0 || (undefined4 *)local_6 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*local_6 + 0xb0);
      (*(code *)*puVar1)(0x1000,(undefined4 *)local_6,local_6._2_2_,param_6,param_7);
    }
    puVar1 = (undefined2 *)((int)*param_6 + 0x7c);
    (*(code *)*puVar1)();
    if (local_6._2_2_ != 0 || (undefined4 *)local_6 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*local_6 + 0x90);
      (*(code *)*puVar1)(0x1000,(undefined4 *)local_6,local_6._2_2_,(undefined4 *)local_6,
                         local_6._2_2_,(undefined4 *)local_6,local_6._2_2_);
    }
  }
  if (param_5 != 0 || param_4 != (undefined4 *)0x0) {
    FUN_1008_54fe((undefined4 *)CONCAT22(param_5,param_4));
  }
  puVar1 = (undefined2 *)((int)*param_6 + 0x8c);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_6654 @ 1008:6654 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_6654(undefined4 * param_1, undefined2 param_2)
 * body: 1008:6654-1008:66aa
 */

undefined2 __stdcall16far FUN_1008_6654(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  lVar3 = (*(code *)*puVar1)();
  do {
    if (lVar3 == 0) {
      return 1;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    puVar4 = (undefined4 *)(*(code *)*puVar1)();
    puVar1 = (undefined2 *)((int)*puVar4 + 0x60);
    iVar2 = (*(code *)*puVar1)();
  } while (iVar2 != 0);
  return 0;
}



/* ==== FUN_1008_66ac @ 1008:66ac ==== 
 * signature: undefined __stdcall16far FUN_1008_66ac(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1008:66ac-1008:670b
 */

void __stdcall16far FUN_1008_66ac(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 unaff_CS;
  undefined4 *puVar3;
  long local_a;
  undefined2 local_4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  local_a = (*(code *)*puVar1)();
  while (local_a != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    puVar3 = (undefined4 *)(*(code *)*puVar1)(unaff_CS,param_1,param_2,&local_a);
    local_4 = (undefined2)((ulong)puVar3 >> 0x10);
    puVar2 = (undefined4 *)puVar3;
    if (param_3 != 0) {
      unaff_CS = 0x1008;
      FUN_1008_546c((int)puVar2,local_4);
    }
    puVar1 = (undefined2 *)((int)*puVar2 + 0x54);
    (*(code *)*puVar1)(unaff_CS,puVar2,local_4);
  }
  return;
}



/* ==== FUN_1008_670c @ 1008:670c ==== 
 * signature: undefined __stdcall16far FUN_1008_670c(undefined4 * param_1, undefined2 param_2)
 * body: 1008:670c-1008:675b
 */

void __stdcall16far FUN_1008_670c(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  lVar2 = (*(code *)*puVar1)();
  while (lVar2 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    puVar3 = (undefined4 *)(*(code *)*puVar1)();
    puVar1 = (undefined2 *)((int)*puVar3 + 0x70);
    (*(code *)*puVar1)();
  }
  return;
}



/* ==== FUN_1008_675c @ 1008:675c ==== 
 * signature: undefined __cdecl16far FUN_1008_675c(void)
 * body: 1008:675c-1008:6761
 */

void __cdecl16far FUN_1008_675c(void)

{
  FUN_1008_6194();
  return;
}



/* ==== FUN_1008_6762 @ 1008:6762 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_6762(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:6762-1008:678d
 */

undefined2 * __stdcall16far FUN_1008_6762(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_6258(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_678e @ 1008:678e ==== 
 * signature: undefined __cdecl16far FUN_1008_678e(void)
 * body: 1008:678e-1008:679a
 */

void __cdecl16far FUN_1008_678e(void)

{
  FUN_1000_076c(0x15da,0x402,0x1010);
  return;
}



/* ==== FUN_1008_679c @ 1008:679c ==== 
 * signature: undefined4 __stdcall16far FUN_1008_679c(void)
 * body: 1008:679c-1008:67a3
 */

undefined4 __stdcall16far FUN_1008_679c(void)

{
  return 0x10100402;
}



/* ==== FUN_1008_67a4 @ 1008:67a4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_67a4(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 1008:67a4-1008:67ed
 */

undefined2 * __stdcall16far
FUN_1008_67a4(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  FUN_1008_61aa(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *param_1 = 0xe684;
  param_1[1] = 0x1008;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_67ee @ 1008:67ee ==== 
 * signature: undefined __stdcall16far FUN_1008_67ee(undefined2 * param_1, undefined2 param_2)
 * body: 1008:67ee-1008:680e
 */

void __stdcall16far FUN_1008_67ee(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xe684;
  param_1[1] = 0x1008;
  FUN_1008_6258(param_1,param_2);
  return;
}



/* ==== FUN_1008_6810 @ 1008:6810 ==== 
 * signature: undefined __stdcall16far FUN_1008_6810(void)
 * body: 1008:6810-1008:682b
 */

void __stdcall16far FUN_1008_6810(void)

{
  return;
}



/* ==== FUN_1008_682c @ 1008:682c ==== 
 * signature: undefined4 __stdcall16far FUN_1008_682c(undefined4 param_1, int * param_2, undefined2 param_3)
 * body: 1008:682c-1008:6873
 */

undefined4 __stdcall16far FUN_1008_682c(undefined4 param_1,int *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar1 = 0;
  local_4 = 0;
  if ((*param_2 == -1) && (param_2[1] == -1)) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    uVar1 = *(undefined2 *)((int)param_1 + 0x44);
    local_4 = *(undefined2 *)((int)param_1 + 0x46);
  }
  param_2[1] = 0;
  *param_2 = 0;
  return CONCAT22(local_4,uVar1);
}



/* ==== FUN_1008_6874 @ 1008:6874 ==== 
 * signature: undefined __stdcall16far FUN_1008_6874(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:6874-1008:68ac
 */

void __stdcall16far
FUN_1008_6874(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1008_6326(param_1,param_2,CONCAT22(param_4,param_3));
  *(undefined2 *)(param_1 + 0x44) = param_3;
  *(undefined2 *)(param_1 + 0x46) = param_4;
  return;
}



/* ==== FUN_1008_68ae @ 1008:68ae ==== 
 * signature: undefined __stdcall16far FUN_1008_68ae(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:68ae-1008:68d9
 */

void __stdcall16far
FUN_1008_68ae(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1008_633e(param_1,param_2,CONCAT22(param_4,param_3));
  *(undefined2 *)(param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x44) = 0;
  return;
}



/* ==== FUN_1008_68da @ 1008:68da ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_68da(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:68da-1008:6b91
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __stdcall16far
FUN_1008_68da(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int local_16;
  undefined2 local_14;
  int local_12;
  int local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  local_8 = (undefined4 *)0x0;
  local_a = 0;
  if (*(int *)((int)(undefined4 *)param_1 + 0x46) == 0 &&
      *(int *)((undefined4 *)param_1 + 0x11) == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x48);
    puVar11 = param_1;
    puVar8 = (undefined4 *)(*(code *)*puVar1)();
    local_a = 1;
LAB_1008_6944:
    local_c = (int)((ulong)puVar8 >> 0x10);
    puVar4 = (undefined4 *)puVar8;
    if (puVar8 == (undefined4 *)0x0) {
      FUN_1000_adae(0xffff,0,0xf104);
    }
    else {
      if (local_8._2_2_ == 0 && (undefined4 *)local_8 == (undefined4 *)0x0) {
        uVar7 = *(undefined2 *)((int)puVar4 + 0x42);
        *(undefined2 *)((int)puVar4 + 0x42) = 0;
        puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
        local_8 = (undefined4 *)(*(code *)*puVar1)();
        *(undefined2 *)((int)puVar4 + 0x42) = uVar7;
        if (local_8 == (undefined4 *)0x0) {
          FUN_1000_adae(0xffff,0,0xf104);
          local_4 = local_c;
          if (local_c != 0 || puVar4 != (undefined4 *)0x0) {
            puVar1 = (undefined2 *)((int)*puVar4 + 4);
            (*(code *)*puVar1)(0x1000,puVar4,local_c,1,puVar11);
          }
          goto LAB_1008_6917;
        }
      }
      if (param_4 == 0 && param_3 == 0) {
        FUN_1000_0e00(&local_16,unaff_SS);
        puVar1 = (undefined2 *)((int)*param_1 + 0x40);
        iVar3 = (*(code *)*puVar1)(0x1000,param_1,1,&local_16);
        if ((iVar3 == 0) || (local_12 == 0)) {
          FUN_1000_3a28(&local_16,unaff_SS,0xf003);
        }
        uVar2 = *puVar4;
        puVar1 = (undefined2 *)((int)uVar2 + 0x30);
        (*(code *)*puVar1)(0x1000,puVar4,local_c,local_16,local_14);
        puVar1 = (undefined2 *)((int)uVar2 + 0x48);
        puVar9 = puVar4;
        iVar3 = local_c;
        iVar6 = (*(code *)*puVar1)();
        if (iVar6 != 0) {
          FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_16));
          goto LAB_1008_6b48;
        }
        if (local_a != 0) {
          puVar1 = (undefined2 *)((int)*local_8 + 0x34);
          (*(code *)*puVar1)(0x1000,(undefined4 *)local_8,(int)((ulong)local_8 >> 0x10),puVar9,iVar3
                            );
        }
        FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_16));
      }
      else {
        FUN_1000_3f1e();
        local_4 = *(int *)(puVar4 + 0x10);
        *(undefined2 *)(puVar4 + 0x10) = 0;
        puVar1 = (undefined2 *)((int)*puVar4 + 0x4c);
        puVar9 = puVar4;
        iVar3 = local_c;
        iVar6 = param_3;
        iVar10 = param_4;
        iVar5 = (*(code *)*puVar1)();
        if (iVar5 != 0) {
          puVar1 = (undefined2 *)((int)*puVar4 + 0x34);
          puVar9 = (undefined4 *)0x6b3f;
          (*(code *)*puVar1)(0x1000,puVar4,local_c,1,param_3,param_4);
          FUN_1000_3f30();
LAB_1008_6b48:
          iVar3 = local_c;
          if (local_a != 0) {
            uVar7 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
            iVar6 = (int)_DAT_1010_049a;
            if (*(int *)(iVar6 + 0x20) == 0 && *(int *)(iVar6 + 0x1e) == 0) {
              *(undefined2 *)(iVar6 + 0x1e) = (undefined4 *)local_8;
              *(undefined2 *)(iVar6 + 0x20) = local_8._2_2_;
            }
          }
          puVar1 = (undefined2 *)((int)*param_1 + 0x50);
          (*(code *)*puVar1)(0x1000,param_1,param_2,puVar4,local_c,(undefined4 *)local_8,
                             local_8._2_2_,puVar9);
          goto LAB_1008_6b8c;
        }
        if (local_a == 0) {
          if (*(int *)(puVar4 + 0x10) == 0) {
            *(int *)(puVar4 + 0x10) = local_4;
          }
          else {
            FUN_1000_0e00(&local_a,unaff_SS);
            puVar1 = (undefined2 *)((int)*param_1 + 0x40);
            iVar3 = (*(code *)*puVar1)(0x1000,param_1,1,&local_a);
            if ((iVar3 == 0) || (local_8._2_2_ == 0)) {
              FUN_1000_3a28(&local_a,unaff_SS,0xf003);
            }
            iVar3 = local_c;
            uVar2 = *puVar4;
            puVar1 = (undefined2 *)((int)uVar2 + 0x30);
            (*(code *)*puVar1)(0x1000,puVar4,local_c,local_a,(undefined4 *)local_8);
            puVar1 = (undefined2 *)((int)uVar2 + 0x48);
            (*(code *)*puVar1)(0x1000,puVar4,iVar3);
            FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_a));
          }
        }
        else {
          puVar1 = (undefined2 *)((int)*local_8 + 0x34);
          (*(code *)*puVar1)(0x1000,(undefined4 *)local_8,(int)((ulong)local_8 >> 0x10),puVar9,iVar3
                             ,iVar6,iVar10);
        }
        FUN_1000_3f30();
      }
    }
  }
  else {
    puVar4 = *(undefined4 **)((undefined4 *)param_1 + 0x11);
    uVar7 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x46);
    puVar1 = (undefined2 *)((int)*puVar4 + 0x60);
    puVar9 = puVar4;
    local_c = uVar7;
    iVar3 = (*(code *)*puVar1)();
    puVar8 = (undefined4 *)CONCAT22(local_c,puVar4);
    puVar11 = (undefined4 *)CONCAT22(uVar7,puVar9);
    if (iVar3 != 0) {
      uVar7 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
      local_8 = (undefined4 *)
                CONCAT22(*(undefined2 *)((int)_DAT_1010_049a + 0x20),
                         (undefined4 *)*(undefined2 *)((int)_DAT_1010_049a + 0x1e));
      goto LAB_1008_6944;
    }
  }
LAB_1008_6917:
  puVar4 = (undefined4 *)0x0;
  iVar3 = 0;
LAB_1008_6b8c:
  return (undefined4 *)CONCAT22(iVar3,puVar4);
}



/* ==== FUN_1008_6b92 @ 1008:6b92 ==== 
 * signature: undefined __cdecl16far FUN_1008_6b92(void)
 * body: 1008:6b92-1008:6b97
 */

void __cdecl16far FUN_1008_6b92(void)

{
  FUN_1008_678e();
  return;
}



/* ==== FUN_1008_6b98 @ 1008:6b98 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_6b98(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:6b98-1008:6bc3
 */

undefined2 * __stdcall16far FUN_1008_6b98(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_67ee(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_6bc4 @ 1008:6bc4 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_6bc4(void)
 * body: 1008:6bc4-1008:6bc9
 */

undefined2 __stdcall16far FUN_1008_6bc4(void)

{
  return 0x416;
}



/* ==== FUN_1008_6bca @ 1008:6bca ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_6bca(undefined2 * param_1, undefined2 param_2)
 * body: 1008:6bca-1008:6bfe
 */

undefined2 * __stdcall16far FUN_1008_6bca(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_136a(param_1,param_2);
  *param_1 = 0xe6e8;
  param_1[1] = 0x1008;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_6c00 @ 1008:6c00 ==== 
 * signature: undefined __stdcall16far FUN_1008_6c00(undefined2 * param_1, int param_2)
 * body: 1008:6c00-1008:6c40
 */

void __stdcall16far FUN_1008_6c00(undefined2 *param_1,int param_2)

{
  *param_1 = 0xe6e8;
  param_1[1] = 0x1008;
  if (param_1[0xf] != 0 || param_1[0xe] != 0) {
    FUN_1008_5ff4((undefined4 *)param_1[0xe],param_1[0xf],(int)param_1,param_2);
  }
  FUN_1000_1946(param_1,param_2);
  return;
}



/* ==== FUN_1008_6c42 @ 1008:6c42 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_6c42(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1008:6c42-1008:6c64
 */

undefined2 __stdcall16far FUN_1008_6c42(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if (*(int *)(iVar1 + 0x1c) == 0 && *(int *)(iVar1 + 0x1a) == 0) {
    *(undefined2 *)(iVar1 + 0x1a) = 0x53f;
    *(undefined2 *)(iVar1 + 0x1c) = 0x1000;
  }
  return 1;
}



/* ==== FUN_1008_6c66 @ 1008:6c66 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_6c66(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1008:6c66-1008:6caa
 */

undefined2 __stdcall16far FUN_1008_6c66(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1000_152c(param_1,param_2);
  if (iVar1 == -1) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar1 = (int)*param_3;
    if (*(int *)(iVar1 + 6) != 0 || *(int *)(iVar1 + 4) != 0) {
      FUN_1008_5faa((undefined4 *)*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6),(int)param_1
                    ,param_2);
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_1008_6cac @ 1008:6cac ==== 
 * signature: undefined __stdcall16far FUN_1008_6cac(undefined4 * param_1, undefined2 param_2)
 * body: 1008:6cac-1008:6cf6
 */

void __stdcall16far FUN_1008_6cac(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = FUN_1000_237e((int)param_1,param_2);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)FUN_1000_89f0(puVar1),
     puVar2 == (undefined4 *)CONCAT22(param_2,param_1))) {
    FUN_1000_8a02(puVar1,1,(undefined4 *)0x0,0);
  }
  FUN_1000_152c(param_1,param_2);
  return;
}



/* ==== FUN_1008_6cf8 @ 1008:6cf8 ==== 
 * signature: undefined __stdcall16far FUN_1008_6cf8(undefined4 * param_1, int param_2)
 * body: 1008:6cf8-1008:6d20
 */

void __stdcall16far FUN_1008_6cf8(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}



/* ==== FUN_1008_6d22 @ 1008:6d22 ==== 
 * signature: undefined __stdcall16far FUN_1008_6d22(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1008:6d22-1008:6d8b
 */

void __stdcall16far FUN_1008_6d22(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint extraout_DX;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  if (param_2 == 0) {
    FUN_1000_2966(param_1);
  }
  else {
    GETWINDOWLONG(unaff_CS,0xfff0);
    uVar3 = (undefined2)((ulong)param_3 >> 0x10);
    if ((extraout_DX & 0x20) != 0) {
      iVar2 = DAT_1010_1596;
      if ((extraout_DX & 0x80) != 0) {
        iVar2 = DAT_1010_1596 + -1;
      }
      piVar1 = (int *)((int)param_3 + 4);
      *piVar1 = *piVar1 + iVar2;
    }
    if ((extraout_DX & 0x10) != 0) {
      iVar2 = DAT_1010_1598;
      if ((extraout_DX & 0x80) != 0) {
        iVar2 = DAT_1010_1598 + -1;
      }
      piVar1 = (int *)((int)param_3 + 6);
      *piVar1 = *piVar1 + iVar2;
    }
  }
  return;
}



/* ==== FUN_1008_6d8c @ 1008:6d8c ==== 
 * signature: undefined2 __stdcall16far FUN_1008_6d8c(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:6d8c-1008:6e18
 */

undefined2 __stdcall16far
FUN_1008_6d8c(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5,
             undefined2 param_6,uint param_7,int param_8)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 local_4;
  
  uVar4 = FUN_1000_3e2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar3 = DAT_1010_03d2;
  uVar2 = DAT_1010_03d0;
  if (uVar4 == 0) {
    local_4 = 0;
    if (*(int *)((int)param_1 + 0x1e) != 0 || *(int *)(param_1 + 7) != 0) {
      DAT_1010_03d0 = param_1;
      DAT_1010_03d2 = param_2;
      puVar1 = (undefined2 *)((int)*(undefined4 *)param_1[7] + 0x14);
      local_4 = (*(code *)*puVar1)(0x1000,*(undefined2 *)(param_1 + 7),
                                   *(undefined2 *)((int)param_1 + 0x1e),param_3,param_4,param_5,
                                   param_6,param_7,param_8);
    }
  }
  else {
    local_4 = 1;
  }
  DAT_1010_03d0 = (undefined4 *)uVar2;
  DAT_1010_03d2 = uVar3;
  return local_4;
}



/* ==== FUN_1008_6e1a @ 1008:6e1a ==== 
 * signature: undefined __stdcall16far FUN_1008_6e1a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:6e1a-1008:6e6d
 */

void __stdcall16far FUN_1008_6e1a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 unaff_SS;
  undefined4 local_2e [11];
  
  FUN_1008_4c2a(local_2e,unaff_SS,(undefined4 *)CONCAT22(param_2,param_1));
  uVar2 = *param_1;
  puVar1 = (undefined2 *)((int)uVar2 + 0x88);
  (*(code *)*puVar1)(0x1008,param_1,param_2,0,0,local_2e);
  puVar1 = (undefined2 *)((int)uVar2 + 0x98);
  (*(code *)*puVar1)(0x1008,param_1,param_2,local_2e);
  FUN_1008_4c7e(local_2e,unaff_SS);
  return;
}



/* ==== FUN_1008_6e6e @ 1008:6e6e ==== 
 * signature: undefined __stdcall16far FUN_1008_6e6e(undefined4 * param_1, undefined2 param_2)
 * body: 1008:6e6e-1008:6e94
 */

void __stdcall16far FUN_1008_6e6e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x94);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_6e96 @ 1008:6e96 ==== 
 * signature: undefined __stdcall16far FUN_1008_6e96(undefined4 param_1)
 * body: 1008:6e96-1008:6eae
 */

void __stdcall16far FUN_1008_6e96(undefined4 param_1)

{
  undefined2 unaff_CS;
  
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
  return;
}



/* ==== FUN_1008_6eb0 @ 1008:6eb0 ==== 
 * signature: undefined __stdcall16far FUN_1008_6eb0(undefined4 * param_1, undefined2 param_2)
 * body: 1008:6eb0-1008:6ed0
 */

void __stdcall16far FUN_1008_6eb0(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x98);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_6ed2 @ 1008:6ed2 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_6ed2(void)
 * body: 1008:6ed2-1008:6ed6
 */

undefined2 __stdcall16far FUN_1008_6ed2(void)

{
  return 0;
}



/* ==== FUN_1008_6ed8 @ 1008:6ed8 ==== 
 * signature: undefined __stdcall16far FUN_1008_6ed8(void)
 * body: 1008:6ed8-1008:6ef6
 */

void __stdcall16far FUN_1008_6ed8(void)

{
  uint uVar1;
  int in_stack_00000010;
  
  if (in_stack_00000010 != 0) {
    uVar1 = SETFOCUS();
    FUN_1000_1572(uVar1);
  }
  return;
}



/* ==== FUN_1008_6ef8 @ 1008:6ef8 ==== 
 * signature: undefined __stdcall16far FUN_1008_6ef8(void)
 * body: 1008:6ef8-1008:6efa
 */

void __stdcall16far FUN_1008_6ef8(void)

{
  return;
}



/* ==== FUN_1008_6efc @ 1008:6efc ==== 
 * signature: int __stdcall16far FUN_1008_6efc(undefined4 * param_1, int param_2)
 * body: 1008:6efc-1008:6f35
 */

int __stdcall16far FUN_1008_6efc(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = FUN_1000_152c(param_1,param_2);
  if ((iVar1 != 3) && (iVar1 != 4)) {
    iVar3 = 1;
    puVar2 = FUN_1000_237e((int)param_1,param_2);
    FUN_1000_8a02(puVar2,iVar3,param_1,param_2);
  }
  return iVar1;
}



/* ==== FUN_1008_6f36 @ 1008:6f36 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_6f36(void)
 * body: 1008:6f36-1008:6f3a
 */

undefined2 __stdcall16far FUN_1008_6f36(void)

{
  return 0;
}



/* ==== FUN_1008_6f3c @ 1008:6f3c ==== 
 * signature: undefined2 __stdcall16far FUN_1008_6f3c(void)
 * body: 1008:6f3c-1008:6f40
 */

undefined2 __stdcall16far FUN_1008_6f3c(void)

{
  return 0;
}



/* ==== FUN_1008_6f42 @ 1008:6f42 ==== 
 * signature: undefined __stdcall16far FUN_1008_6f42(void)
 * body: 1008:6f42-1008:6f47
 */

void __stdcall16far FUN_1008_6f42(void)

{
  return;
}



/* ==== FUN_1008_6f48 @ 1008:6f48 ==== 
 * signature: undefined __stdcall16far FUN_1008_6f48(void)
 * body: 1008:6f48-1008:6f4d
 */

void __stdcall16far FUN_1008_6f48(void)

{
  return;
}



/* ==== FUN_1008_6f4e @ 1008:6f4e ==== 
 * signature: undefined2 __stdcall16far FUN_1008_6f4e(void)
 * body: 1008:6f4e-1008:6f52
 */

undefined2 __stdcall16far FUN_1008_6f4e(void)

{
  return 0;
}



/* ==== FUN_1008_6f54 @ 1008:6f54 ==== 
 * signature: undefined __stdcall16far FUN_1008_6f54(void)
 * body: 1008:6f54-1008:6f56
 */

void __stdcall16far FUN_1008_6f54(void)

{
  return;
}



/* ==== FUN_1008_6f58 @ 1008:6f58 ==== 
 * signature: undefined __cdecl16far FUN_1008_6f58(void)
 * body: 1008:6f58-1008:6f64
 */

void __cdecl16far FUN_1008_6f58(void)

{
  FUN_1000_076c(0x15dc,0x41c,0x1010);
  return;
}



/* ==== FUN_1008_6f66 @ 1008:6f66 ==== 
 * signature: undefined4 * __cdecl16far FUN_1008_6f66(int param_1, undefined2 param_2, int param_3)
 * body: 1008:6f66-1008:6fd5
 */

undefined4 * __cdecl16far FUN_1008_6f66(int param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  lVar6 = CONCAT22(param_2,param_1);
  uVar9 = 0x1010;
  uVar8 = 0x41c;
  uVar7 = *(undefined2 *)(param_1 + 0x14);
  uVar1 = GETPARENT();
  puVar5 = (undefined4 *)FUN_1000_1572(uVar1);
  puVar2 = (undefined4 *)puVar5;
  uVar4 = 0x1000;
  iVar3 = FUN_1000_065a(puVar2,(int)((ulong)puVar5 >> 0x10),uVar7,uVar8);
  if (iVar3 != 0) {
    if (param_3 != 0) {
      return puVar2;
    }
    do {
      param_2 = (undefined2)((ulong)lVar6 >> 0x10);
      uVar1 = GETPARENT(uVar4,*(undefined2 *)((int)lVar6 + 0x14),uVar9);
      uVar7 = 0x1190;
      lVar6 = FUN_1000_1572(uVar1);
      if (lVar6 == 0) {
        return puVar2;
      }
      uVar9 = 0x1000;
      uVar4 = 0x1190;
      iVar3 = ISICONIC(uVar7,*(undefined2 *)((int)lVar6 + 0x14));
    } while (iVar3 == 0);
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_1008_6fd6 @ 1008:6fd6 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_6fd6(undefined4 param_1, int param_2)
 * body: 1008:6fd6-1008:707a
 */

undefined4 __stdcall16far FUN_1008_6fd6(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint extraout_DX;
  int iVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  undefined2 uVar5;
  
  if (param_2 == 0) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = 0x20;
  }
  uVar5 = *(undefined2 *)((int)param_1 + 0x14);
  GETWINDOWLONG(unaff_CS,0xfff0);
  uVar2 = extraout_DX & uVar2;
  if ((((uVar2 == 0) &&
       (puVar1 = FUN_1008_6f66((int)param_1,param_1._2_2_,1),
       uVar2 != 0 || puVar1 != (undefined4 *)0x0)) &&
      (uVar2 = GETDLGCTRLID(0x1008,*(undefined2 *)((int)param_1 + 0x14),uVar5), 0xe8ff < uVar2)) &&
     (uVar2 < 0xea00)) {
    if (param_2 == 0) {
      iVar3 = (uVar2 & 0xf) + 0xea00;
    }
    else {
      iVar3 = (uVar2 + 0x1700 >> 4) + 0xea10;
    }
    uVar2 = GETDLGITEM(0x1190,iVar3);
    uVar4 = FUN_1000_1572(uVar2);
    return uVar4;
  }
  return 0;
}



/* ==== FUN_1008_707c @ 1008:707c ==== 
 * signature: undefined __stdcall16far FUN_1008_707c(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:707c-1008:70b0
 */

void __stdcall16far
FUN_1008_707c(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int in_DX;
  
  puVar1 = FUN_1008_6f66(param_1,param_2,0);
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)
            (0x1008,param_3,param_4,in_DX != 0 || puVar1 != (undefined4 *)0x0);
  return;
}



/* ==== FUN_1008_70b2 @ 1008:70b2 ==== 
 * signature: bool __stdcall16far FUN_1008_70b2(int param_1, undefined2 param_2)
 * body: 1008:70b2-1008:70ea
 */

bool __stdcall16far FUN_1008_70b2(int param_1,undefined2 param_2)

{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int in_DX;
  
  puVar3 = FUN_1008_6f66(param_1,param_2,0);
  bVar1 = in_DX != 0 || puVar3 != (undefined4 *)0x0;
  if (bVar1) {
    puVar2 = (undefined2 *)((int)*puVar3 + 0x98);
    (*(code *)*puVar2)(0x1008,puVar3,in_DX);
  }
  return bVar1;
}



/* ==== FUN_1008_70ec @ 1008:70ec ==== 
 * signature: undefined __stdcall16far FUN_1008_70ec(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1008:70ec-1008:7147
 */

void __stdcall16far FUN_1008_70ec(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int in_DX;
  
  puVar2 = FUN_1008_6f66(param_1,param_2,0);
  if ((in_DX == 0 && puVar2 == (undefined4 *)0x0) ||
     (puVar1 = (undefined2 *)((int)*puVar2 + 0x90),
     iVar3 = (*(code *)*puVar1)(0x1008,puVar2,in_DX,*(int *)((undefined4 *)param_3 + 1) == -0x1eaf),
     iVar3 == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)(0x1008,param_3,uVar4);
  return;
}



/* ==== FUN_1008_7148 @ 1008:7148 ==== 
 * signature: bool __stdcall16far FUN_1008_7148(int param_1, undefined2 param_2, int param_3)
 * body: 1008:7148-1008:718f
 */

bool __stdcall16far FUN_1008_7148(int param_1,undefined2 param_2,int param_3)

{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int in_DX;
  
  puVar3 = FUN_1008_6f66(param_1,param_2,0);
  bVar1 = in_DX != 0 || puVar3 != (undefined4 *)0x0;
  if (bVar1) {
    puVar2 = (undefined2 *)((int)*puVar3 + 0x94);
    (*(code *)*puVar2)(0x1008,puVar3,in_DX,param_3 == -0x1eaf);
  }
  return bVar1;
}



/* ==== FUN_1008_7190 @ 1008:7190 ==== 
 * signature: undefined __stdcall16far FUN_1008_7190(undefined2 param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1008:7190-1008:71ce
 */

void __stdcall16far
FUN_1008_7190(undefined2 param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 != 0 || param_3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)((int)*param_3 + 0x28);
    if ((*(int *)((int)uVar1 + 0x16) == -1) && (*(int *)(param_3 + 2) != 1)) {
      *(undefined2 *)((int)param_3 + 6) = 0;
    }
    else {
      *(undefined2 *)((int)param_3 + 6) = 1;
    }
  }
  return;
}



/* ==== FUN_1008_71d0 @ 1008:71d0 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_71d0(void)
 * body: 1008:71d0-1008:71d5
 */

undefined2 __stdcall16far FUN_1008_71d0(void)

{
  return 1;
}



/* ==== FUN_1008_71d6 @ 1008:71d6 ==== 
 * signature: undefined __stdcall16far FUN_1008_71d6(void)
 * body: 1008:71d6-1008:71d8
 */

void __stdcall16far FUN_1008_71d6(void)

{
  return;
}



/* ==== FUN_1008_71da @ 1008:71da ==== 
 * signature: undefined __stdcall16far FUN_1008_71da(void)
 * body: 1008:71da-1008:71dc
 */

void __stdcall16far FUN_1008_71da(void)

{
  return;
}



/* ==== FUN_1008_71de @ 1008:71de ==== 
 * signature: undefined __stdcall16far FUN_1008_71de(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1008:71de-1008:72c4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1008_71de(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  puVar3 = (undefined4 *)param_3;
  if (*(int *)(puVar3 + 0xf) != 0 || *(int *)((int)puVar3 + 0x3a) != 0) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar3 + 0x3a) + 0xa8);
    (*(code *)*puVar2)();
  }
  uVar6 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  puVar1 = (undefined4 *)*(int *)((int)_DAT_1010_049a + 0x1e);
  uVar6 = *(undefined2 *)((int)_DAT_1010_049a + 0x20);
  local_6 = (undefined4 *)CONCAT22(uVar6,puVar1);
  uVar13 = 0;
  uVar12 = *(undefined2 *)((int)puVar3 + 0x4e);
  uVar11 = *(undefined2 *)(puVar3 + 0x13);
  puVar2 = (undefined2 *)((int)*puVar1 + 0x80);
  puVar9 = puVar1;
  uVar10 = uVar6;
  (*(code *)*puVar2)();
  uVar7 = (undefined2)((ulong)puVar3[0x13] >> 0x10);
  iVar4 = (int)puVar3[0x13];
  FUN_1000_8a02((undefined4 *)CONCAT22(uVar6,puVar1),1,(undefined4 *)*(undefined2 *)(iVar4 + 8),
                *(int *)(iVar4 + 10));
  puVar8 = FUN_1000_237e((int)param_1,param_2);
  if (puVar8 != local_6) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x90);
    (*(code *)*puVar2)(0x1000,param_1,param_2,param_1,param_2,param_1,param_2,1,puVar9,uVar10,uVar11
                       ,uVar12,uVar13);
  }
  puVar2 = (undefined2 *)((int)*param_3 + 0x34);
  (*(code *)*puVar2)(0x1000,param_3);
  puVar2 = (undefined2 *)((int)*local_6 + 0x78);
  (*(code *)*puVar2)(0x1000,puVar1,uVar6,1);
  uVar5 = *(undefined2 *)(puVar1 + 5);
  SENDMESSAGE(0x1000,0,0,0xe001,0x362);
  UPDATEWINDOW(0x1190,*(undefined2 *)(puVar1 + 5),uVar5);
  return;
}



/* ==== FUN_1008_72c6 @ 1008:72c6 ==== 
 * signature: undefined __cdecl16far FUN_1008_72c6(void)
 * body: 1008:72c6-1008:72cb
 */

void __cdecl16far FUN_1008_72c6(void)

{
  FUN_1008_6f58();
  return;
}



/* ==== FUN_1008_72cc @ 1008:72cc ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_72cc(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:72cc-1008:72f7
 */

undefined2 * __stdcall16far FUN_1008_72cc(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1008_6c00(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_72f8 @ 1008:72f8 ==== 
 * signature: undefined __cdecl16far FUN_1008_72f8(void)
 * body: 1008:72f8-1008:7304
 */

void __cdecl16far FUN_1008_72f8(void)

{
  FUN_1000_076c(0x15de,0x432,0x1010);
  return;
}



/* ==== FUN_1008_7306 @ 1008:7306 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_7306(void)
 * body: 1008:7306-1008:730d
 */

undefined4 __stdcall16far FUN_1008_7306(void)

{
  return 0x10100432;
}



/* ==== FUN_1008_730e @ 1008:730e ==== 
 * signature: undefined2 __stdcall16far FUN_1008_730e(void)
 * body: 1008:730e-1008:7313
 */

undefined2 __stdcall16far FUN_1008_730e(void)

{
  return 0x446;
}



/* ==== FUN_1008_7314 @ 1008:7314 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_7314(undefined2 * param_1, undefined2 param_2)
 * body: 1008:7314-1008:735e
 */

undefined2 * __stdcall16far FUN_1008_7314(undefined2 *param_1,undefined2 param_2)

{
  undefined4 local_6;
  
  FUN_1008_6bca(param_1,param_2);
  *param_1 = 0xe81c;
  param_1[1] = 0x1008;
  local_6 = (undefined2 *)CONCAT22(param_2,param_1 + 0x10);
  FUN_1008_a3b4((undefined2 *)CONCAT22(param_2,param_1 + 0x10),0,0x16);
  *local_6 = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_7360 @ 1008:7360 ==== 
 * signature: undefined __stdcall16far FUN_1008_7360(undefined2 * param_1, int param_2)
 * body: 1008:7360-1008:7380
 */

void __stdcall16far FUN_1008_7360(undefined2 *param_1,int param_2)

{
  *param_1 = 0xe81c;
  param_1[1] = 0x1008;
  FUN_1008_6c00(param_1,param_2);
  return;
}



/* ==== FUN_1008_7382 @ 1008:7382 ==== 
 * signature: undefined __stdcall16far FUN_1008_7382(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, int param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1008:7382-1008:7501
 */

void __stdcall16far
FUN_1008_7382(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,int param_4,
             undefined4 *param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14 [2];
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  if (*(int *)(param_1 + 8) == -1) {
    uVar2 = *param_5;
    puVar1 = (undefined2 *)((int)uVar2 + 0x3c);
    (*(code *)*puVar1)();
    local_6._0_2_ = (int *)*(undefined2 *)((int)param_1 + 0x22);
    local_6._2_2_ = *(int *)(param_1 + 9);
    puVar1 = (undefined2 *)((int)uVar2 + 0x50);
    (*(code *)*puVar1)();
    local_6._0_2_ = (int *)*(undefined2 *)((int)param_1 + 0x26);
    local_6._2_2_ = *(int *)(param_1 + 10);
    puVar1 = (undefined2 *)((int)*param_5 + 0x48);
    (*(code *)*puVar1)();
  }
  else {
    puVar1 = (undefined2 *)((int)*param_5 + 0x3c);
    (*(code *)*puVar1)();
  }
  local_c = 0;
  local_a = 0;
  if (*(int *)(param_5 + 2) == 0) {
    unaff_CS = 0x1008;
    local_6 = FUN_1008_776e(param_1,param_2,(int *)CONCAT22(unaff_SS,local_14));
    local_e = -((int *)local_6)[1];
    local_10 = -*local_6;
    local_c = local_10;
    local_a = local_e;
    local_8 = local_e;
    if (*(int *)((int)param_1 + 0x32) != 0) {
      unaff_CS = 0x1190;
      GETCLIENTRECT(0x1008,&local_1c,unaff_SS);
      if (*(int *)((int)param_1 + 0x26) < local_18 - local_1c) {
        local_c = ((local_18 - *(int *)((int)param_1 + 0x26)) - local_1c) / 2;
      }
      if (*(int *)(param_1 + 10) < local_16 - local_1a) {
        local_a = ((local_16 - *(int *)(param_1 + 10)) - local_1a) / 2;
      }
    }
  }
  local_6._0_2_ = (int *)local_c;
  local_6._2_2_ = local_a;
  puVar1 = (undefined2 *)((int)*param_5 + 0x40);
  (*(code *)*puVar1)(unaff_CS,param_5,param_6,local_a,local_c,&local_10);
  FUN_1008_7190(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1008_7502 @ 1008:7502 ==== 
 * signature: undefined __stdcall16far FUN_1008_7502(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:7502-1008:75d3
 */

void __stdcall16far
FUN_1008_7502(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  uint extraout_DX;
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  *(undefined2 *)(param_1 + 8) = 0xffff;
  local_a = param_3;
  local_8 = param_4;
  local_6 = param_3;
  local_4 = param_4;
  *(undefined2 *)((int)param_1 + 0x22) = param_3;
  *(undefined2 *)(param_1 + 9) = param_4;
  uVar1 = unaff_CS;
  if (*(int *)(param_1 + 5) != 0) {
    uVar1 = 0x1190;
    GETWINDOWLONG(unaff_CS,0xfff0);
    if ((extraout_DX & 0x30) != 0) {
      FUN_1000_25c4(param_1,param_2,1,0,0);
      FUN_1000_25c4(param_1,param_2,1,0,1);
      uVar1 = 0x1000;
      FUN_1000_26ec(param_1,param_2,0,3);
    }
  }
  GETCLIENTRECT(uVar1,&local_12,unaff_SS);
  local_6 = local_e - local_12;
  local_4 = local_c - local_10;
  *(int *)((int)param_1 + 0x26) = local_6;
  *(int *)(param_1 + 10) = local_4;
  if (*(int *)(param_1 + 5) != 0) {
    FUN_1008_7bd2((undefined4 *)CONCAT22(param_2,param_1));
    INVALIDATERECT(0x1008,1,0,0,*(undefined2 *)(param_1 + 5));
  }
  return;
}



/* ==== FUN_1008_75d4 @ 1008:75d4 ==== 
 * signature: undefined __stdcall16far FUN_1008_75d4(undefined4 * param_1, undefined2 * param_2, undefined2 * param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1008:75d4-1008:776d
 */

void __stdcall16far
FUN_1008_75d4(undefined4 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_16 [3];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar1 = *(int *)((undefined4 *)param_1 + 8);
  *(undefined2 *)((undefined4 *)param_1 + 8) = param_6;
  local_a = param_4;
  local_8 = param_5;
  local_6 = param_4;
  local_4 = param_5;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x22) = param_4;
  *(undefined2 *)((undefined4 *)param_1 + 9) = param_5;
  FUN_1008_4b94(local_16,unaff_SS,0,0);
  FUN_1008_46c4((undefined4 *)CONCAT22(unaff_SS,local_16),*(undefined2 *)((undefined4 *)param_1 + 8)
               );
  uVar2 = *(undefined2 *)((undefined4 *)param_1 + 9);
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) =
       *(undefined2 *)((int)(undefined4 *)param_1 + 0x22);
  *(undefined2 *)((undefined4 *)param_1 + 10) = uVar2;
  LPTODP();
  local_a = *param_3;
  local_8 = ((undefined2 *)param_3)[1];
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x2a) = local_a;
  *(undefined2 *)((undefined4 *)param_1 + 0xb) = local_8;
  local_6 = local_a;
  local_4 = local_8;
  LPTODP(0x1190,1,(int)(undefined4 *)param_1 + 0x2a,param_1._2_2_);
  local_a = *param_2;
  local_8 = ((undefined2 *)param_2)[1];
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x2e) = local_a;
  *(undefined2 *)((undefined4 *)param_1 + 0xc) = local_8;
  local_6 = local_a;
  local_4 = local_8;
  LPTODP(0x1190,1,(int)(undefined4 *)param_1 + 0x2e,param_1._2_2_);
  if (*(int *)((undefined4 *)param_1 + 10) < 0) {
    *(int *)((undefined4 *)param_1 + 10) = -*(int *)((undefined4 *)param_1 + 10);
  }
  if (*(int *)((undefined4 *)param_1 + 0xb) < 0) {
    *(int *)((undefined4 *)param_1 + 0xb) = -*(int *)((undefined4 *)param_1 + 0xb);
  }
  if (*(int *)((undefined4 *)param_1 + 0xc) < 0) {
    *(int *)((undefined4 *)param_1 + 0xc) = -*(int *)((undefined4 *)param_1 + 0xc);
  }
  FUN_1008_4bf4(local_16,unaff_SS);
  if (*(int *)((int)(undefined4 *)param_1 + 0x2a) == 0) {
    *(int *)((int)(undefined4 *)param_1 + 0x2a) = *(int *)((int)(undefined4 *)param_1 + 0x26) / 10;
  }
  if (*(int *)((undefined4 *)param_1 + 0xb) == 0) {
    *(int *)((undefined4 *)param_1 + 0xb) = *(int *)((undefined4 *)param_1 + 10) / 10;
  }
  if (*(int *)((int)(undefined4 *)param_1 + 0x2e) == 0) {
    *(int *)((int)(undefined4 *)param_1 + 0x2e) = *(int *)((int)(undefined4 *)param_1 + 0x2a) / 10;
  }
  if (*(int *)((undefined4 *)param_1 + 0xc) == 0) {
    *(int *)((undefined4 *)param_1 + 0xc) = *(int *)((undefined4 *)param_1 + 0xb) / 10;
  }
  if (*(int *)((undefined4 *)param_1 + 5) != 0) {
    FUN_1008_7bd2(param_1);
    if (*(int *)((undefined4 *)param_1 + 8) != iVar1) {
      INVALIDATERECT(0x1008,1,0,0,*(undefined2 *)((undefined4 *)param_1 + 5));
    }
  }
  return;
}



/* ==== FUN_1008_776e @ 1008:776e ==== 
 * signature: int * __stdcall16far FUN_1008_776e(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1008:776e-1008:780c
 */

int * __stdcall16far FUN_1008_776e(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  iVar1 = FUN_1000_260e(param_1,param_2,1);
  local_6 = FUN_1000_260e(param_1,param_2,0);
  local_4 = iVar1;
  if (*(int *)((int)param_1 + 0x32) != 0) {
    GETCLIENTRECT(0x1000,&local_e,unaff_SS);
    if (*(int *)((int)param_1 + 0x26) < local_a - local_e) {
      local_6 = ((*(int *)((int)param_1 + 0x26) - local_a) + local_e) / 2;
    }
    if (*(int *)(param_1 + 10) < local_8 - local_c) {
      local_4 = ((*(int *)(param_1 + 10) - local_8) + local_c) / 2;
    }
  }
  *param_3 = local_6;
  ((int *)param_3)[1] = local_4;
  return param_3;
}



/* ==== FUN_1008_780e @ 1008:780e ==== 
 * signature: undefined __stdcall16far FUN_1008_780e(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:780e-1008:7863
 */

void __stdcall16far FUN_1008_780e(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000_25c4(param_1,param_2,1,param_3,0);
  iVar2 = FUN_1000_25c4(param_1,param_2,1,param_4,1);
  SCROLLWINDOW(0x1000,0,0,0,0,iVar2 - param_4,iVar1 - param_3);
  return;
}



/* ==== FUN_1008_7864 @ 1008:7864 ==== 
 * signature: undefined __stdcall16far FUN_1008_7864(undefined4 * param_1, undefined2 param_2)
 * body: 1008:7864-1008:789c
 */

void __stdcall16far FUN_1008_7864(undefined4 *param_1,undefined2 param_2)

{
  FUN_1000_152c(param_1,param_2);
  if (*(int *)(param_1 + 8) == -1) {
    FUN_1008_7502(param_1,param_2,*(undefined2 *)((int)param_1 + 0x22),*(undefined2 *)(param_1 + 9))
    ;
  }
  else {
    FUN_1008_7bd2((undefined4 *)CONCAT22(param_2,param_1));
  }
  return;
}



/* ==== FUN_1008_789e @ 1008:789e ==== 
 * signature: undefined __stdcall16far FUN_1008_789e(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:789e-1008:7982
 */

void __stdcall16far FUN_1008_789e(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined1 local_e [2];
  int local_c;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  GETCLIENTRECT(unaff_CS,&local_16,unaff_SS);
  iVar1 = (local_16 - local_12) / 2 + param_3;
  local_4 = (local_14 - local_10) / 2 + param_4;
  local_a = GETWINDOWLONG(0x1190,0xfff0);
  if (((local_a & 0x100000) == 0) || (iVar1 < 0)) {
    local_6 = 0;
  }
  else {
    FUN_1000_269e((undefined4 *)CONCAT22(param_2,param_1),&local_c,unaff_SS,local_e,unaff_SS,0);
    local_6 = iVar1;
    if (local_c < iVar1) {
      local_6 = local_c;
    }
  }
  if (((local_a & 0x200000) == 0) || (local_4 < 0)) {
    iVar1 = 0;
  }
  else {
    FUN_1000_269e((undefined4 *)CONCAT22(param_2,param_1),(int)&local_a + 2,unaff_SS,&local_a,
                  unaff_SS,1);
    iVar1 = local_4;
    if (local_a._2_2_ < local_4) {
      iVar1 = local_a._2_2_;
    }
  }
  FUN_1000_25c4(param_1,param_2,1,local_6,0);
  FUN_1000_25c4(param_1,param_2,1,iVar1,1);
  return;
}



/* ==== FUN_1008_7984 @ 1008:7984 ==== 
 * signature: undefined __stdcall16far FUN_1008_7984(undefined4 * param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1008:7984-1008:7a08
 */

void __stdcall16far
FUN_1008_7984(undefined4 *param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  uint extraout_DX;
  undefined2 unaff_CS;
  long lVar2;
  undefined2 uVar3;
  
  param_3[1] = 0;
  *param_3 = 0;
  uVar3 = *(undefined2 *)(param_1 + 5);
  GETWINDOWLONG(unaff_CS,0xfff0);
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar2 = (*(code *)*puVar1)(0x1190,param_1,param_2,1,uVar3);
  if ((lVar2 == 0) && (*param_3 = DAT_1010_1596, (extraout_DX & 0x80) != 0)) {
    *param_3 = *param_3 + -1;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar2 = (*(code *)*puVar1)(0x1190,param_1,param_2,0);
  if ((lVar2 == 0) && (param_3[1] = DAT_1010_1598, (extraout_DX & 0x80) != 0)) {
    param_3[1] = param_3[1] + -1;
  }
  return;
}



/* ==== FUN_1008_7a0a @ 1008:7a0a ==== 
 * signature: undefined2 __stdcall16far FUN_1008_7a0a(undefined4 * param_1, int * param_2, undefined2 param_3, int * param_4, undefined2 param_5)
 * body: 1008:7a0a-1008:7aaa
 */

undefined2 __stdcall16far
FUN_1008_7a0a(undefined4 *param_1,int *param_2,undefined2 param_3,int *param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_e [4];
  int local_a;
  int local_8;
  ulong local_6;
  
  GETCLIENTRECT(unaff_CS,local_e,unaff_SS);
  *param_4 = local_a;
  param_4[1] = local_8;
  local_6 = GETWINDOWLONG(0x1190,0xfff0);
  FUN_1008_7984((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),param_2,param_3);
  if ((*param_2 != 0) && ((local_6 & 0x200000) != 0)) {
    *param_4 = *param_4 + *param_2;
  }
  if ((param_2[1] != 0) && ((local_6 & 0x100000) != 0)) {
    param_4[1] = param_4[1] + param_2[1];
  }
  if ((*param_2 < *param_4) && (param_2[1] < param_4[1])) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1008_7aac @ 1008:7aac ==== 
 * signature: undefined __stdcall16far FUN_1008_7aac(undefined4 * param_1, int param_2, int * param_3, undefined2 param_4, int * param_5, undefined2 param_6, uint * param_7, int param_8, int param_9)
 * body: 1008:7aac-1008:7bd1
 */

void __stdcall16far
FUN_1008_7aac(undefined4 *param_1,int param_2,int *param_3,undefined2 param_4,int *param_5,
             undefined2 param_6,uint *param_7,int param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  int *piVar3;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  uint local_4;
  
  FUN_1008_7984((undefined4 *)param_1,param_1._2_2_,&local_a,unaff_SS);
  local_c = *(int *)((undefined4 *)param_1 + 10) - param_9;
  local_e = *(int *)((int)(undefined4 *)param_1 + 0x26) - param_8;
  *param_5 = local_e;
  param_5[1] = local_c;
  local_6 = local_c;
  piVar3 = FUN_1008_776e((undefined4 *)param_1,param_1._2_2_,(int *)CONCAT22(unaff_SS,&local_e));
  iVar1 = ((int *)piVar3)[1];
  *param_3 = *piVar3;
  param_3[1] = iVar1;
  local_4 = (uint)(0 < *param_5);
  if (local_4 == 0) {
    *param_3 = 0;
  }
  else if (param_2 != 0) {
    param_5[1] = param_5[1] + local_8;
  }
  uVar2 = (uint)(0 < param_5[1]);
  if (uVar2 == 0) {
    param_3[1] = 0;
  }
  else if (param_2 != 0) {
    *param_5 = *param_5 + local_a;
  }
  if (((uVar2 != 0) && (local_4 == 0)) && (0 < *param_5)) {
    local_4 = 1;
    param_5[1] = param_5[1] + local_8;
  }
  if ((0 < *param_5) && (*param_5 <= *param_3)) {
    *param_3 = *param_5;
  }
  if ((0 < param_5[1]) && (param_5[1] <= param_3[1])) {
    param_3[1] = param_5[1];
  }
  *param_7 = local_4;
  ((uint *)param_7)[1] = uVar2;
  return;
}



/* ==== FUN_1008_7bd2 @ 1008:7bd2 ==== 
 * signature: undefined __stdcall16far FUN_1008_7bd2(undefined4 * param_1)
 * body: 1008:7bd2-1008:7d0c
 */

void __stdcall16far FUN_1008_7bd2(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_2a [4];
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a [2];
  int local_16;
  int local_14;
  int local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  uint local_a;
  int local_8;
  long local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)(puVar3 + 0xd) != 0) {
    return;
  }
  iVar4 = 1;
  *(undefined2 *)(puVar3 + 0xd) = 1;
  uVar1 = GETPARENT();
  local_6 = FUN_1000_1572(uVar1);
  if ((local_6 != 0) && (iVar2 = SENDMESSAGE(), iVar2 != 0)) {
    iVar4 = 0;
  }
  if (iVar4 == 0) {
    local_e = local_1e - local_22;
    local_c = local_1c - local_20;
  }
  else {
    iVar2 = FUN_1008_7a0a(param_1,local_1a,unaff_SS,&local_e,unaff_SS);
    if (iVar2 == 0) {
      GETCLIENTRECT(0x1008,local_2a,unaff_SS);
      if ((0 < local_26) && (0 < local_24)) {
        FUN_1000_26ec(puVar3,uVar5,0,3);
      }
      goto LAB_1008_7cfe;
    }
  }
  FUN_1008_7aac(param_1,iVar4,&local_16,unaff_SS,&local_12,unaff_SS,
                (uint *)CONCAT22(unaff_SS,&local_a),local_e,local_c);
  FUN_1008_780e(puVar3,uVar5,local_16,local_14);
  FUN_1000_26ec(puVar3,uVar5,local_a,0);
  if (local_a != 0) {
    FUN_1000_2652(param_1,1,local_12,0,0);
  }
  FUN_1000_26ec(puVar3,uVar5,local_8,1);
  if (local_8 != 0) {
    FUN_1000_2652(param_1,1,local_10,0,1);
  }
LAB_1008_7cfe:
  *(undefined2 *)(puVar3 + 0xd) = 0;
  return;
}



/* ==== FUN_1008_7d0e @ 1008:7d0e ==== 
 * signature: undefined __stdcall16far FUN_1008_7d0e(undefined4 * param_1, int param_2, int * param_3)
 * body: 1008:7d0e-1008:7da7
 */

void __stdcall16far FUN_1008_7d0e(undefined4 *param_1,int param_2,int *param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 uVar2;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (param_2 == 1) {
    local_e = ((int *)param_3)[2] - *param_3;
    local_c = ((int *)param_3)[3] - ((int *)param_3)[1];
    local_6 = *(int *)((int)(undefined4 *)param_1 + 0x26) - local_e;
    local_4 = *(int *)((undefined4 *)param_1 + 10) - local_c;
    local_a = local_e;
    local_8 = local_c;
    FUN_1008_7984((undefined4 *)param_1,param_1._2_2_,&local_12,unaff_SS);
    if (0 < local_4) {
      ((int *)param_3)[2] = ((int *)param_3)[2] + local_12;
    }
    if (0 < local_6) {
      ((int *)param_3)[3] = ((int *)param_3)[3] + local_10;
    }
  }
  else {
    uVar2 = *(undefined2 *)((undefined4 *)param_1 + 5);
    uVar1 = GETWINDOWLONG(unaff_CS,0xfff0);
    ADJUSTWINDOWRECT(0x1190,0,uVar1,uVar2);
  }
  return;
}



/* ==== FUN_1008_7da8 @ 1008:7da8 ==== 
 * signature: undefined __stdcall16far FUN_1008_7da8(undefined4 * param_1)
 * body: 1008:7da8-1008:7dc5
 */

void __stdcall16far FUN_1008_7da8(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_7dc6 @ 1008:7dc6 ==== 
 * signature: undefined __stdcall16far FUN_1008_7dc6(undefined4 * param_1)
 * body: 1008:7dc6-1008:7de3
 */

void __stdcall16far FUN_1008_7dc6(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_7de4 @ 1008:7de4 ==== 
 * signature: int __stdcall16far FUN_1008_7de4(undefined4 * param_1, int param_2, int param_3, undefined2 param_4)
 * body: 1008:7de4-1008:7e10;1008:7e21-1008:7e82;1008:7e93-1008:7f0f
 */

int __stdcall16far FUN_1008_7de4(undefined4 *param_1,int param_2,int param_3,uint param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int local_6;
  int local_4;
  
  iVar2 = FUN_1000_260e((undefined4 *)param_1,param_1._2_2_,0);
  local_4 = iVar2;
  switch(param_4 & 0xff) {
  case 0:
    local_4 = iVar2 - *(int *)((int)(undefined4 *)param_1 + 0x2e);
    break;
  case 1:
    local_4 = iVar2 + *(int *)((int)(undefined4 *)param_1 + 0x2e);
    break;
  case 2:
    local_4 = iVar2 - *(int *)((int)(undefined4 *)param_1 + 0x2a);
    break;
  case 3:
    local_4 = iVar2 + *(int *)((int)(undefined4 *)param_1 + 0x2a);
    break;
  case 5:
    local_4 = param_3;
    break;
  case 6:
    local_4 = 0;
    break;
  case 7:
    local_4 = 0x7fff;
  }
  iVar3 = FUN_1000_260e((undefined4 *)param_1,param_1._2_2_,1);
  local_6 = iVar3;
  switch(param_4 >> 8) {
  case 0:
    local_6 = iVar3 - *(int *)((undefined4 *)param_1 + 0xc);
    break;
  case 1:
    local_6 = iVar3 + *(int *)((undefined4 *)param_1 + 0xc);
    break;
  case 2:
    local_6 = iVar3 - *(int *)((undefined4 *)param_1 + 0xb);
    break;
  case 3:
    local_6 = iVar3 + *(int *)((undefined4 *)param_1 + 0xb);
    break;
  case 5:
    local_6 = param_3;
    break;
  case 6:
    local_6 = 0;
    break;
  case 7:
    local_6 = 0x7fff;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x74);
  iVar2 = (*(code *)*puVar1)(0x1008,param_1,param_2,local_4 - iVar2,local_6 - iVar3);
  if ((iVar2 != 0) && (param_2 != 0)) {
    UPDATEWINDOW(0x1008,*(undefined2 *)((undefined4 *)param_1 + 5));
  }
  return iVar2;
}



/* ==== FUN_1008_7f10 @ 1008:7f10 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_7f10(undefined4 * param_1, int param_2, int param_3, int param_4)
 * body: 1008:7f10-1008:809a
 */

undefined2 __stdcall16far FUN_1008_7f10(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined1 local_12 [2];
  undefined1 local_10 [2];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  uVar3 = *(undefined2 *)((undefined4 *)param_1 + 5);
  local_6 = GETWINDOWLONG(unaff_CS,0xfff0);
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar4 = (*(code *)*puVar1)(0x1190,param_1,1,uVar3);
  local_8 = (int)((ulong)lVar4 >> 0x10);
  if (lVar4 == 0) {
LAB_1008_7f56:
    if ((local_8 == 0 && (int)lVar4 == 0) && ((local_6 & 0x200000) == 0)) goto LAB_1008_7f64;
  }
  else {
    iVar2 = ISWINDOWENABLED(0x1190,*(undefined2 *)((int)lVar4 + 0x14));
    if (iVar2 != 0) goto LAB_1008_7f56;
LAB_1008_7f64:
    param_4 = 0;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar4 = (*(code *)*puVar1)(0x1190,param_1,0);
  local_8 = (int)((ulong)lVar4 >> 0x10);
  if (lVar4 == 0) {
LAB_1008_7f92:
    if ((local_8 != 0 || (int)lVar4 != 0) || ((local_6 & 0x100000) != 0)) goto LAB_1008_7fa5;
  }
  else {
    iVar2 = ISWINDOWENABLED(0x1190,*(undefined2 *)((int)lVar4 + 0x14));
    if (iVar2 != 0) goto LAB_1008_7f92;
  }
  param_3 = 0;
LAB_1008_7fa5:
  iVar2 = FUN_1000_260e((undefined4 *)param_1,param_1._2_2_,0);
  local_a = iVar2;
  FUN_1000_269e(param_1,&local_c,unaff_SS,local_10,unaff_SS,0);
  local_6._2_2_ = iVar2 + param_3;
  if (local_6._2_2_ < 0) {
    local_6._2_2_ = 0;
  }
  else if (local_c < local_6._2_2_) {
    local_6._2_2_ = local_c;
  }
  iVar2 = FUN_1000_260e((undefined4 *)param_1,param_1._2_2_,1);
  local_8 = iVar2;
  FUN_1000_269e(param_1,&local_e,unaff_SS,local_12,unaff_SS,1);
  local_6._0_2_ = iVar2 + param_4;
  if ((int)local_6 < 0) {
    local_6._0_2_ = 0;
  }
  else if (local_e < (int)local_6) {
    local_6._0_2_ = local_e;
  }
  if ((local_6._2_2_ == local_a) && (local_8 == (int)local_6)) {
    uVar3 = 0;
  }
  else {
    if (param_2 != 0) {
      SCROLLWINDOW(0x1000,0,0,0,0,local_8 - (int)local_6,local_a - local_6._2_2_);
      if (local_6._2_2_ != local_a) {
        FUN_1000_25c4((undefined4 *)param_1,param_1._2_2_,1,local_6._2_2_,0);
      }
      if ((int)local_6 != local_8) {
        FUN_1000_25c4((undefined4 *)param_1,param_1._2_2_,1,(int)local_6,1);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_1008_809c @ 1008:809c ==== 
 * signature: undefined __cdecl16far FUN_1008_809c(void)
 * body: 1008:809c-1008:80a1
 */

void __cdecl16far FUN_1008_809c(void)

{
  FUN_1008_72f8();
  return;
}



/* ==== FUN_1008_80a2 @ 1008:80a2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_80a2(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:80a2-1008:80cd
 */

undefined2 * __stdcall16far FUN_1008_80a2(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1008_7360(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_80ce @ 1008:80ce ==== 
 * signature: undefined2 __stdcall16far FUN_1008_80ce(void)
 * body: 1008:80ce-1008:80d3
 */

undefined2 __stdcall16far FUN_1008_80ce(void)

{
  return 0x48e;
}



/* ==== FUN_1008_80d4 @ 1008:80d4 ==== 
 * signature: undefined __stdcall16far FUN_1008_80d4(void)
 * body: 1008:80d4-1008:80f2
 */

void __stdcall16far FUN_1008_80d4(void)

{
  undefined2 unaff_CS;
  
  SENDMESSAGE(unaff_CS,0,0,0,0x10);
  return;
}



/* ==== FUN_1008_80f4 @ 1008:80f4 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_80f4(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:80f4-1008:8234
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __stdcall16far FUN_1008_80f4(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 local_11c [260];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_e;
  int local_a;
  int local_8;
  undefined2 *local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  local_18 = (undefined2 *)
             CONCAT22(*(undefined2 *)((int)param_1 + 0x7c),
                      (undefined2 *)*(undefined2 *)((int)param_1 + 0x7a));
  local_8 = 0;
  local_a = 0;
  local_e._2_2_ = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  FUN_1008_50b2(param_2,param_3,local_11c,unaff_SS);
  do {
    iVar4 = local_18._2_2_;
    puVar3 = (undefined2 *)local_18;
    if (local_18._2_2_ == 0 && (undefined2 *)local_18 == (undefined2 *)0x0) break;
    local_18 = (undefined2 *)CONCAT22(((undefined2 *)local_18)[1],(undefined2 *)*local_18);
    puVar1 = (undefined4 *)puVar3[4];
    local_e._0_2_ = puVar3[5];
    puVar2 = (undefined2 *)((int)*puVar1 + 0x44);
    local_6 = puVar3;
    local_4 = iVar4;
    iVar4 = (*(code *)*puVar2)(0x1008,puVar1,(int)local_e,&local_14);
    if (local_8 < iVar4) {
      local_a = (int)local_e;
      local_e._2_2_ = puVar1;
      local_8 = iVar4;
    }
  } while (iVar4 != 5);
  if (local_14._2_2_ == 0 && (undefined4 *)local_14 == (undefined4 *)0x0) {
    if (local_a == 0 && local_e._2_2_ == (undefined4 *)0x0) {
      local_14._0_2_ = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined2 *)((int)*local_e._2_2_ + 0x5c);
      local_14._0_2_ = (undefined4 *)(*(code *)*puVar2)(0x1008,local_e._2_2_,local_a,1,local_11c);
    }
  }
  else {
    puVar2 = (undefined2 *)((int)*local_14 + 0x38);
    local_e = (*(code *)*puVar2)(0x1008,(undefined4 *)local_14,local_14._2_2_);
    if (local_e != 0) {
      puVar2 = (undefined2 *)((int)*local_14 + 0x3c);
      uVar6 = (*(code *)*puVar2)(0x1008,(undefined4 *)local_14,(int)((ulong)local_14 >> 0x10),
                                 &local_e);
      puVar7 = FUN_1000_237e((int)uVar6,(int)((ulong)uVar6 >> 0x10));
      local_8 = (int)((ulong)puVar7 >> 0x10);
      if (puVar7 != (undefined4 *)0x0) {
        puVar2 = (undefined2 *)((int)*puVar7 + 0x7c);
        (*(code *)*puVar2)(0x1000,puVar7,0xffff);
      }
      uVar5 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
      puVar1 = (undefined4 *)*(int *)((int)_DAT_1010_049a + 0x1e);
      local_4 = *(int *)((int)_DAT_1010_049a + 0x20);
      if ((puVar1 != (undefined4 *)puVar7) || (local_4 != local_8)) {
        puVar2 = (undefined2 *)((int)*puVar1 + 0x7c);
        (*(code *)*puVar2)(0x1000,puVar1,local_4,0xffff);
      }
    }
  }
  return (undefined4 *)local_14;
}



/* ==== FUN_1008_8248 @ 1008:8248 ==== 
 * signature: undefined __stdcall16near FUN_1008_8248(void)
 * body: 1008:8248-1008:824f
 */

/* WARNING: Removing unreachable block (ram,0x1008829c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008_8248(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  bool bVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  do {
    do {
      uVar2 = 0xff;
      uVar6 = 0x8250;
      FUN_1008_842b();
      uVar5 = INITTASK(uVar6,0,uVar2);
    } while ((int)uVar5 == 0);
    bVar4 = 0xfeff < in_CX;
    in_CX = in_CX + 0x100;
    DAT_1010_04e6 = unaff_ES;
  } while (bVar4);
  DAT_1010_04b0 = in_CX;
  DAT_1010_04b2 = unaff_SI;
  DAT_1010_04b4 = unaff_DI;
  DAT_1010_04b6 = in_BX;
  DAT_1010_04b8 = unaff_ES;
  DAT_1010_04ba = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT(0x1190,0xffff);
  uVar6 = 0x828c;
  uVar2 = GETVERSION(0x1190);
  DAT_1010_04e8 = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1010_04ec = (*pcVar1)();
  _DAT_1010_04ea = CONCAT11((char)DAT_1010_04ec,(char)((uint)DAT_1010_04ec >> 8));
  DAT_1010_04ef = 0;
  WAITEVENT(0x1008,0,uVar6);
  iVar3 = INITAPP(0x1190,DAT_1010_04b4);
  if (iVar3 != 0) {
    FUN_1008_833a();
    FUN_1008_857c(0x1008);
    FUN_1008_8726();
    FUN_1008_a870();
    FUN_1008_830e();
    FUN_1008_841d();
    FUN_1008_87ea();
    return;
  }
  FUN_1008_8248();
  return;
}



/* ==== entry @ 1008:8250 ==== 
 * signature: undefined __stdcall16near entry(void)
 * body: 1008:8250-1008:830c
 */

/* WARNING: Removing unreachable block (ram,0x1008829c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  bool bVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  while ((uVar5 = INITTASK(unaff_CS,0), (int)uVar5 == 0 ||
         (bVar4 = 0xfeff < in_CX, in_CX = in_CX + 0x100, DAT_1010_04e6 = unaff_ES, bVar4))) {
    unaff_CS = 0x1008;
    FUN_1008_842b();
  }
  DAT_1010_04b0 = in_CX;
  DAT_1010_04b2 = unaff_SI;
  DAT_1010_04b4 = unaff_DI;
  DAT_1010_04b6 = in_BX;
  DAT_1010_04b8 = unaff_ES;
  DAT_1010_04ba = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT(0x1190,0xffff);
  uVar6 = 0x828c;
  uVar2 = GETVERSION(0x1190);
  DAT_1010_04e8 = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1010_04ec = (*pcVar1)();
  _DAT_1010_04ea = CONCAT11((char)DAT_1010_04ec,(char)((uint)DAT_1010_04ec >> 8));
  DAT_1010_04ef = 0;
  WAITEVENT(0x1008,0,uVar6);
  iVar3 = INITAPP(0x1190,DAT_1010_04b4);
  if (iVar3 != 0) {
    FUN_1008_833a();
    FUN_1008_857c(0x1008);
    FUN_1008_8726();
    FUN_1008_a870();
    FUN_1008_830e();
    FUN_1008_841d();
    FUN_1008_87ea();
    return;
  }
  FUN_1008_8248();
  return;
}



/* ==== FUN_1008_830e @ 1008:830e ==== 
 * signature: undefined __cdecl16far FUN_1008_830e(void)
 * body: 1008:830e-1008:8339
 */

void __cdecl16far FUN_1008_830e(void)

{
  FUN_1000_30f8(DAT_1010_04ba,DAT_1010_04b6,DAT_1010_04b8,DAT_1010_04b2,DAT_1010_04b4);
  return;
}



/* ==== FUN_1008_833a @ 1008:833a ==== 
 * signature: undefined __cdecl16far FUN_1008_833a(void)
 * body: 1008:833a-1008:841c
 */

/* WARNING: Removing unreachable block (ram,0x10088350) */
/* WARNING: Removing unreachable block (ram,0x10088372) */

void __cdecl16far FUN_1008_833a(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  code *pcVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 in_BX;
  int unaff_BP;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 unaff_ES;
  undefined2 uVar10;
  bool bVar11;
  
  pcVar5 = (code *)swi(0x21);
  (*pcVar5)(unaff_BP + 1);
  uVar10 = 0x1008;
  pcVar5 = (code *)swi(0x21);
  DAT_1010_04d2 = in_BX;
  DAT_1010_04d4 = unaff_ES;
  (*pcVar5)();
  uVar6 = FUN_1008_892c();
  if (*(int *)&DAT_1010_0726 != 0) {
    bVar11 = false;
    (*(code *)*(undefined2 *)&DAT_1010_0724)(0x1008,uVar10);
    if (bVar11) {
      FUN_1008_851c();
      return;
    }
    (*(code *)*(undefined2 *)&DAT_1010_0724)(0x1008);
  }
  iVar4 = *(int *)((char *)s__s__s__d__d__d__u__u__d__d__d__d_1010_0016 + 0x16);
  if (iVar4 != 0) {
    pbVar9 = (byte *)0x0;
    do {
      if (*pbVar9 == 0) break;
      iVar7 = 0xd;
      pbVar8 = (byte *)s__C_FILE_INFO__1010_04c4;
      bVar11 = false;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pbVar3 = pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar1 = pbVar8;
        pbVar8 = pbVar8 + 1;
        bVar11 = *pbVar1 == *pbVar3;
      } while (bVar11);
      if (bVar11) {
        pbVar8 = (byte *)0x4f8;
        goto LAB_1008_83e5;
      }
      iVar7 = 0x7fff;
      bVar11 = true;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar11 = *pbVar1 == 0;
      } while (!bVar11);
    } while (bVar11);
  }
LAB_1008_83f9:
  FUN_1008_84e4();
  FUN_1008_84e4();
  FUN_1008_84e4();
  return;
LAB_1008_83e5:
  pbVar1 = pbVar9;
  pbVar2 = pbVar9 + 1;
  if (*pbVar1 < 0x41) goto LAB_1008_83f9;
  pbVar9 = pbVar9 + 2;
  if (*pbVar2 < 0x41) goto LAB_1008_83f9;
  pbVar3 = pbVar8;
  pbVar8 = pbVar8 + 1;
  *pbVar3 = *pbVar2 + 0xbf | (*pbVar1 + 0xbf) * '\x10';
  goto LAB_1008_83e5;
}



/* ==== FUN_1008_841d @ 1008:841d ==== 
 * signature: undefined __stdcall16near FUN_1008_841d(void)
 * body: 1008:841d-1008:842a
 */

void FUN_1008_841d(void)

{
  FUN_1008_845a();
  return;
}



/* ==== FUN_1008_842b @ 1008:842b ==== 
 * signature: undefined __stdcall16near FUN_1008_842b(void)
 * body: 1008:842b-1008:8439
 */

void FUN_1008_842b(void)

{
  FUN_1008_845a();
  return;
}



/* ==== FUN_1008_843a @ 1008:843a ==== 
 * signature: undefined __stdcall16near FUN_1008_843a(void)
 * body: 1008:843a-1008:844a
 */

void FUN_1008_843a(void)

{
  FUN_1008_845a();
  return;
}



/* ==== FUN_1008_844b @ 1008:844b ==== 
 * signature: undefined __stdcall16near FUN_1008_844b(void)
 * body: 1008:844b-1008:8459
 */

/* WARNING: Removing unreachable block (ram,0x10088463) */
/* WARNING: Removing unreachable block (ram,0x100884a7) */

void FUN_1008_844b(void)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1010_0531 = 1;
  cVar2 = '\x01';
  FUN_1008_84e4();
  FUN_1008_84e4();
  FUN_1008_84bb();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* ==== FUN_1008_845a @ 1008:845a ==== 
 * signature: undefined __cdecl16far FUN_1008_845a(void)
 * body: 1008:845a-1008:84ba
 */

/* WARNING: Removing unreachable block (ram,0x100884a7) */

void __cdecl16far FUN_1008_845a(void)

{
  code *pcVar1;
  undefined2 in_CX;
  char cVar2;
  
  DAT_1010_0531 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1008_84e4();
    FUN_1008_84e4();
    FUN_1008_a870();
  }
  cVar2 = (char)((uint)in_CX >> 8);
  FUN_1008_84e4();
  FUN_1008_84e4();
  FUN_1008_84bb();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* ==== FUN_1008_84bb @ 1008:84bb ==== 
 * signature: undefined __cdecl16near FUN_1008_84bb(void)
 * body: 1008:84bb-1008:84e3
 */

/* WARNING: Removing unreachable block (ram,0x100884d9) */

void __cdecl16near FUN_1008_84bb(void)

{
  code *pcVar1;
  
  if (DAT_1010_0726 != 0) {
    (*DAT_1010_0724)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* ==== FUN_1008_84e4 @ 1008:84e4 ==== 
 * signature: undefined __cdecl16near FUN_1008_84e4(void)
 * body: 1008:84e4-1008:84f6
 */

void __cdecl16near FUN_1008_84e4(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}



/* ==== FUN_1008_84f8 @ 1008:84f8 ==== 
 * signature: undefined __cdecl16far FUN_1008_84f8(void)
 * body: 1008:84f8-1008:851a
 */

void __cdecl16far FUN_1008_84f8(void)

{
  FUN_1008_8863(0xfc);
  FUN_1008_8863(0xff);
  return;
}



/* ==== FUN_1008_851c @ 1008:851c ==== 
 * signature: undefined __stdcall16near FUN_1008_851c(void)
 * body: 1008:851c-1008:8521
 */

void FUN_1008_851c(void)

{
  FUN_1008_87ea();
  return;
}



/* ==== FUN_1008_8542 @ 1008:8542 ==== 
 * signature: undefined __cdecl16far FUN_1008_8542(void)
 * body: 1008:8542-1008:857b
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void __cdecl16far FUN_1008_8542(void)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 in_stack_00000000;
  undefined2 in_stack_00000002;
  
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &stack0x0004) && (uVar2 = -((int)puVar1 - (int)&stack0x0004), *(uint *)0xa <= uVar2)
     ) {
    if (uVar2 < *(uint *)0xc) {
      *(uint *)0xc = uVar2;
    }
    *(undefined2 *)(uVar2 - 2) = in_stack_00000002;
    *(undefined2 *)(uVar2 - 4) = in_stack_00000000;
    return;
  }
  uVar3 = FUN_1008_892c();
  if (*(int *)0x536 != -1) {
                    /* WARNING: Could not recover jumptable at 0x10088572. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(ulong)*(uint *)0x536)();
    return;
  }
  FUN_1008_87ea();
  return;
}



/* ==== FUN_1008_857c @ 1008:857c ==== 
 * signature: undefined __stdcall16near FUN_1008_857c(int param_1)
 * body: 1008:857c-1008:8725
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1008_857c(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 in_stack_00000000;
  int aiStack_4 [2];
  
  DAT_1010_053c = param_1;
  param_1 = -0x7a73;
  DAT_1010_053a = in_stack_00000000;
  DAT_1010_052a = FUN_1008_88a0();
  param_1 = (int)((ulong)DAT_1010_052a >> 0x10);
  uVar4 = (undefined2)DAT_1010_052a;
  aiStack_4[1] = DAT_1010_04b4;
  aiStack_4[0] = param_1;
  iVar3 = GETMODULEFILENAME(unaff_CS,0x104,uVar4);
  *(undefined1 *)(aiStack_4[1] + iVar3) = 0;
  iVar3 = 1;
  DAT_1010_0520 = 1;
  pcVar8 = (char *)0x81;
LAB_1008_85bc:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 != '\r') && (cVar2 != '\0')) {
    DAT_1010_0520 = DAT_1010_0520 + 1;
    do {
      pcVar8 = pcVar8 + -1;
LAB_1008_85cf:
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
      if ((cVar2 == ' ') || (cVar2 == '\t')) goto LAB_1008_85bc;
      if ((cVar2 == '\r') || (cVar2 == '\0')) break;
      if (cVar2 == '\"') {
LAB_1008_8608:
        do {
          while( true ) {
            while( true ) {
              pcVar1 = pcVar8;
              pcVar8 = pcVar8 + 1;
              cVar2 = *pcVar1;
              if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1008_8638;
              if (cVar2 == '\"') goto LAB_1008_85cf;
              if (cVar2 == '\\') break;
              iVar3 = iVar3 + 1;
            }
            uVar5 = 0;
            do {
              pcVar11 = pcVar8;
              uVar5 = uVar5 + 1;
              pcVar8 = pcVar11 + 1;
            } while (*pcVar11 == '\\');
            if (*pcVar11 == '\"') break;
            iVar3 = iVar3 + uVar5;
            pcVar8 = pcVar11;
          }
          iVar3 = iVar3 + (uVar5 >> 1) + (uint)((uVar5 & 1) != 0);
        } while ((uVar5 & 1) != 0);
        goto LAB_1008_85cf;
      }
      if (cVar2 != '\\') {
        iVar3 = iVar3 + 1;
        goto LAB_1008_85cf;
      }
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar1 == '\\');
      if (*pcVar1 == '\"') {
        iVar3 = iVar3 + (uVar5 >> 1) + (uint)((uVar5 & 1) != 0);
        if ((uVar5 & 1) == 0) goto LAB_1008_8608;
        goto LAB_1008_85cf;
      }
      iVar3 = iVar3 + uVar5;
    } while( true );
  }
LAB_1008_8638:
  iVar10 = (DAT_1010_0520 + 1) * 4;
  iVar3 = -(iVar3 + DAT_1010_0520 + iVar10 + 1U & 0xfffe);
  DAT_1010_0522 = (undefined1 *)((int)&param_1 + iVar3);
  pcVar11 = (char *)((int)&param_1 + iVar10 + iVar3);
  *(undefined2 *)(&stack0x0000 + iVar3) = unaff_SS;
  uVar12 = *(undefined2 *)(&stack0x0000 + iVar3);
  *(undefined2 *)((int)&param_1 + iVar3) = (undefined2)DAT_1010_052a;
  *(undefined2 *)(&stack0x0004 + iVar3) = DAT_1010_052a._2_2_;
  puVar7 = (undefined2 *)(&stack0x0006 + iVar3);
  *(int *)((int)&stack0x0000 + iVar3) = (int)&param_1 + iVar3;
  *(undefined2 *)((int)aiStack_4 + iVar3 + 2) = 0x1190;
  *(undefined2 *)((int)aiStack_4 + iVar3) = 0x866f;
  DAT_1010_0524 = unaff_SS;
  uVar4 = FUN_1008_892c();
  uVar4 = *(undefined2 *)&DAT_1010_04e6;
  pcVar8 = (char *)0x81;
LAB_1008_867e:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1008_8711:
    *(undefined2 *)(&stack0x0000 + iVar3) = 0x1190;
    *(undefined2 *)((int)aiStack_4 + iVar3 + 2) = 0x8715;
    uVar4 = FUN_1008_892c();
    *puVar7 = 0;
    puVar7[1] = 0;
                    /* WARNING: Could not recover jumptable at 0x10088722. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(ulong)*(uint *)&DAT_1010_053a)();
    return;
  }
  *puVar7 = pcVar11;
  puVar7[1] = unaff_SS;
  puVar7 = puVar7 + 2;
  do {
    pcVar8 = pcVar8 + -1;
LAB_1008_869f:
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
    if ((cVar2 == ' ') || (cVar2 == '\t')) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\0';
      goto LAB_1008_867e;
    }
    if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1008_870e:
      *pcVar11 = '\0';
      goto LAB_1008_8711;
    }
    pcVar9 = pcVar8;
    if (cVar2 == '\"') {
LAB_1008_86db:
      while( true ) {
        pcVar8 = pcVar9 + 1;
        cVar2 = *pcVar9;
        if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1008_870e;
        if (cVar2 == '\"') break;
        if (cVar2 == '\\') {
          uVar5 = 0;
          do {
            pcVar9 = pcVar8;
            uVar5 = uVar5 + 1;
            pcVar8 = pcVar9 + 1;
          } while (*pcVar9 == '\\');
          if (*pcVar9 == '\"') {
            for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
              pcVar1 = pcVar11;
              pcVar11 = pcVar11 + 1;
              *pcVar1 = '\\';
            }
            if ((uVar5 & 1) == 0) break;
            pcVar1 = pcVar11;
            pcVar11 = pcVar11 + 1;
            *pcVar1 = '\"';
            pcVar9 = pcVar8;
          }
          else {
            for (; uVar5 != 0; uVar5 = uVar5 - 1) {
              pcVar1 = pcVar11;
              pcVar11 = pcVar11 + 1;
              *pcVar1 = '\\';
            }
          }
        }
        else {
          pcVar1 = pcVar11;
          pcVar11 = pcVar11 + 1;
          *pcVar1 = cVar2;
          pcVar9 = pcVar8;
        }
      }
      goto LAB_1008_869f;
    }
    if (cVar2 != '\\') {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = cVar2;
      goto LAB_1008_869f;
    }
    uVar5 = 0;
    do {
      uVar5 = uVar5 + 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 == '\\');
    if (*pcVar1 == '\"') {
      for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 1;
        *pcVar1 = '\\';
      }
      pcVar9 = pcVar8;
      if ((uVar5 & 1) == 0) goto LAB_1008_86db;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\"';
      goto LAB_1008_869f;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\\';
    }
  } while( true );
}



/* ==== FUN_1008_8726 @ 1008:8726 ==== 
 * signature: undefined __cdecl16far FUN_1008_8726(void)
 * body: 1008:8726-1008:87de
 */

void __cdecl16far FUN_1008_8726(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  char *pcVar12;
  int *piVar13;
  bool bVar14;
  undefined4 uVar15;
  char *pcVar16;
  undefined2 *puVar17;
  
  uVar15 = GETDOSENVIRONMENT();
  iVar6 = (int)((ulong)uVar15 >> 0x10);
  if ((int)uVar15 != 0) {
    iVar6 = 0;
  }
  iVar9 = 0;
  pcVar12 = (char *)0x0;
  iVar5 = -1;
  if (iVar6 != 0) {
    cVar3 = *(char *)0x0;
    while (cVar3 != '\0') {
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar16 = pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (*pcVar16 != '\0');
      iVar9 = iVar9 + 1;
      pcVar16 = pcVar12;
      pcVar12 = pcVar12 + 1;
      cVar3 = *pcVar16;
    }
  }
  pcVar16 = (char *)FUN_1008_88a0();
  uVar7 = (undefined2)((ulong)pcVar16 >> 0x10);
  pcVar12 = (char *)pcVar16;
  puVar17 = (undefined2 *)FUN_1008_88a0();
  uVar8 = (undefined2)((ulong)puVar17 >> 0x10);
  DAT_1010_0526 = (undefined2 *)puVar17;
  piVar10 = (int *)0x0;
  do {
    DAT_1010_0528 = (undefined2)((ulong)puVar17 >> 0x10);
    puVar4 = (undefined2 *)puVar17;
    if (iVar9 == 0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      return;
    }
    bVar14 = *piVar10 == s__C_FILE_INFO__1010_04c4._0_2_;
    if (bVar14) {
      piVar13 = (int *)s__C_FILE_INFO__1010_04c4;
      iVar5 = 6;
      piVar11 = piVar10;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        piVar2 = piVar13;
        piVar13 = piVar13 + 1;
        piVar1 = piVar11;
        piVar11 = piVar11 + 1;
        bVar14 = *piVar1 == *piVar2;
      } while (bVar14);
      if (!bVar14) goto LAB_1008_87b7;
    }
    else {
LAB_1008_87b7:
      *puVar4 = pcVar12;
      puVar4[1] = uVar7;
      puVar17 = (undefined2 *)CONCAT22(DAT_1010_0528,puVar4 + 2);
    }
    do {
      DAT_1010_0528 = (undefined2)((ulong)puVar17 >> 0x10);
      piVar1 = piVar10;
      piVar10 = (int *)((int)piVar10 + 1);
      iVar5 = *piVar1;
      pcVar16 = pcVar12;
      pcVar12 = pcVar12 + 1;
      *pcVar16 = (char)iVar5;
      puVar17 = (undefined2 *)CONCAT22(DAT_1010_0528,(undefined2 *)puVar17);
    } while ((char)iVar5 != '\0');
    iVar9 = iVar9 + -1;
  } while( true );
}



/* ==== FUN_1008_87ea @ 1008:87ea ==== 
 * signature: int * __stdcall16near FUN_1008_87ea(void)
 * body: 1008:87ea-1008:882b
 */

int * FUN_1008_87ea(void)

{
  int *piVar1;
  int in_AX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined2 unaff_CS;
  int in_stack_00000000;
  undefined2 uVar5;
  
  iVar3 = in_AX;
  FUN_1008_84f8();
  FUN_1008_8863(in_AX);
  piVar2 = FUN_1008_882c(iVar3);
  if (piVar2 != (int *)0x0) {
    iVar3 = 9;
    if ((char)*piVar2 == 'M') {
      iVar3 = 0xf;
    }
    piVar2 = (int *)((int)piVar2 + iVar3);
    iVar3 = 0x22;
    piVar4 = piVar2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      piVar1 = piVar4;
      piVar4 = (int *)((int)piVar4 + 1);
    } while ((char)*piVar1 != '\r');
    *(char *)((int)piVar4 + -1) = '\0';
  }
  uVar5 = 0;
  FATALAPPEXIT(unaff_CS,piVar2,0x1010);
  FATALEXIT(0x1190,0xff,uVar5);
  piVar2 = (int *)&DAT_1010_091c;
  do {
    piVar1 = piVar2;
    piVar2 = piVar2 + 1;
    piVar4 = piVar2;
    if ((*piVar1 == in_stack_00000000) || (piVar4 = (int *)0x0, *piVar1 == -1)) {
      return piVar4;
    }
    iVar3 = -1;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      piVar1 = piVar2;
      piVar2 = (int *)((int)piVar2 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}



/* ==== FUN_1008_882c @ 1008:882c ==== 
 * signature: int * __stdcall16far FUN_1008_882c(int param_1)
 * body: 1008:882c-1008:8862
 */

int * __stdcall16far FUN_1008_882c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)&DAT_1010_091c;
  do {
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar3;
    if ((*piVar1 == param_1) || (piVar4 = (int *)0x0, *piVar1 == -1)) {
      return piVar4;
    }
    iVar2 = -1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      piVar1 = piVar3;
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}



/* ==== FUN_1008_8863 @ 1008:8863 ==== 
 * signature: undefined __stdcall16far FUN_1008_8863(int param_1)
 * body: 1008:8863-1008:889f
 */

void __stdcall16far FUN_1008_8863(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_ES;
  
  if (DAT_1010_069a != 0) {
    piVar2 = FUN_1008_882c(param_1);
    if (piVar2 != (int *)0x0) {
      iVar3 = -1;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        piVar1 = piVar2;
        piVar2 = (int *)((int)piVar2 + 1);
      } while ((char)*piVar1 != '\0');
      FUN_1008_a875();
    }
  }
  return;
}



/* ==== FUN_1008_88a0 @ 1008:88a0 ==== 
 * signature: undefined __cdecl16near FUN_1008_88a0(void)
 * body: 1008:88a0-1008:88cc
 */

void __cdecl16near FUN_1008_88a0(void)

{
  undefined2 uVar1;
  uint in_AX;
  uint *puVar2;
  int in_DX;
  
  uVar1 = DAT_1010_0574;
  LOCK();
  DAT_1010_0574 = 0x1000;
  UNLOCK();
  puVar2 = FUN_1008_9a7d(in_AX);
  DAT_1010_0574 = uVar1;
  if (in_DX != 0 || puVar2 != (uint *)0x0) {
    return;
  }
  FUN_1008_87ea();
  return;
}



/* ==== FUN_1008_88ce @ 1008:88ce ==== 
 * signature: undefined2 __cdecl16far FUN_1008_88ce(void)
 * body: 1008:88ce-1008:88da
 */

undefined2 __cdecl16far FUN_1008_88ce(void)

{
  bool in_CF;
  
  if (!in_CF) {
    return 0;
  }
  FUN_1008_8905();
  return 0xffff;
}



/* ==== FUN_1008_88db @ 1008:88db ==== 
 * signature: undefined1 __cdecl16far FUN_1008_88db(void)
 * body: 1008:88db-1008:88ec
 */

undefined1 __cdecl16far FUN_1008_88db(void)

{
  undefined1 in_AL;
  bool in_CF;
  
  if (in_CF) {
    FUN_1008_8905();
    return in_AL;
  }
  return 0;
}



/* ==== FUN_1008_88ed @ 1008:88ed ==== 
 * signature: undefined __cdecl16far FUN_1008_88ed(void)
 * body: 1008:88ed-1008:88fe
 */

void __cdecl16far FUN_1008_88ed(void)

{
  bool in_CF;
  
  if (in_CF) {
    FUN_1008_8905();
  }
  return;
}



/* ==== FUN_1008_8905 @ 1008:8905 ==== 
 * signature: undefined __cdecl16near FUN_1008_8905(void)
 * body: 1008:8905-1008:892a
 */

void __cdecl16near FUN_1008_8905(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1010_04f0._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1008_8922;
  if ((byte)DAT_1010_04f0 < 0x22) {
    if ((byte)DAT_1010_04f0 < 0x20) {
      if (0x13 < (byte)DAT_1010_04f0) goto LAB_1008_891c;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1008_891c:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0x53e);
LAB_1008_8922:
  DAT_1010_04e0 = (int)cVar1;
  return;
}



/* ==== FUN_1008_892c @ 1008:892c ==== 
 * signature: undefined2 __cdecl16far FUN_1008_892c(void)
 * body: 1008:892c-1008:893b
 */

undefined2 __cdecl16far FUN_1008_892c(void)

{
  undefined2 unaff_SS;
  
  if (___EXPORTEDSTUB != (code)0xb8) {
    return unaff_SS;
  }
  return uRam1008893d;
}



/* ==== ___EXPORTEDSTUB @ 1008:893c ==== 
 * signature: undefined2 __cdecl16far ___EXPORTEDSTUB(void)
 * body: 1008:893c-1008:894e
 */

undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



/* ==== FUN_1008_8950 @ 1008:8950 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_8950(int * param_1)
 * body: 1008:8950-1008:8970;1008:8972-1008:89be;1008:89c0-1008:8a14;1008:8a16-1008:8a50
 */

undefined2 __cdecl16far FUN_1008_8950(int *param_1)

{
  bool bVar1;
  int iVar2;
  int unaff_BP;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_10 [10];
  int local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1010;
  uVar3 = 0xffff;
  if ((*(byte *)(param_1 + 5) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 5) = 0;
    return 0xffff;
  }
  if ((*(byte *)(param_1 + 5) & 0x83) == 0) goto LAB_1008_8a42;
  uVar3 = FUN_1008_8bf2(param_1);
  local_6 = param_1[0x7a];
  FUN_1008_8b12(param_1);
  if (DAT_1010_04f2 < (int)(uint)*(byte *)((int)param_1 + 0xb)) {
    iVar2 = FUN_1008_a875();
    if (iVar2 < 0) goto LAB_1008_89ba;
LAB_1008_89d2:
    bVar1 = false;
  }
  else {
    iVar2 = FUN_1008_96de(unaff_CS,(uint)*(byte *)((int)param_1 + 0xb));
    if (-1 < iVar2) goto LAB_1008_89d2;
LAB_1008_89ba:
    bVar1 = true;
  }
  if (!bVar1) {
    if (local_6 == 0) goto LAB_1008_8a42;
    FUN_1008_9e56((char *)CONCAT22(unaff_SS,local_10),(char *)0x10100552);
    if (local_10[0] != '\\') {
      FUN_1008_9e02((char *)CONCAT22(unaff_SS,local_10),(char *)0x10100554);
    }
    FUN_1008_9eac();
    iVar2 = FUN_1008_a4b2();
    if (iVar2 == 0) goto LAB_1008_8a42;
  }
  uVar3 = 0xffff;
LAB_1008_8a42:
  *(undefined1 *)(param_1 + 5) = 0;
  return uVar3;
}



/* ==== FUN_1008_8a52 @ 1008:8a52 ==== 
 * signature: undefined __cdecl16far FUN_1008_8a52(void)
 * body: 1008:8a52-1008:8a67
 */

void __cdecl16far FUN_1008_8a52(void)

{
  FUN_1008_8c72();
  if (DAT_1010_0531 != '\0') {
    FUN_1008_9eea();
  }
  return;
}



/* ==== FUN_1008_8a68 @ 1008:8a68 ==== 
 * signature: uint __cdecl16far FUN_1008_8a68(int * param_1)
 * body: 1008:8a68-1008:8b11
 */

uint __cdecl16far FUN_1008_8a68(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_CS;
  
  bVar2 = *(byte *)(param_1 + 5);
  if (((bVar2 & 0x83) != 0) && ((bVar2 & 0x40) == 0)) {
    if ((bVar2 & 2) == 0) {
      *(byte *)(param_1 + 5) = bVar2 | 1;
      if (((bVar2 & 0xc) == 0) && ((*(byte *)(param_1 + 0x78) & 1) == 0)) {
        FUN_1008_8b4a(param_1);
      }
      iVar3 = param_1[3];
      *param_1 = iVar3;
      uVar4 = (uint)*(byte *)((int)param_1 + 0xb);
      iVar3 = FUN_1008_9716(unaff_CS,uVar4,CONCAT22(param_1[4],iVar3),param_1[0x79]);
      if (iVar3 == 0) {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x10;
      }
      else {
        if (iVar3 != -1) {
          if (((*(byte *)(uVar4 + 0x4f8) & 0x82) == 0x82) && ((*(byte *)(param_1 + 5) & 0x82) == 0))
          {
            pbVar1 = (byte *)(param_1 + 0x78);
            *pbVar1 = *pbVar1 | 0x20;
          }
          param_1[2] = iVar3 + -1;
          bVar2 = **(byte **)param_1;
          *param_1 = (int)((byte *)*(byte **)param_1 + 1);
          return (uint)bVar2;
        }
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x20;
      }
      param_1[2] = 0;
    }
    else {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x20;
    }
  }
  return 0xffff;
}



/* ==== FUN_1008_8b12 @ 1008:8b12 ==== 
 * signature: undefined __cdecl16near FUN_1008_8b12(undefined2 * param_1)
 * body: 1008:8b12-1008:8b48
 */

void __cdecl16near FUN_1008_8b12(undefined2 *param_1)

{
  if (((*(byte *)(param_1 + 5) & 0x83) != 0) && ((*(byte *)(param_1 + 5) & 8) != 0)) {
    FUN_1008_9a5c(CONCAT22(param_1[4],param_1[3]));
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xf7;
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* ==== FUN_1008_8b4a @ 1008:8b4a ==== 
 * signature: undefined __cdecl16near FUN_1008_8b4a(int * param_1)
 * body: 1008:8b4a-1008:8b94
 */

void __cdecl16near FUN_1008_8b4a(int *param_1)

{
  uint *puVar1;
  int in_DX;
  
  puVar1 = FUN_1008_9a7d(0x200);
  if (in_DX == 0) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 4;
    param_1[0x79] = 1;
    in_DX = 0x1010;
    puVar1 = (uint *)((int)param_1 + 0xf1);
  }
  else {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 8;
    param_1[0x79] = 0x200;
  }
  param_1[1] = in_DX;
  *param_1 = (int)puVar1;
  param_1[4] = in_DX;
  param_1[3] = (int)puVar1;
  param_1[2] = 0;
  return;
}



/* ==== FUN_1008_8b96 @ 1008:8b96 ==== 
 * signature: int __cdecl16far FUN_1008_8b96(int * param_1)
 * body: 1008:8b96-1008:8bc0;1008:8bc2-1008:8bf1
 */

int __cdecl16far FUN_1008_8b96(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_1008_8c86(0);
  }
  else {
    iVar1 = FUN_1008_8bf2((int *)param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)((int *)param_1 + 0x78) & 0x40) != 0) {
        iVar1 = FUN_1008_9f7a((uint)*(byte *)((int)(int *)param_1 + 0xb));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}



/* ==== FUN_1008_8bf2 @ 1008:8bf2 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_8bf2(int * param_1)
 * body: 1008:8bf2-1008:8c70
 */

undefined2 __cdecl16near FUN_1008_8bf2(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar4 = 0;
  if (((*(byte *)(param_1 + 5) & 3) == 2) &&
     (((*(byte *)(param_1 + 5) & 8) != 0 || ((*(byte *)(param_1 + 0x78) & 1) != 0)))) {
    uVar2 = *param_1 - param_1[3];
    if (0 < (int)uVar2) {
      uVar3 = FUN_1008_988e(unaff_CS,(uint)*(byte *)((int)param_1 + 0xb),
                            (char *)CONCAT22(param_1[4],(char *)param_1[3]),uVar2);
      if (uVar3 == uVar2) {
        if ((*(byte *)(param_1 + 5) & 0x80) != 0) {
          *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
        }
      }
      else {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x20;
        uVar4 = 0xffff;
      }
    }
  }
  iVar1 = param_1[4];
  *param_1 = param_1[3];
  param_1[1] = iVar1;
  param_1[2] = 0;
  return uVar4;
}



/* ==== FUN_1008_8c72 @ 1008:8c72 ==== 
 * signature: undefined __cdecl16far FUN_1008_8c72(void)
 * body: 1008:8c72-1008:8c84
 */

void __cdecl16far FUN_1008_8c72(void)

{
  FUN_1008_8c86(1);
  return;
}



/* ==== FUN_1008_8c86 @ 1008:8c86 ==== 
 * signature: int __stdcall16near FUN_1008_8c86(int param_1)
 * body: 1008:8c86-1008:8cda;1008:8cdc-1008:8cf0
 */

int FUN_1008_8c86(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  for (piVar2 = (int *)0x734; piVar2 <= DAT_1010_0558; piVar2 = piVar2 + 6) {
    if ((param_1 == 1) && ((*(byte *)(piVar2 + 5) & 0x83) != 0)) {
      iVar1 = FUN_1008_8b96((int *)CONCAT22(0x1010,piVar2));
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
    }
    else if ((param_1 == 0) &&
            (((*(byte *)(piVar2 + 5) & 2) != 0 &&
             (iVar1 = FUN_1008_8b96((int *)CONCAT22(0x1010,piVar2)), iVar1 == -1)))) {
      local_4 = -1;
    }
  }
  if (param_1 == 1) {
    local_4 = iVar3;
  }
  return local_4;
}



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



/* ==== FUN_1008_95d0 @ 1008:95d0 ==== 
 * signature: uint __stdcall16near FUN_1008_95d0(uint param_1)
 * body: 1008:95d0-1008:95e0;1008:95e2-1008:95ee
 */

uint FUN_1008_95d0(uint param_1)

{
  if ((*(byte *)(param_1 + 0x599) & 4) == 0) {
    param_1 = (param_1 & 0xffdf) - 7;
  }
  return param_1;
}



/* ==== FUN_1008_95f0 @ 1008:95f0 ==== 
 * signature: uint __stdcall16near FUN_1008_95f0(int * param_1)
 * body: 1008:95f0-1008:9626
 */

uint FUN_1008_95f0(int *param_1)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  piVar5 = (int *)param_1;
  piVar1 = piVar5 + 2;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar4 = FUN_1008_8a68(piVar5);
  }
  else {
    pbVar2 = (byte *)*param_1;
    iVar3 = piVar5[1];
    *param_1 = *param_1 + 1;
    uVar4 = (uint)*pbVar2;
  }
  return uVar4;
}



/* ==== FUN_1008_9628 @ 1008:9628 ==== 
 * signature: undefined __stdcall16near FUN_1008_9628(int * param_1, undefined2 param_2, uint param_3)
 * body: 1008:9628-1008:9644
 */

void FUN_1008_9628(int *param_1,undefined2 param_2,uint param_3)

{
  if (param_3 != 0xffff) {
    FUN_1008_966a(param_3,param_1);
  }
  return;
}



/* ==== FUN_1008_9646 @ 1008:9646 ==== 
 * signature: undefined __stdcall16near FUN_1008_9646(int * param_1, undefined2 param_2, int * param_3)
 * body: 1008:9646-1008:9668
 */

void FUN_1008_9646(int *param_1,undefined2 param_2,int *param_3)

{
  uint uVar1;
  
  do {
    *param_3 = *param_3 + 1;
    uVar1 = FUN_1008_95f0((int *)CONCAT22(param_2,param_1));
  } while ((*(byte *)(uVar1 + 0x599) & 8) != 0);
  return;
}



/* ==== FUN_1008_966a @ 1008:966a ==== 
 * signature: uint __cdecl16far FUN_1008_966a(uint param_1, int * param_2)
 * body: 1008:966a-1008:9696;1008:9698-1008:96dd
 */

uint __cdecl16far FUN_1008_966a(uint param_1,int *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  
  if ((param_1 == 0xffff) ||
     (((*(byte *)(param_2 + 5) & 1) == 0 &&
      (((*(byte *)(param_2 + 5) & 0x80) == 0 || ((*(byte *)(param_2 + 5) & 2) != 0)))))) {
LAB_1008_9692:
    uVar2 = 0xffff;
  }
  else {
    if (param_2[4] == 0 && param_2[3] == 0) {
      FUN_1008_8b4a(param_2);
    }
    if ((param_2[3] == *param_2) && (param_2[4] == param_2[1])) {
      if (param_2[2] != 0) goto LAB_1008_9692;
      *param_2 = *param_2 + 1;
    }
    param_2[2] = param_2[2] + 1;
    *param_2 = *param_2 + -1;
    puVar1 = *(undefined1 **)param_2;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xef;
    *puVar1 = (char)param_1;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 1;
    uVar2 = param_1 & 0xff;
  }
  return uVar2;
}



/* ==== FUN_1008_96de @ 1008:96de ==== 
 * signature: undefined __stdcall16near FUN_1008_96de(undefined2 param_1, uint param_2)
 * body: 1008:96de-1008:9714
 */

/* WARNING: Removing unreachable block (ram,0x10089702) */

void FUN_1008_96de(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (param_2 < DAT_1010_04f2) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_2 + 0x4f8) = 0;
    }
  }
  FUN_1008_88ce();
  return;
}



/* ==== FUN_1008_9716 @ 1008:9716 ==== 
 * signature: undefined __stdcall16near FUN_1008_9716(undefined2 param_1, uint param_2, undefined4 param_3, int param_4)
 * body: 1008:9716-1008:988d
 */

/* WARNING: Removing unreachable block (ram,0x100897f3) */
/* WARNING: Removing unreachable block (ram,0x1008988c) */
/* WARNING: Removing unreachable block (ram,0x10089772) */
/* WARNING: Removing unreachable block (ram,0x1008983f) */
/* WARNING: Removing unreachable block (ram,0x10089866) */
/* WARNING: Removing unreachable block (ram,0x1008981a) */
/* WARNING: Removing unreachable block (ram,0x10089880) */

void FUN_1008_9716(undefined2 param_1,uint param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined1 extraout_AH;
  int iVar6;
  undefined1 uVar8;
  undefined1 extraout_AH_00;
  int iVar9;
  uint extraout_DX;
  char *pcVar10;
  char *pcVar11;
  undefined1 uVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined2 in_stack_0000fff6;
  char cVar7;
  
  uVar4 = DAT_1010_04f2;
  if ((DAT_1010_069a != 0) && (uVar4 = DAT_1010_04f6, param_2 < 3)) {
    param_2 = DAT_1010_04f2;
  }
  if (((param_2 < uVar4) && (param_4 != 0)) && ((*(byte *)(param_2 + 0x4f8) & 2) == 0)) {
    uVar12 = param_2 < DAT_1010_04f2;
    if ((bool)uVar12) {
      uVar12 = 0;
      pcVar3 = (code *)swi(0x21);
      uVar14 = (*pcVar3)();
    }
    else {
      in_stack_0000fff6 = 0x9765;
      uVar14 = FUN_1008_a875();
    }
    pcVar11 = (char *)((ulong)uVar14 >> 0x10);
    if ((!(bool)uVar12) && ((*(byte *)(param_2 + 0x4f8) & 0x80) != 0)) {
      *(byte *)(param_2 + 0x4f8) = *(byte *)(param_2 + 0x4f8) & 0xfb;
      if ((int)uVar14 != 0) {
        uVar5 = 0xd00;
        if (*pcVar11 == '\n') {
          *(byte *)(param_2 + 0x4f8) = *(byte *)(param_2 + 0x4f8) | 4;
        }
        do {
          pcVar10 = (char *)((ulong)uVar14 >> 0x10);
          iVar9 = (int)uVar14;
          pcVar1 = pcVar10 + 1;
          cVar2 = *pcVar10;
          cVar7 = (char)((uint)uVar5 >> 8);
          uVar5 = CONCAT11(cVar7,cVar2);
          if (cVar2 == cVar7) {
            if (iVar9 == 1) {
              if ((*(byte *)(param_2 + 0x4f8) & 0x40) == 0) {
                bVar13 = false;
                pcVar3 = (code *)swi(0x21);
                iVar6 = (*pcVar3)();
                uVar12 = true;
                if (!bVar13) {
                  uVar12 = 0;
                  if (iVar6 != 0) {
                    pcVar3 = (code *)swi(0x21);
                    (*pcVar3)();
                    iVar9 = 1;
                    uVar12 = extraout_AH_00;
                  }
                  uVar5 = CONCAT11(uVar12,0xd);
                  goto LAB_1008_97bc;
                }
LAB_1008_9824:
                uVar8 = (undefined1)((uint)iVar6 >> 8);
                if ((bool)uVar12) break;
              }
              else {
                uVar12 = param_2 < *(uint *)&DAT_1010_04f2;
                if (!(bool)uVar12) {
LAB_1008_9802:
                  if ((bool)uVar12) {
                    uVar12 = 0;
                    pcVar3 = (code *)swi(0x21);
                    iVar6 = (*pcVar3)();
                  }
                  else {
                    iVar6 = FUN_1008_a875();
                  }
                  goto LAB_1008_9824;
                }
                pcVar3 = (code *)swi(0x21);
                (*pcVar3)();
                uVar12 = false;
                uVar8 = extraout_AH;
                if ((extraout_DX & 0x20) == 0) goto LAB_1008_9802;
              }
              uVar5 = CONCAT11(uVar8,10);
              goto LAB_1008_97bc;
            }
            if (*pcVar1 != '\n') goto LAB_1008_97bc;
          }
          else {
            if (cVar2 == '\x1a') {
              *(byte *)(param_2 + 0x4f8) = *(byte *)(param_2 + 0x4f8) | 2;
              break;
            }
LAB_1008_97bc:
            *pcVar11 = (char)uVar5;
            pcVar11 = pcVar11 + 1;
          }
          uVar14 = CONCAT22(pcVar1,iVar9 + -1);
        } while (iVar9 + -1 != 0);
      }
    }
  }
  FUN_1008_88ed();
  return;
}



/* ==== FUN_1008_988e @ 1008:988e ==== 
 * signature: uint __stdcall16near FUN_1008_988e(undefined2 param_1, uint param_2, char * param_3, int param_4)
 * body: 1008:988e-1008:9974
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x100898dc) */
/* WARNING: Removing unreachable block (ram,0x1008999a) */

uint FUN_1008_988e(undefined2 param_1,uint param_2,char *param_3,int param_4)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined2 unaff_SS;
  bool bVar12;
  undefined1 uVar13;
  uint in_stack_0000ffde;
  undefined2 uVar7;
  
  uVar5 = DAT_1010_04f2;
  uVar4 = DAT_1010_04f2;
  if ((DAT_1010_069a != 0) && (uVar4 = DAT_1010_04f6, param_2 < 3)) {
    param_2 = DAT_1010_04f2;
  }
  if (uVar4 <= param_2) {
LAB_1008_98c2:
    uVar5 = FUN_1008_88ed();
    return uVar5;
  }
  uVar4 = param_2;
  if ((*(byte *)(param_2 + 0x4f8) & 0x20) != 0) {
    bVar12 = false;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if (bVar12) goto LAB_1008_98c2;
  }
  if ((*(byte *)(uVar4 + 0x4f8) & 0x80) == 0) {
LAB_1008_996b:
    uVar5 = FUN_1008_99f5();
    return uVar5;
  }
  pcVar9 = (char *)param_3;
  bVar12 = true;
  iVar8 = param_4;
  pcVar11 = pcVar9;
  if (param_4 != 0) {
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      bVar12 = *pcVar1 == '\n';
    } while (!bVar12);
    if (!bVar12) goto LAB_1008_996b;
    pcVar10 = pcVar9;
    uVar6 = FUN_1008_9a48();
    if (uVar6 < 0xa9) {
      uVar7 = FUN_1008_8542();
      if (pcVar11 != pcVar10) {
        uVar13 = param_2 < uVar5;
        if ((bool)uVar13) {
          uVar13 = 0;
          pcVar2 = (code *)swi(0x21);
          uVar5 = (*pcVar2)(0x1010,iVar8,uVar4,uVar7);
        }
        else {
          in_stack_0000ffde = 0x998d;
          uVar5 = FUN_1008_a875();
        }
        if (((bool)uVar13) || (uVar5 < in_stack_0000ffde)) {
          uVar5 = FUN_1008_88ed();
          return uVar5;
        }
      }
      return uVar4;
    }
    pcVar10 = &stack0xffea;
    pcVar11 = &stack0xffec;
    do {
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      cVar3 = *pcVar1;
      if (cVar3 == '\n') {
        cVar3 = '\r';
        if (pcVar11 == pcVar10) {
          uVar7 = FUN_1008_9975();
          cVar3 = (char)uVar7;
        }
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 1;
        *pcVar1 = cVar3;
        cVar3 = '\n';
      }
      if (pcVar11 == pcVar10) {
        uVar7 = FUN_1008_9975();
        cVar3 = (char)uVar7;
      }
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = cVar3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
    FUN_1008_9975();
  }
  uVar5 = FUN_1008_99e4();
  return uVar5;
}



/* ==== FUN_1008_9975 @ 1008:9975 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_9975(void)
 * body: 1008:9975-1008:99e3
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x1008999a) */

undefined2 __cdecl16near FUN_1008_9975(void)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  undefined1 uVar4;
  uint in_stack_0000fff4;
  
  if (unaff_DI != in_DX) {
    uVar4 = *(uint *)(unaff_BP + 6) < *(uint *)(unaff_BP + -0xc);
    if ((bool)uVar4) {
      uVar4 = 0;
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)(0x1010);
    }
    else {
      in_stack_0000fff4 = 0x998d;
      uVar2 = FUN_1008_a875();
    }
    if (((bool)uVar4) ||
       (*(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + uVar2, uVar2 < in_stack_0000fff4)) {
      uVar3 = FUN_1008_88ed();
      return uVar3;
    }
  }
  return in_BX;
}



/* ==== FUN_1008_99e4 @ 1008:99e4 ==== 
 * signature: undefined __stdcall16near FUN_1008_99e4(void)
 * body: 1008:99e4-1008:99f4
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1008_99e4(void)

{
  FUN_1008_88ed();
  return;
}



/* ==== FUN_1008_99f5 @ 1008:99f5 ==== 
 * signature: undefined __stdcall16near FUN_1008_99f5(void)
 * body: 1008:99f5-1008:9a47
 */

/* WARNING: Removing unreachable block (ram,0x10089a1a) */

void FUN_1008_99f5(void)

{
  code *pcVar1;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 0xc) == 0) {
    FUN_1008_88ed();
    return;
  }
  if (in_BX < *(uint *)(unaff_BP + -0xc)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    FUN_1008_a875();
  }
  FUN_1008_88ed();
  return;
}



/* ==== FUN_1008_9a48 @ 1008:9a48 ==== 
 * signature: int __cdecl16far FUN_1008_9a48(void)
 * body: 1008:9a48-1008:9a5b
 */

int __cdecl16far FUN_1008_9a48(void)

{
  int iVar1;
  
  if (DAT_1010_04b0 < &stack0x0004) {
    iVar1 = -((int)DAT_1010_04b0 - (int)&stack0x0004);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_1008_9a5c @ 1008:9a5c ==== 
 * signature: undefined2 __cdecl16far FUN_1008_9a5c(undefined4 param_1)
 * body: 1008:9a5c-1008:9a7c
 */

undefined2 __cdecl16far FUN_1008_9a5c(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return 0x1010;
}



/* ==== FUN_1008_9a7d @ 1008:9a7d ==== 
 * signature: uint * __cdecl16far FUN_1008_9a7d(uint param_1)
 * body: 1008:9a7d-1008:9b23
 */

uint * __cdecl16far FUN_1008_9a7d(uint param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  int in_BX;
  uint uVar5;
  code *pcVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  uint *puVar11;
  uint uVar12;
  
  uVar7 = 0x1010;
  do {
    if (param_1 < 0xffe7) {
      bVar9 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1010_0566 + 2) != 0) {
        pcVar6 = (code *)0x9b8e;
        while( true ) {
          uVar5 = *(uint *)&DAT_1010_0570;
          uVar8 = (uint)((ulong)*(undefined4 *)&DAT_1010_056a >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1010_056a;
          uVar12 = uVar8;
          do {
            do {
              unaff_CS = 0x1008;
              puVar11 = (uint *)(*pcVar6)();
              uVar4 = (undefined2)((ulong)puVar11 >> 0x10);
              if (!bVar9) {
                if (pcVar6 == (code *)0x9b8e) goto LAB_1008_9aee;
                goto LAB_1008_9aeb;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar8 < uVar5;
              bVar10 = uVar8 != uVar5;
              uVar8 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar5 = *(uint *)((int)*(undefined4 *)&DAT_1010_056a + 0x14);
            uVar8 = (uint)((ulong)*(undefined4 *)&DAT_1010_0566 >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1010_0566;
            bVar9 = uVar8 < uVar12;
            bVar10 = uVar8 != uVar12;
            uVar12 = uVar8;
          } while (bVar10);
          bVar9 = pcVar6 < (code *)0x9c0a;
          if (pcVar6 == (code *)0x9c0a) break;
          pcVar6 = (code *)0x9c0a;
        }
      }
      FUN_1008_9d22();
      uVar4 = extraout_DX;
      if (!bVar9) {
LAB_1008_9aeb:
        puVar2 = FUN_1008_9b8e();
        puVar11 = (uint *)CONCAT22(uVar4,puVar2);
LAB_1008_9aee:
        *(undefined2 *)((int)(undefined4 *)&DAT_1010_056a + 2) = (int)((ulong)puVar11 >> 0x10);
        *(int *)&DAT_1010_056a = in_BX;
        return (uint *)puVar11;
      }
    }
    if (*(int *)&DAT_1010_0564 == 0 && *(int *)&DAT_1010_0562 == 0) {
      return (uint *)0x0;
    }
    iVar3 = (*(code *)*(undefined2 *)&DAT_1010_0562)(unaff_CS,param_1);
    if (iVar3 == 0) {
      return (uint *)0x0;
    }
  } while( true );
}



/* ==== FUN_1008_9b24 @ 1008:9b24 ==== 
 * signature: undefined __cdecl16near FUN_1008_9b24(void)
 * body: 1008:9b24-1008:9b57
 */

void __cdecl16near FUN_1008_9b24(void)

{
  int *piVar1;
  int in_AX;
  undefined2 *in_BX;
  undefined2 *puVar2;
  
  in_BX[2] = in_AX + (int)in_BX;
  puVar2 = (undefined2 *)(in_AX + (int)in_BX + -2);
  piVar1 = in_BX + 0xb;
  *puVar2 = 0xfffe;
  in_BX[6] = puVar2;
  *piVar1 = in_AX + -0x19;
  *in_BX = 0x1010;
  in_BX[4] = piVar1;
  in_BX[5] = piVar1;
  in_BX[7] = 0;
  in_BX[8] = 0;
  in_BX[9] = 0;
  in_BX[10] = 0;
  return;
}



/* ==== FUN_1008_9b58 @ 1008:9b58 ==== 
 * signature: undefined __cdecl16near FUN_1008_9b58(void)
 * body: 1008:9b58-1008:9b8d
 */

void __cdecl16near FUN_1008_9b58(void)

{
  int in_BX;
  int iVar1;
  int *unaff_DI;
  undefined2 unaff_ES;
  undefined2 uVar2;
  
  if (unaff_DI[1] == 0) {
    unaff_DI[1] = 0x1010;
    *unaff_DI = in_BX;
  }
  else {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(unaff_DI + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(unaff_DI + 4);
    *(undefined2 *)(iVar1 + 0x10) = 0x1010;
    *(int *)(iVar1 + 0xe) = in_BX;
    *(undefined2 *)(in_BX + 0x14) = uVar2;
    *(int *)(in_BX + 0x12) = iVar1;
  }
  unaff_DI[5] = 0x1010;
  unaff_DI[4] = in_BX;
  unaff_DI[3] = 0x1010;
  unaff_DI[2] = in_BX;
  return;
}



/* ==== FUN_1008_9b8e @ 1008:9b8e ==== 
 * signature: uint * __cdecl16near FUN_1008_9b8e(void)
 * body: 1008:9b8e-1008:9bb4;1008:9bb6-1008:9c09
 */

uint * __cdecl16near FUN_1008_9b8e(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int in_CX;
  uint uVar4;
  int in_BX;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  
  uVar4 = in_CX + 1U & 0xfffe;
  puVar7 = (uint *)*(undefined2 *)(in_BX + 10);
  puVar5 = (uint *)*(undefined2 *)(in_BX + 0xc);
  do {
    while( true ) {
      puVar1 = puVar7 + 1;
      uVar3 = *puVar7;
      puVar6 = puVar1;
      if ((uVar3 & 1) != 0) {
        while( true ) {
          uVar2 = uVar3 - 1;
          if (uVar4 <= uVar2) {
            *puVar7 = uVar4;
            puVar7 = puVar1;
            if (uVar2 != uVar4) {
              *(int *)((int)puVar1 + uVar4) = (uVar2 - uVar4) + -1;
              puVar7 = (uint *)((int)((int)puVar1 + uVar4) - uVar4);
            }
            *(int *)(in_BX + 10) = (int)puVar7 + uVar4;
            return puVar1;
          }
          if (CARRY2((uint)puVar1,uVar2)) goto LAB_1008_9be7;
          puVar6 = (uint *)((int)puVar1 + uVar2) + 1;
          uVar3 = *(uint *)((int)puVar1 + uVar2);
          if ((uVar3 & 1) == 0) break;
          uVar3 = uVar3 + uVar2 + 2;
          *puVar7 = uVar3;
        }
      }
      if (puVar6 + -1 < puVar5) break;
      if (((uint)puVar5 & 1) != 0) goto LAB_1008_9be7;
      puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
      if ((uint *)*(undefined2 *)(in_BX + 10) == puVar7) goto LAB_1008_9be7;
      puVar5 = (uint *)((int)*(undefined2 *)(in_BX + 10) + -1);
    }
    puVar7 = (uint *)((int)puVar6 + uVar3);
  } while (!CARRY2((uint)puVar6,uVar3));
LAB_1008_9be7:
  puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
  *(undefined2 *)(in_BX + 10) = puVar7;
  return puVar7;
}



/* ==== FUN_1008_9c0a @ 1008:9c0a ==== 
 * signature: undefined __cdecl16near FUN_1008_9c0a(void)
 * body: 1008:9c0a-1008:9c9a
 */

void __cdecl16near FUN_1008_9c0a(void)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int in_CX;
  uint uVar5;
  int iVar6;
  int in_BX;
  uint *unaff_SI;
  undefined2 *puVar7;
  bool bVar8;
  
  if ((*(byte *)(in_BX + 2) & 1) != 0) {
    FUN_1008_9d01();
    if ((*unaff_SI & 1) != 0) {
      in_CX = (in_CX - *unaff_SI) + -1;
    }
    uVar4 = *(uint *)(in_BX + 4);
    if (uVar4 != 0) {
      if (!CARRY2(in_CX + 2U,uVar4)) {
        uVar2 = FUN_1008_892c();
        uVar4 = *(uint *)&DAT_1010_0574;
        if (uVar4 == 0x1000) goto LAB_1008_9c5c;
        uVar5 = 0x8000;
        while (uVar4 <= uVar5) {
          uVar5 = uVar5 >> 1;
          if (uVar5 == 0) goto LAB_1008_9c75;
        }
        if (uVar5 < 8) goto LAB_1008_9c75;
        uVar4 = uVar5 << 1;
        goto LAB_1008_9c5c;
      }
      uVar5 = 0xfff0;
      if (in_CX + 2U + uVar4 == 0) {
        while( true ) {
          bVar8 = false;
          iVar3 = FUN_1008_9c9b();
          if (!bVar8) break;
          if (uVar5 == 0xfff0) {
            return;
          }
LAB_1008_9c75:
          uVar4 = 0x10;
LAB_1008_9c5c:
          uVar5 = ~(uVar4 - 1);
        }
        iVar6 = iVar3 - *(int *)(in_BX + 4);
        *(int *)(in_BX + 4) = iVar3;
        *(undefined2 *)(in_BX + 10) = unaff_SI;
        piVar1 = (int *)*(int *)(in_BX + 0xc);
        *piVar1 = iVar6 + -1;
        puVar7 = (undefined2 *)((int)piVar1 + iVar6);
        *puVar7 = 0xfffe;
        *(undefined2 *)(in_BX + 0xc) = puVar7;
      }
    }
  }
  return;
}



/* ==== FUN_1008_9c9b @ 1008:9c9b ==== 
 * signature: undefined __cdecl16near FUN_1008_9c9b(void)
 * body: 1008:9c9b-1008:9d00
 */

void __cdecl16near FUN_1008_9c9b(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    iVar4 = iVar3;
    iVar1 = GLOBALREALLOC(0x1008,0x20,in_AX,in_AX == 0);
    if (iVar1 != 0) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1190,iVar3,iVar4), lVar2 == 0))
      goto LAB_1008_9cf6;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1008_9cf6:
  FUN_1008_87ea();
  return;
}



/* ==== FUN_1008_9d01 @ 1008:9d01 ==== 
 * signature: undefined __cdecl16near FUN_1008_9d01(void)
 * body: 1008:9d01-1008:9d20
 */

void __cdecl16near FUN_1008_9d01(void)

{
  int in_BX;
  uint *puVar1;
  
  puVar1 = (uint *)*(undefined2 *)(in_BX + 10);
  if (puVar1 == (uint *)*(undefined2 *)(in_BX + 0xc)) {
    puVar1 = (uint *)*(undefined2 *)(in_BX + 8);
  }
  while( true ) {
    if (*puVar1 == 0xfffe) break;
    puVar1 = (uint *)((int)puVar1 + (*puVar1 & 0xfffe) + 2);
  }
  return;
}



/* ==== FUN_1008_9d22 @ 1008:9d22 ==== 
 * signature: undefined __cdecl16near FUN_1008_9d22(void)
 * body: 1008:9d22-1008:9da2
 */

void __cdecl16near FUN_1008_9d22(void)

{
  int in_CX;
  uint uVar1;
  uint uVar2;
  int unaff_DI;
  undefined4 uVar3;
  long lVar4;
  uint uVar5;
  undefined2 uVar6;
  
  uVar2 = in_CX + 0x1019U & 0xf000;
  uVar1 = (uint)(uVar2 == 0);
  uVar6 = 0x80;
  uVar5 = 0;
  uVar2 = GLOBALALLOC(0x1008,uVar2,uVar1);
  if (uVar2 != 0) {
    if ((uVar5 & 1) != 0) {
      uVar1 = uVar2;
      uVar3 = GLOBALLOCK(0x1190,uVar2,uVar2,uVar6);
      uVar2 = (uint)((ulong)uVar3 >> 0x10);
      if (((int)uVar3 != 0) || (uVar2 == 0)) goto LAB_1008_9d99;
    }
    lVar4 = GLOBALSIZE(0x1190,uVar2);
    if (lVar4 == 0) {
LAB_1008_9d99:
      FUN_1008_87ea();
      return;
    }
    *(uint *)0x6 = uVar1;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1008_9b24();
    FUN_1008_9b58();
  }
  return;
}



/* ==== FUN_1008_9da4 @ 1008:9da4 ==== 
 * signature: undefined __cdecl16far FUN_1008_9da4(undefined2 param_1, undefined2 param_2)
 * body: 1008:9da4-1008:9db5
 */

void __cdecl16far FUN_1008_9da4(undefined2 param_1,undefined2 param_2)

{
  FUN_1008_9a5c(CONCAT22(param_2,param_1));
  return;
}



/* ==== FUN_1008_9db6 @ 1008:9db6 ==== 
 * signature: undefined __cdecl16far FUN_1008_9db6(uint param_1)
 * body: 1008:9db6-1008:9dc4
 */

void __cdecl16far FUN_1008_9db6(uint param_1)

{
  FUN_1008_9a7d(param_1);
  return;
}



/* ==== FUN_1008_9dc6 @ 1008:9dc6 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_9dc6(undefined2 param_1, undefined2 param_2)
 * body: 1008:9dc6-1008:9def
 */

undefined2 __cdecl16far FUN_1008_9dc6(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = DAT_1010_0562;
  DAT_1010_0562 = param_1;
  DAT_1010_0564 = param_2;
  return uVar1;
}



/* ==== FUN_1008_9df0 @ 1008:9df0 ==== 
 * signature: undefined __cdecl16far FUN_1008_9df0(undefined2 param_1, undefined2 param_2)
 * body: 1008:9df0-1008:9e01
 */

void __cdecl16far FUN_1008_9df0(undefined2 param_1,undefined2 param_2)

{
  FUN_1008_9dc6(param_1,param_2);
  return;
}



/* ==== FUN_1008_9e02 @ 1008:9e02 ==== 
 * signature: char * __cdecl16far FUN_1008_9e02(char * param_1, char * param_2)
 * body: 1008:9e02-1008:9e55
 */

char * __cdecl16far FUN_1008_9e02(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  bool bVar11;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  bVar11 = true;
  iVar3 = -1;
  pcVar6 = (char *)param_1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    bVar11 = *pcVar1 == '\0';
  } while (!bVar11);
  pcVar8 = pcVar6 + -1;
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar7 = (char *)param_2;
  uVar4 = 0xffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    bVar11 = *pcVar1 == '\0';
  } while (!bVar11);
  uVar4 = ~uVar4;
  if (!bVar11) {
    pcVar7 = pcVar7 + -uVar4;
    uVar4 = uVar4 + 1;
  }
  pcVar7 = pcVar7 + -uVar4;
  if (uVar4 == 0) {
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 2;
    *(undefined2 *)pcVar8 = *(undefined2 *)pcVar1;
    uVar4 = 0xfffe;
    pcVar8 = pcVar6 + 1;
  }
  else if (((uint)pcVar7 & 1) != 0) {
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar8 = *pcVar1;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar6;
  }
  for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar2 = pcVar8;
    pcVar8 = pcVar8 + 2;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar2 = *pcVar1;
  }
  return (char *)param_1;
}



/* ==== FUN_1008_9e56 @ 1008:9e56 ==== 
 * signature: undefined __cdecl16far FUN_1008_9e56(char * param_1, char * param_2)
 * body: 1008:9e56-1008:9e91
 */

void __cdecl16far FUN_1008_9e56(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  bool bVar9;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar5 = (char *)param_2;
  bVar9 = true;
  uVar3 = 0xffff;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    bVar9 = *pcVar1 == '\0';
  } while (!bVar9);
  uVar3 = ~uVar3;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar6 = (char *)param_1;
  if (bVar9) {
    if (((ulong)param_1 & 1) != 0) {
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
      *param_1 = *param_2;
      uVar3 = uVar3 - 1;
    }
  }
  else {
    pcVar6 = pcVar6 + 2;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)param_1 = *(undefined2 *)param_2;
    uVar3 = uVar3 - 1;
  }
  for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 2;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar2 = *pcVar1;
  }
  return;
}



/* ==== FUN_1008_9e92 @ 1008:9e92 ==== 
 * signature: uint __cdecl16far FUN_1008_9e92(char * param_1)
 * body: 1008:9e92-1008:9eaa
 */

uint __cdecl16far FUN_1008_9e92(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = (char *)param_1;
  bVar4 = true;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    bVar4 = *pcVar1 == '\0';
  } while (!bVar4);
  uVar2 = ~uVar2;
  if (bVar4) {
    uVar2 = uVar2 - 1;
  }
  return uVar2;
}



/* ==== FUN_1008_9eac @ 1008:9eac ==== 
 * signature: undefined __stdcall16near FUN_1008_9eac(void)
 * body: 1008:9eac-1008:9ec7
 */

void FUN_1008_9eac(void)

{
  FUN_1008_a409();
  return;
}



/* ==== FUN_1008_9ec8 @ 1008:9ec8 ==== 
 * signature: undefined __cdecl16far FUN_1008_9ec8(void)
 * body: 1008:9ec8-1008:9ee8
 */

void __cdecl16far FUN_1008_9ec8(void)

{
  undefined2 unaff_CS;
  
  FATALAPPEXIT(unaff_CS,0xa62,0x1010);
  return;
}



/* ==== FUN_1008_9eea @ 1008:9eea ==== 
 * signature: int __cdecl16far FUN_1008_9eea(void)
 * body: 1008:9eea-1008:9f02;1008:9f04-1008:9f1c;1008:9f1e-1008:9f28
 */

int __cdecl16far FUN_1008_9eea(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_1010_069a == 0) {
    piVar2 = (int *)0x734;
  }
  else {
    piVar2 = (int *)0x758;
  }
  for (; piVar2 <= DAT_1010_0558; piVar2 = piVar2 + 6) {
    iVar1 = FUN_1008_8950(piVar2);
    if (iVar1 != -1) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}



/* ==== FUN_1008_9f2a @ 1008:9f2a ==== 
 * signature: undefined __cdecl16far FUN_1008_9f2a(char * param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 1008:9f2a-1008:9f79
 */

void __cdecl16far FUN_1008_9f2a(char *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  
  DAT_1010_1604 = 0x49;
  DAT_1010_1600 = param_1;
  DAT_1010_1602 = param_2;
  DAT_1010_15fa = param_1;
  DAT_1010_15fc = param_2;
  DAT_1010_15fe = FUN_1008_9e92((char *)CONCAT22(param_2,param_1));
  FUN_1008_8cf2((int *)&DAT_1010_15fa,0x1010,(byte *)CONCAT22(param_4,param_3),
                (undefined2 *)CONCAT22(unaff_SS,&stack0x000c));
  return;
}



/* ==== FUN_1008_9f7a @ 1008:9f7a ==== 
 * signature: undefined2 __cdecl16far FUN_1008_9f7a(int param_1)
 * body: 1008:9f7a-1008:9f98;1008:9f9a-1008:9fe9
 */

undefined2 __cdecl16far FUN_1008_9f7a(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1010_04f6 <= param_1)) {
    DAT_1010_04e0 = 9;
    uVar1 = 0xffff;
  }
  else if (((DAT_1010_069a == 0) || ((param_1 < DAT_1010_04f2 && (2 < param_1)))) &&
          (0x31d < CONCAT11(DAT_1010_04eb,DAT_1010_04ea))) {
    iVar2 = DAT_1010_04f0;
    if (((*(byte *)(param_1 + 0x4f8) & 1) != 0) && (iVar2 = FUN_1008_a4fc(), iVar2 == 0)) {
      return 0;
    }
    DAT_1010_04f0 = iVar2;
    DAT_1010_04e0 = 9;
    uVar1 = 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1008_9fea @ 1008:9fea ==== 
 * signature: undefined __stdcall16near FUN_1008_9fea(undefined2 param_1, uint param_2)
 * body: 1008:9fea-1008:a054
 */

/* WARNING: Removing unreachable block (ram,0x1008a01a) */
/* WARNING: Removing unreachable block (ram,0x1008a038) */

void FUN_1008_9fea(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  int unaff_BP;
  bool bVar3;
  
  if (((DAT_1010_069a == 0) || (2 < param_2)) && (param_2 < DAT_1010_04f2)) {
    bVar3 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)(unaff_BP + 1);
    if (!bVar3) {
      if (uVar2 < DAT_1010_04f2) {
        *(undefined1 *)(uVar2 + 0x4f8) = *(undefined1 *)(param_2 + 0x4f8);
      }
      else {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  FUN_1008_88ed();
  return;
}



/* ==== FUN_1008_a055 @ 1008:a055 ==== 
 * signature: undefined __stdcall16near FUN_1008_a055(undefined2 param_1, uint param_2, uint param_3)
 * body: 1008:a055-1008:a0a4
 */

/* WARNING: Removing unreachable block (ram,0x1008a08d) */

void FUN_1008_a055(undefined2 param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (((param_2 < DAT_1010_04f2) && (param_3 < DAT_1010_04f2)) &&
     ((DAT_1010_069a == 0 || ((2 < param_2 && (2 < param_3)))))) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_3 + 0x4f8) = *(undefined1 *)(param_2 + 0x4f8);
    }
    FUN_1008_88ce();
    return;
  }
  FUN_1008_88ed();
  return;
}



/* ==== FUN_1008_a0a6 @ 1008:a0a6 ==== 
 * signature: uint * __cdecl16far FUN_1008_a0a6(uint param_1, uint param_2)
 * body: 1008:a0a6-1008:a0e1
 */

uint * __cdecl16far FUN_1008_a0a6(uint param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  long lVar6;
  
  lVar6 = (ulong)param_1 * (ulong)param_2;
  if ((int)((ulong)lVar6 >> 0x10) == 0) {
    puVar2 = FUN_1008_9a7d((uint)lVar6);
    iVar4 = (int)((ulong)lVar6 >> 0x10);
    if (puVar2 != (uint *)0x0 || iVar4 != 0) {
      puVar5 = puVar2;
      for (uVar3 = (int)lVar6 + 1U >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = 0;
      }
    }
  }
  else {
    puVar2 = (uint *)0x0;
  }
  return puVar2;
}



/* ==== FUN_1008_a0e2 @ 1008:a0e2 ==== 
 * signature: char * __cdecl16far FUN_1008_a0e2(char * param_1, char param_2)
 * body: 1008:a0e2-1008:a113
 */

char * __cdecl16far FUN_1008_a0e2(char *param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 uVar5;
  bool bVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = (char *)param_1;
  bVar6 = true;
  uVar2 = 0xffff;
  pcVar4 = pcVar3;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
    bVar6 = *pcVar1 == '\0';
  } while (!bVar6);
  uVar2 = ~uVar2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    bVar6 = param_2 == *pcVar1;
  } while (!bVar6);
  if (!bVar6) {
    if (param_2 != '\0') {
      return (char *)0x0;
    }
    pcVar3 = pcVar3 + 1;
  }
  return pcVar3 + -1;
}



/* ==== FUN_1008_a114 @ 1008:a114 ==== 
 * signature: undefined __cdecl16far FUN_1008_a114(char * param_1)
 * body: 1008:a114-1008:a158
 */

void __cdecl16far FUN_1008_a114(char *param_1)

{
  uint uVar1;
  uint *puVar2;
  int in_DX;
  
  uVar1 = FUN_1008_9e92(param_1);
  if ((uVar1 + 1 != 0) && (puVar2 = FUN_1008_9a7d(uVar1 + 1), puVar2 != (uint *)0x0 || in_DX != 0))
  {
    FUN_1008_9e56((char *)CONCAT22(in_DX,puVar2),param_1);
  }
  return;
}



/* ==== FUN_1008_a15a @ 1008:a15a ==== 
 * signature: char * __cdecl16far FUN_1008_a15a(char * param_1, char param_2)
 * body: 1008:a15a-1008:a18d
 */

char * __cdecl16far FUN_1008_a15a(char *param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 uVar5;
  bool bVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = (char *)param_1;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar3 + -1;
  bVar6 = param_2 == '\0';
  if (bVar6) {
    if (*pcVar4 == '\0') {
      pcVar4 = pcVar3 + -2;
    }
  }
  else {
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar1 = pcVar4;
      pcVar4 = pcVar4 + -1;
      bVar6 = param_2 == *pcVar1;
    } while (!bVar6);
    if (!bVar6) {
      return (char *)0x0;
    }
  }
  return pcVar4 + 1;
}



/* ==== FUN_1008_a18e @ 1008:a18e ==== 
 * signature: int __cdecl16far FUN_1008_a18e(byte * param_1, byte * param_2)
 * body: 1008:a18e-1008:a1e9
 */

int __cdecl16far FUN_1008_a18e(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  byte local_22 [32];
  
  pbVar4 = (byte *)param_2;
  pbVar5 = local_22;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 2;
    pbVar2[0] = 0;
    pbVar2[1] = 0;
  }
  while( true ) {
    pbVar2 = pbVar4;
    pbVar4 = pbVar4 + 1;
    bVar1 = *pbVar2;
    if (bVar1 == 0) break;
    local_22[bVar1 >> 3] = local_22[bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  pbVar5 = (byte *)param_1;
  iVar3 = -1;
  do {
    iVar3 = iVar3 + 1;
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return iVar3;
    }
  } while (('\x01' << (bVar1 & 7) & local_22[bVar1 >> 3]) == 0);
  return iVar3;
}



/* ==== FUN_1008_a1ea @ 1008:a1ea ==== 
 * signature: byte * __cdecl16far FUN_1008_a1ea(byte * param_1, byte * param_2)
 * body: 1008:a1ea-1008:a247
 */

byte * __cdecl16far FUN_1008_a1ea(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  byte local_22 [32];
  
  pbVar4 = (byte *)param_2;
  pbVar5 = local_22;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 2;
    pbVar2[0] = 0;
    pbVar2[1] = 0;
  }
  while( true ) {
    pbVar2 = pbVar4;
    pbVar4 = pbVar4 + 1;
    bVar1 = *pbVar2;
    if (bVar1 == 0) break;
    local_22[bVar1 >> 3] = local_22[bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  pbVar5 = (byte *)param_1;
  do {
    pbVar4 = pbVar5;
    bVar1 = *pbVar4;
    if (bVar1 == 0) {
      return (byte *)0x0;
    }
    pbVar5 = pbVar4 + 1;
  } while (('\x01' << (bVar1 & 7) & local_22[bVar1 >> 3]) == 0);
  return pbVar4;
}



/* ==== FUN_1008_a248 @ 1008:a248 ==== 
 * signature: int __cdecl16far FUN_1008_a248(byte * param_1, byte * param_2)
 * body: 1008:a248-1008:a2a3
 */

int __cdecl16far FUN_1008_a248(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  byte local_22 [32];
  
  pbVar4 = (byte *)param_2;
  pbVar5 = local_22;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 2;
    pbVar2[0] = 0;
    pbVar2[1] = 0;
  }
  while( true ) {
    pbVar2 = pbVar4;
    pbVar4 = pbVar4 + 1;
    bVar1 = *pbVar2;
    if (bVar1 == 0) break;
    local_22[bVar1 >> 3] = local_22[bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  pbVar5 = (byte *)param_1;
  iVar3 = -1;
  do {
    iVar3 = iVar3 + 1;
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return iVar3;
    }
  } while (('\x01' << (bVar1 & 7) & local_22[bVar1 >> 3]) != 0);
  return iVar3;
}



/* ==== FUN_1008_a2a4 @ 1008:a2a4 ==== 
 * signature: char * __cdecl16far FUN_1008_a2a4(char * param_1, char * param_2)
 * body: 1008:a2a4-1008:a30e
 */

char * __cdecl16far FUN_1008_a2a4(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  bool bVar10;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  bVar10 = true;
  uVar3 = 0xffff;
  pcVar2 = (char *)param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar2;
    pcVar2 = pcVar2 + 1;
    bVar10 = *pcVar1 == '\0';
  } while (!bVar10);
  uVar3 = ~uVar3;
  if (bVar10) {
    uVar3 = uVar3 - 1;
  }
  pcVar2 = (char *)param_1;
  if (uVar3 != 0) {
    uVar3 = uVar3 - 1;
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    bVar10 = true;
    uVar4 = 0xffff;
    pcVar6 = pcVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar6;
      pcVar6 = pcVar6 + 1;
      bVar10 = *pcVar1 == '\0';
    } while (!bVar10);
    uVar4 = ~uVar4;
    if (bVar10) {
      uVar4 = uVar4 - 1;
    }
    iVar5 = uVar4 - uVar3;
    bVar10 = iVar5 == 0;
    if (uVar4 < uVar3 || bVar10) {
LAB_1008_a305:
      pcVar2 = (char *)0x0;
    }
    else {
      do {
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pcVar1 = pcVar2;
          pcVar2 = pcVar2 + 1;
          bVar10 = *param_2 == *pcVar1;
        } while (!bVar10);
        if (!bVar10) goto LAB_1008_a305;
        uVar4 = uVar3;
        pcVar7 = pcVar2;
        pcVar6 = (char *)param_2;
        if (uVar3 == 0) break;
        do {
          pcVar6 = pcVar6 + 1;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar1 = pcVar7;
          pcVar7 = pcVar7 + 1;
          bVar10 = *pcVar6 == *pcVar1;
        } while (bVar10);
      } while (!bVar10);
      pcVar2 = pcVar2 + -1;
    }
  }
  return pcVar2;
}



/* ==== FUN_1008_a310 @ 1008:a310 ==== 
 * signature: undefined __cdecl16far FUN_1008_a310(char * param_1)
 * body: 1008:a310-1008:a354
 */

void __cdecl16far FUN_1008_a310(char *param_1)

{
  uint uVar1;
  uint *puVar2;
  int in_DX;
  
  uVar1 = FUN_1008_a7f0(param_1);
  if ((uVar1 + 1 != 0) && (puVar2 = FUN_1008_9a7d(uVar1 + 1), puVar2 != (uint *)0x0 || in_DX != 0))
  {
    FUN_1008_a80a((char *)CONCAT22(in_DX,puVar2),param_1);
  }
  return;
}



/* ==== FUN_1008_a356 @ 1008:a356 ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_a356(undefined2 * param_1, undefined2 * param_2, int param_3)
 * body: 1008:a356-1008:a3b3
 */

undefined2 * __cdecl16far FUN_1008_a356(undefined2 *param_1,undefined2 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  
  puVar1 = param_1;
  if (param_3 != 0) {
    while( true ) {
      iVar8 = (int)((ulong)puVar1 >> 0x10);
      puVar7 = (undefined2 *)puVar1;
      iVar3 = (int)((ulong)param_2 >> 0x10);
      puVar6 = (undefined2 *)param_2;
      uVar4 = ~(uint)puVar7;
      uVar4 = ((param_3 - 1U) - uVar4 & -(uint)(param_3 - 1U < uVar4)) + uVar4;
      uVar5 = ~(uint)puVar6;
      uVar4 = (uVar4 - uVar5 & -(uint)(uVar4 < uVar5)) + uVar5 + 1;
      param_3 = param_3 - uVar4;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar2 = puVar7;
        puVar7 = (undefined2 *)((int)puVar7 + 1);
        puVar1 = puVar6;
        puVar6 = (undefined2 *)((int)puVar6 + 1);
        *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
      }
      if (param_3 == 0) break;
      if (puVar6 == (undefined2 *)0x0) {
        iVar3 = iVar3 + 0x6c;
      }
      param_2 = (undefined2 *)CONCAT22(iVar3,puVar6);
      puVar1 = (undefined2 *)CONCAT22(iVar8,puVar7);
      if (puVar7 == (undefined2 *)0x0) {
        param_2 = (undefined2 *)CONCAT22(iVar3,puVar6);
        puVar1 = (undefined2 *)((ulong)(iVar8 + 0x6c) << 0x10);
      }
    }
  }
  return (undefined2 *)param_1;
}



/* ==== FUN_1008_a3b4 @ 1008:a3b4 ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_a3b4(undefined2 * param_1, undefined1 param_2, uint param_3)
 * body: 1008:a3b4-1008:a3fb
 */

undefined2 * __cdecl16far FUN_1008_a3b4(undefined2 *param_1,undefined1 param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  
  if (param_3 != 0) {
    iVar6 = (int)((ulong)param_1 >> 0x10);
    uVar2 = -(int)(undefined2 *)param_1;
    uVar4 = 0;
    uVar3 = param_3;
    if (uVar2 != 0) {
      uVar3 = (uVar2 - param_3 & -(uint)(uVar2 < param_3)) + param_3;
      uVar4 = param_3 - uVar3;
    }
    puVar5 = (undefined2 *)param_1;
    for (uVar2 = uVar3 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar1 = CONCAT11(param_2,param_2);
    }
    for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar1 = puVar5;
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      *(undefined1 *)puVar1 = param_2;
    }
    if (uVar4 != 0) {
      for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = CONCAT11(param_2,param_2);
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar1 = puVar5;
        puVar5 = (undefined2 *)((int)puVar5 + 1);
        *(undefined1 *)puVar1 = param_2;
      }
    }
  }
  return (undefined2 *)param_1;
}



/* ==== FUN_1008_a409 @ 1008:a409 ==== 
 * signature: byte * __cdecl16far FUN_1008_a409(void)
 * body: 1008:a409-1008:a45e
 */

byte * __cdecl16far FUN_1008_a409(void)

{
  ulong uVar1;
  byte bVar2;
  int in_AX;
  uint uVar4;
  uint in_CX;
  uint in_DX;
  uint uVar5;
  char in_BL;
  byte *pbVar6;
  byte *unaff_DI;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  char cVar3;
  
  pbVar7 = unaff_DI;
  pbVar6 = unaff_DI;
  if (((in_BL != '\0') && (in_CX == 10)) && ((int)in_DX < 0)) {
    pbVar7 = unaff_DI + 1;
    *unaff_DI = 0x2d;
    bVar9 = in_AX != 0;
    in_AX = -in_AX;
    in_DX = -(in_DX + bVar9);
    pbVar6 = pbVar7;
  }
  do {
    uVar5 = 0;
    uVar4 = in_DX;
    if (in_DX != 0) {
      uVar4 = in_DX / in_CX;
      uVar5 = in_DX % in_CX;
    }
    uVar1 = CONCAT22(uVar5,in_AX);
    in_AX = (int)(uVar1 / in_CX);
    cVar3 = (char)(uVar1 % (ulong)in_CX);
    bVar2 = cVar3 + 0x30;
    if (0x39 < bVar2) {
      bVar2 = cVar3 + 0x57;
    }
    pbVar8 = pbVar7 + 1;
    *pbVar7 = bVar2;
    in_DX = uVar4;
    pbVar7 = pbVar8;
  } while (uVar4 != 0 || in_AX != 0);
  *pbVar8 = 0;
  do {
    pbVar8 = pbVar8 + -1;
    LOCK();
    bVar2 = *pbVar8;
    *pbVar8 = *pbVar6;
    UNLOCK();
    *pbVar6 = bVar2;
    pbVar7 = pbVar6 + 2;
    pbVar6 = pbVar6 + 1;
  } while (pbVar7 < pbVar8);
  return unaff_DI;
}



/* ==== FUN_1008_a460 @ 1008:a460 ==== 
 * signature: int __cdecl16far FUN_1008_a460(uint param_1)
 * body: 1008:a460-1008:a473
 */

int __cdecl16far FUN_1008_a460(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0xf) - ((int)param_1 >> 0xf);
}



/* ==== FUN_1008_a474 @ 1008:a474 ==== 
 * signature: undefined __stdcall16near FUN_1008_a474(void)
 * body: 1008:a474-1008:a479
 */

void FUN_1008_a474(void)

{
  FUN_1008_87ea();
  return;
}



/* ==== FUN_1008_a47a @ 1008:a47a ==== 
 * signature: undefined __stdcall16near FUN_1008_a47a(void)
 * body: 1008:a47a-1008:a4b1
 */

/* WARNING: Removing unreachable block (ram,0x1008a494) */

void FUN_1008_a47a(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1010,unaff_BP + 1);
  FUN_1008_88ce();
  return;
}



/* ==== FUN_1008_a4b2 @ 1008:a4b2 ==== 
 * signature: undefined __stdcall16near FUN_1008_a4b2(void)
 * body: 1008:a4b2-1008:a4d7
 */

/* WARNING: Removing unreachable block (ram,0x1008a4cb) */

void FUN_1008_a4b2(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1010,unaff_BP + 1);
  FUN_1008_88ce();
  return;
}



/* ==== FUN_1008_a4d8 @ 1008:a4d8 ==== 
 * signature: undefined __stdcall16near FUN_1008_a4d8(void)
 * body: 1008:a4d8-1008:a4fb
 */

/* WARNING: Removing unreachable block (ram,0x1008a4f0) */

void FUN_1008_a4d8(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1008_88db();
  return;
}



/* ==== FUN_1008_a4fc @ 1008:a4fc ==== 
 * signature: undefined __stdcall16near FUN_1008_a4fc(void)
 * body: 1008:a4fc-1008:a51f
 */

/* WARNING: Removing unreachable block (ram,0x1008a514) */

void FUN_1008_a4fc(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1008_88db();
  return;
}



/* ==== FUN_1008_a520 @ 1008:a520 ==== 
 * signature: undefined __stdcall16near FUN_1008_a520(void)
 * body: 1008:a520-1008:a52d
 */

/* WARNING: Removing unreachable block (ram,0x1008a54c) */

void FUN_1008_a520(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  bool bVar3;
  undefined2 *in_stack_0000000a;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)(0x1010,unaff_BP + 1);
  if (!bVar3) {
    *in_stack_0000000a = uVar2;
  }
  FUN_1008_88db();
  return;
}



/* ==== FUN_1008_a52e @ 1008:a52e ==== 
 * signature: undefined __stdcall16near FUN_1008_a52e(void)
 * body: 1008:a52e-1008:a56a
 */

/* WARNING: Removing unreachable block (ram,0x1008a54c) */

void FUN_1008_a52e(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  bool bVar3;
  undefined2 *in_stack_0000000a;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)(0x1010,unaff_BP + 1);
  if (!bVar3) {
    *in_stack_0000000a = uVar2;
  }
  FUN_1008_88db();
  return;
}



/* ==== FUN_1008_a56c @ 1008:a56c ==== 
 * signature: undefined __stdcall16near FUN_1008_a56c(void)
 * body: 1008:a56c-1008:a59c
 */

/* WARNING: Removing unreachable block (ram,0x1008a588) */

void FUN_1008_a56c(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  bool bVar3;
  undefined2 *in_stack_0000000a;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)(0x1010,unaff_BP + 1);
  if (!bVar3) {
    *in_stack_0000000a = uVar2;
  }
  FUN_1008_88db();
  return;
}



/* ==== FUN_1008_a59e @ 1008:a59e ==== 
 * signature: undefined __stdcall16near FUN_1008_a59e(void)
 * body: 1008:a59e-1008:a5ab
 */

/* WARNING: Removing unreachable block (ram,0x1008a5cb) */

void FUN_1008_a59e(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  bool bVar3;
  undefined2 *in_stack_0000000c;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)(0x1010,unaff_BP + 1);
  if (!bVar3) {
    *in_stack_0000000c = uVar2;
  }
  FUN_1008_88db();
  return;
}



/* ==== FUN_1008_a5ac @ 1008:a5ac ==== 
 * signature: undefined __stdcall16near FUN_1008_a5ac(void)
 * body: 1008:a5ac-1008:a5df
 */

/* WARNING: Removing unreachable block (ram,0x1008a5cb) */

void FUN_1008_a5ac(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  bool bVar3;
  undefined2 *in_stack_0000000c;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)(0x1010,unaff_BP + 1);
  if (!bVar3) {
    *in_stack_0000000c = uVar2;
  }
  FUN_1008_88db();
  return;
}



/* ==== FUN_1008_a5e0 @ 1008:a5e0 ==== 
 * signature: undefined __stdcall16far FUN_1008_a5e0(uint * param_1, uint param_2, int param_3)
 * body: 1008:a5e0-1008:a601
 */

void __stdcall16far FUN_1008_a5e0(uint *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  undefined2 uVar2;
  long lVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (uint *)param_1;
  lVar3 = FUN_1008_a69c(*param_1,puVar1[1],param_2,param_3);
  *puVar1 = (uint)lVar3;
  puVar1[1] = (uint)((ulong)lVar3 >> 0x10);
  return;
}



/* ==== FUN_1008_a602 @ 1008:a602 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_a602(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1008:a602-1008:a69b
 */

undefined4 __stdcall16far FUN_1008_a602(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar7 = param_1;
  uVar3 = param_3;
  uVar5 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulong)param_2 % (ulong)param_3 << 0x10 | (ulong)param_1) / (ulong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT12((uVar9 & 1) != 0,uVar3) >> 1);
      uVar6 = uVar5 >> 1;
      uVar7 = (uint)(CONCAT12((uVar5 & 1) != 0,uVar7) >> 1);
      uVar5 = uVar6;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT22(uVar6,uVar7) / (ulong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulong)param_3 * (uVar1 & 0xffff);
    uVar3 = (uint)((ulong)lVar2 >> 0x10);
    uVar7 = uVar3 + iVar4 * param_4;
    if (((CARRY2(uVar3,iVar4 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT22(uVar3,iVar4);
}



/* ==== FUN_1008_a69c @ 1008:a69c ==== 
 * signature: long __stdcall16far FUN_1008_a69c(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1008:a69c-1008:a6cd
 */

long __stdcall16far FUN_1008_a69c(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulong)param_1 * (ulong)param_3;
  }
  return CONCAT22((int)((ulong)param_1 * (ulong)param_3 >> 0x10) +
                  param_2 * param_3 + param_1 * param_4,(int)((ulong)param_1 * (ulong)param_3));
}



/* ==== FUN_1008_a6ce @ 1008:a6ce ==== 
 * signature: undefined __cdecl16far FUN_1008_a6ce(void)
 * body: 1008:a6ce-1008:a6d8
 */

void __cdecl16far FUN_1008_a6ce(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1008_a6da @ 1008:a6da ==== 
 * signature: undefined __stdcall16far FUN_1008_a6da(uint * param_1, uint param_2, int param_3)
 * body: 1008:a6da-1008:a6f9
 */

void __stdcall16far FUN_1008_a6da(uint *param_1,uint param_2,int param_3)

{
  long lVar1;
  
  lVar1 = FUN_1008_a69c(*param_1,param_1[1],param_2,param_3);
  *param_1 = (uint)lVar1;
  param_1[1] = (uint)((ulong)lVar1 >> 0x10);
  return;
}



/* ==== FUN_1008_a6fa @ 1008:a6fa ==== 
 * signature: uint __cdecl16far FUN_1008_a6fa(byte * param_1, byte * param_2, uint param_3)
 * body: 1008:a6fa-1008:a754
 */

uint __cdecl16far FUN_1008_a6fa(byte *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  
  if (param_3 == 0) {
    return 0;
  }
  do {
    iVar8 = (int)((ulong)param_2 >> 0x10);
    pbVar7 = (byte *)param_2;
    iVar3 = (int)((ulong)param_1 >> 0x10);
    pbVar6 = (byte *)param_1;
    uVar4 = ~(uint)pbVar7;
    uVar4 = ((param_3 - 1) - uVar4 & -(uint)(param_3 - 1 < uVar4)) + uVar4;
    uVar5 = ~(uint)pbVar6;
    uVar4 = (uVar4 - uVar5 & -(uint)(uVar4 < uVar5)) + uVar5 + 1;
    bVar9 = param_3 < uVar4;
    param_3 = param_3 - uVar4;
    bVar10 = param_3 == 0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pbVar2 = pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 1;
      bVar9 = *pbVar1 < *pbVar2;
      bVar10 = *pbVar1 == *pbVar2;
    } while (bVar10);
    param_2 = (byte *)CONCAT22(iVar8,pbVar7);
    if (!bVar10) {
      return (1 - (uint)bVar9) - (uint)(bVar9 != 0);
    }
    if (param_3 == 0) {
      return uVar4;
    }
    if (pbVar6 == (byte *)0x0) {
      iVar3 = iVar3 + 0x6c;
    }
    param_1 = (byte *)CONCAT22(iVar3,pbVar6);
    if (pbVar7 == (byte *)0x0) {
      param_2 = (byte *)((ulong)(iVar8 + 0x6c) << 0x10);
      param_1 = (byte *)CONCAT22(iVar3,pbVar6);
    }
  } while( true );
}



/* ==== FUN_1008_a756 @ 1008:a756 ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_a756(undefined2 * param_1, undefined2 * param_2, int param_3)
 * body: 1008:a756-1008:a7b3
 */

undefined2 * __cdecl16far FUN_1008_a756(undefined2 *param_1,undefined2 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  
  puVar1 = param_1;
  if (param_3 != 0) {
    while( true ) {
      iVar8 = (int)((ulong)puVar1 >> 0x10);
      puVar7 = (undefined2 *)puVar1;
      iVar3 = (int)((ulong)param_2 >> 0x10);
      puVar6 = (undefined2 *)param_2;
      uVar4 = ~(uint)puVar7;
      uVar4 = ((param_3 - 1U) - uVar4 & -(uint)(param_3 - 1U < uVar4)) + uVar4;
      uVar5 = ~(uint)puVar6;
      uVar4 = (uVar4 - uVar5 & -(uint)(uVar4 < uVar5)) + uVar5 + 1;
      param_3 = param_3 - uVar4;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar2 = puVar7;
        puVar7 = (undefined2 *)((int)puVar7 + 1);
        puVar1 = puVar6;
        puVar6 = (undefined2 *)((int)puVar6 + 1);
        *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
      }
      if (param_3 == 0) break;
      if (puVar6 == (undefined2 *)0x0) {
        iVar3 = iVar3 + 0x6c;
      }
      param_2 = (undefined2 *)CONCAT22(iVar3,puVar6);
      puVar1 = (undefined2 *)CONCAT22(iVar8,puVar7);
      if (puVar7 == (undefined2 *)0x0) {
        param_2 = (undefined2 *)CONCAT22(iVar3,puVar6);
        puVar1 = (undefined2 *)((ulong)(iVar8 + 0x6c) << 0x10);
      }
    }
  }
  return (undefined2 *)param_1;
}



/* ==== FUN_1008_a7b4 @ 1008:a7b4 ==== 
 * signature: uint __cdecl16far FUN_1008_a7b4(char * param_1, char * param_2, int param_3)
 * body: 1008:a7b4-1008:a7ee
 */

uint __cdecl16far FUN_1008_a7b4(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar4 = 0;
  if (param_3 != 0) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    pcVar6 = (char *)param_1;
    iVar3 = param_3;
    pcVar5 = pcVar6;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    iVar3 = param_3 - iVar3;
    uVar8 = (undefined2)((ulong)param_2 >> 0x10);
    pcVar5 = (char *)param_2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar2 = pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 == *pcVar2);
    uVar4 = 0;
    if ((byte)pcVar5[-1] <= (byte)pcVar6[-1]) {
      if (pcVar5[-1] == pcVar6[-1]) {
        return 0;
      }
      uVar4 = 0xfffe;
    }
    uVar4 = ~uVar4;
  }
  return uVar4;
}



/* ==== FUN_1008_a7f0 @ 1008:a7f0 ==== 
 * signature: uint __cdecl16far FUN_1008_a7f0(char * param_1)
 * body: 1008:a7f0-1008:a808
 */

uint __cdecl16far FUN_1008_a7f0(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = (char *)param_1;
  bVar4 = true;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    bVar4 = *pcVar1 == '\0';
  } while (!bVar4);
  uVar2 = ~uVar2;
  if (bVar4) {
    uVar2 = uVar2 - 1;
  }
  return uVar2;
}



/* ==== FUN_1008_a80a @ 1008:a80a ==== 
 * signature: undefined __cdecl16far FUN_1008_a80a(char * param_1, char * param_2)
 * body: 1008:a80a-1008:a845
 */

void __cdecl16far FUN_1008_a80a(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  bool bVar9;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar5 = (char *)param_2;
  bVar9 = true;
  uVar3 = 0xffff;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    bVar9 = *pcVar1 == '\0';
  } while (!bVar9);
  uVar3 = ~uVar3;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar6 = (char *)param_1;
  if (bVar9) {
    if (((ulong)param_1 & 1) != 0) {
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
      *param_1 = *param_2;
      uVar3 = uVar3 - 1;
    }
  }
  else {
    pcVar6 = pcVar6 + 2;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)param_1 = *(undefined2 *)param_2;
    uVar3 = uVar3 - 1;
  }
  for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 2;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar2 = *pcVar1;
  }
  return;
}



/* ==== FUN_1008_a846 @ 1008:a846 ==== 
 * signature: undefined __stdcall16far FUN_1008_a846(undefined * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1008:a846-1008:a86e
 */

void __stdcall16far
FUN_1008_a846(undefined *param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  
  iVar1 = param_3;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (*(code *)param_1)();
  }
  return;
}



/* ==== FUN_1008_a870 @ 1008:a870 ==== 
 * signature: undefined __cdecl16near FUN_1008_a870(void)
 * body: 1008:a870-1008:a874
 */

void __cdecl16near FUN_1008_a870(void)

{
  return;
}



/* ==== FUN_1008_a875 @ 1008:a875 ==== 
 * signature: undefined __stdcall16near FUN_1008_a875(void)
 * body: 1008:a875-1008:a87a
 */

void FUN_1008_a875(void)

{
  FUN_1008_87ea();
  return;
}



/* ==== FUN_1008_a87c @ 1008:a87c ==== 
 * signature: uint __cdecl16far FUN_1008_a87c(undefined4 param_1)
 * body: 1008:a87c-1008:a897
 */

uint __cdecl16far FUN_1008_a87c(undefined4 param_1)

{
  return *(uint *)((int)param_1 + -2) & 0xfffe;
}



/* ==== FUN_1008_a898 @ 1008:a898 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_a898(undefined2 param_1)
 * body: 1008:a898-1008:a8d0
 */

undefined2 __cdecl16far FUN_1008_a898(undefined2 param_1)

{
  undefined1 in_CF;
  
  FUN_1008_a99a();
  if (((bool)in_CF) || (FUN_1008_a8d2(), (bool)in_CF)) {
    param_1 = 0;
  }
  return param_1;
}



/* ==== FUN_1008_a8d2 @ 1008:a8d2 ==== 
 * signature: undefined __cdecl16near FUN_1008_a8d2(void)
 * body: 1008:a8d2-1008:a999
 */

void __cdecl16near FUN_1008_a8d2(void)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint in_CX;
  uint uVar4;
  int in_BX;
  uint *unaff_SI;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  bool bVar8;
  
  bVar2 = false;
  if (in_CX + 1 != 0) {
    in_CX = in_CX + 1 & 0xfffe;
  }
  puVar5 = unaff_SI + -1;
  uVar1 = *puVar5;
  uVar4 = uVar1 & 0xfffe;
  *puVar5 = uVar4;
  uVar3 = uVar4;
  puVar6 = unaff_SI;
  while (uVar4 < in_CX) {
    puVar7 = (uint *)((int)puVar6 + uVar3);
    if (CARRY2((uint)puVar6,uVar3)) {
      return;
    }
    uVar3 = *puVar7;
    if ((uVar3 & 1) == 0) {
      if ((uVar3 != 0xfffe) || ((*(byte *)(in_BX + 2) & 1) == 0)) goto LAB_1008_a97a;
      if (CARRY2((uint)(unaff_SI + 1),in_CX)) {
        bVar2 = true;
        in_CX = -(int)(unaff_SI + 1);
      }
      *puVar5 = *puVar5 + 1;
      bVar8 = puVar5 < (uint *)*(undefined2 *)(in_BX + 10);
      if (bVar8) {
        *(undefined2 *)(in_BX + 10) = puVar5;
      }
      while (FUN_1008_9c0a(), bVar8) {
        bVar2 = true;
        if (in_CX < 0x10) goto LAB_1008_a97a;
        uVar3 = (uint)((in_CX & 1) != 0);
        bVar8 = CARRY2(in_CX >> 1,uVar3);
        in_CX = (in_CX >> 1) + uVar3;
      }
      *puVar5 = *puVar5 - 1;
      uVar3 = uVar4;
      puVar6 = unaff_SI;
    }
    else {
      uVar4 = uVar4 + uVar3 + 1;
      *puVar5 = uVar4;
      uVar3 = uVar3 - 1;
      puVar6 = puVar7 + 1;
    }
  }
  if (uVar4 == in_CX) {
    puVar7 = (uint *)((int)unaff_SI + in_CX);
  }
  else {
    puVar7 = puVar5;
    if (!bVar2) {
      *puVar5 = in_CX;
      puVar7 = (uint *)((int)unaff_SI + in_CX);
      if (CARRY2((uint)unaff_SI,in_CX)) {
        return;
      }
      *puVar7 = (uVar4 - in_CX) - 1;
    }
  }
LAB_1008_a97a:
  *puVar5 = *puVar5 & 0xfffe;
  *puVar5 = *puVar5 | uVar1 & 1;
  if ((puVar5 < (uint *)*(undefined2 *)(in_BX + 10)) &&
     ((uint *)*(undefined2 *)(in_BX + 10) < puVar7)) {
    *(undefined2 *)(in_BX + 10) = puVar5;
  }
  return;
}



/* ==== FUN_1008_a99a @ 1008:a99a ==== 
 * signature: undefined __cdecl16near FUN_1008_a99a(void)
 * body: 1008:a99a-1008:a9c2
 */

void __cdecl16near FUN_1008_a99a(void)

{
  undefined4 *puVar1;
  int in_AX;
  undefined4 *in_BX;
  int iVar2;
  int iVar3;
  
  if ((in_AX != 0) && (in_AX != *(int *)((int)in_BX + 6))) {
    iVar2 = (int)*in_BX;
    for (iVar3 = (int)((ulong)*in_BX >> 0x10); (iVar3 != 0 && (in_AX != iVar3));
        iVar3 = (int)((ulong)*puVar1 >> 0x10)) {
      puVar1 = (undefined4 *)(iVar2 + 0xe);
      iVar2 = (int)*puVar1;
    }
  }
  return;
}



/* ==== FUN_1008_a9c4 @ 1008:a9c4 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_a9c4(undefined2 param_1, undefined2 param_2)
 * body: 1008:a9c4-1008:a9cb
 */

undefined2 __cdecl16far FUN_1008_a9c4(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar2 = DAT_1010_069c;
  uVar3 = 0xffff;
  if (DAT_1010_069c != (undefined2 *)0x16a2) {
    puVar1 = DAT_1010_069c + 1;
    DAT_1010_069c = DAT_1010_069c + 2;
    *puVar1 = param_2;
    *puVar2 = param_1;
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_1008_a9cc @ 1008:a9cc ==== 
 * signature: undefined2 __cdecl16far FUN_1008_a9cc(undefined2 param_1, undefined2 param_2)
 * body: 1008:a9cc-1008:a9f5
 */

/* WARNING: Removing unreachable block (ram,0x1008a9f0) */

undefined2 __cdecl16far FUN_1008_a9cc(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar2 = DAT_1010_069c;
  uVar3 = 0;
  if (DAT_1010_069c != (undefined2 *)0x16a2) {
    puVar1 = DAT_1010_069c + 1;
    DAT_1010_069c = DAT_1010_069c + 2;
    *puVar1 = param_2;
    *puVar2 = param_1;
    uVar3 = param_1;
  }
  return uVar3;
}



/* ==== FUN_1008_aa00 @ 1008:aa00 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_aa00(void)
 * body: 1008:aa00-1008:aa05
 */

undefined2 __stdcall16far FUN_1008_aa00(void)

{
  return 0x10;
}



/* ==== FUN_1008_aa06 @ 1008:aa06 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_aa06(undefined2 * param_1, undefined2 param_2)
 * body: 1008:aa06-1008:aa3f
 */

undefined2 * __stdcall16far FUN_1008_aa06(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_42a6(param_1,param_2,0,0);
  FUN_1000_0e00(param_1 + 0x57,param_2);
  *param_1 = 0xacd0;
  param_1[1] = 0x1008;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_aa40 @ 1008:aa40 ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_aa40(void)
 * body: 1008:aa40-1008:aa49
 */

undefined2 * __cdecl16far FUN_1008_aa40(void)

{
  undefined2 *puVar1;
  
  puVar1 = FUN_1008_aa06((undefined2 *)0xabe,0x1010);
  return (undefined2 *)puVar1;
}



/* ==== FUN_1008_aa4a @ 1008:aa4a ==== 
 * signature: undefined __stdcall16far FUN_1008_aa4a(undefined4 param_1, int * param_2)
 * body: 1008:aa4a-1008:aaae
 */

void __stdcall16far FUN_1008_aa4a(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  FUN_1000_0fe4((int *)param_2,param_2._2_2_,(undefined2 *)((int)param_1 + 0xae),param_1._2_2_);
  ((int *)param_2)[4] = *(int *)((int)param_1 + 0xb6);
  ((int *)param_2)[5] = *(int *)((int)param_1 + 0xb8);
  ((int *)param_2)[6] = *(int *)((int)param_1 + 0xba);
  piVar3 = (int *)((int)param_1 + 0xbc);
  piVar5 = (int *)param_2 + 7;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    piVar2 = piVar5;
    piVar5 = piVar5 + 1;
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
    *piVar2 = *piVar1;
  }
  return;
}



/* ==== FUN_1008_aab0 @ 1008:aab0 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_aab0(undefined4 * param_1, undefined2 param_2)
 * body: 1008:aab0-1008:abd0
 */

undefined2 __stdcall16far FUN_1008_aab0(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int in_DX;
  int unaff_SS;
  long lVar4;
  undefined1 local_126 [250];
  char local_2c [30];
  int local_e;
  int local_c;
  undefined2 *local_6;
  
  puVar2 = (undefined2 *)FUN_1008_9db6(0x48);
  if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
    local_6 = (undefined2 *)0x0;
  }
  else {
    local_6 = FUN_1008_67a4(puVar2,in_DX,0x9a,0x1010,0x4a,0x1010,0x80,0x1010,2);
  }
  FUN_1000_aa3e((int)param_1,param_2,(undefined2 *)local_6,(int)((ulong)local_6 >> 0x10));
  iVar3 = FUN_1008_9f2a(*(char **)(param_1 + 6),*(undefined2 *)((int)param_1 + 0x1a),
                        (byte *)s__s__s__d__d__d__u__u__d__d__d__d_1010_0016,0x1010);
  if (iVar3 == 0xf) {
    *(undefined2 *)(param_1 + 0x2f) = 0x16;
    FUN_1000_1014((int *)((int)param_1 + 0xae),param_2,local_2c,unaff_SS);
    *(int *)((int)param_1 + 0xba) = local_e + -0x638b;
    *(int *)(param_1 + 0x2e) = local_c + -0x6394;
    FUN_1000_7232((int)param_1,param_2);
    FUN_1000_72a6((undefined4 *)CONCAT22(param_2,param_1));
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    lVar4 = (*(code *)*puVar1)(0x1000,param_1,param_2,local_126);
    if (lVar4 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1008_abd2 @ 1008:abd2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_abd2(undefined2 * param_1, undefined2 param_2)
 * body: 1008:abd2-1008:ac02
 */

undefined2 * __stdcall16far FUN_1008_abd2(undefined2 *param_1,undefined2 param_2)

{
  FUN_1008_da42((undefined2 *)CONCAT22(param_2,param_1),0,0,100);
  *param_1 = 0xad40;
  param_1[1] = 0x1008;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_ac04 @ 1008:ac04 ==== 
 * signature: undefined __stdcall16far FUN_1008_ac04(void)
 * body: 1008:ac04-1008:ac06
 */

void __stdcall16far FUN_1008_ac04(void)

{
  return;
}



/* ==== FUN_1008_ac08 @ 1008:ac08 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_ac08(void)
 * body: 1008:ac08-1008:ac0d
 */

undefined2 __stdcall16far FUN_1008_ac08(void)

{
  return 0x44;
}



/* ==== FUN_1008_ac0e @ 1008:ac0e ==== 
 * signature: undefined __stdcall16far FUN_1008_ac0e(void)
 * body: 1008:ac0e-1008:ac33
 */

void __stdcall16far FUN_1008_ac0e(void)

{
  int unaff_SS;
  undefined2 local_2e [22];
  
  FUN_1008_abd2(local_2e,unaff_SS);
  FUN_1000_35c8((undefined2 *)CONCAT22(unaff_SS,local_2e));
  FUN_1000_33ec(local_2e,unaff_SS);
  return;
}



/* ==== FUN_1008_ac34 @ 1008:ac34 ==== 
 * signature: undefined __cdecl16far FUN_1008_ac34(void)
 * body: 1008:ac34-1008:ac46
 */

void __cdecl16far FUN_1008_ac34(void)

{
  FUN_1000_0ebc((int *)0x10100b6c);
  FUN_1000_6c54((undefined2 *)0xabe,0x1010);
  return;
}



/* ==== FUN_1008_ac48 @ 1008:ac48 ==== 
 * signature: undefined __cdecl16far FUN_1008_ac48(void)
 * body: 1008:ac48-1008:ac56
 */

void __cdecl16far FUN_1008_ac48(void)

{
  FUN_1008_a9c4(0xac34,0x1008);
  return;
}



/* ==== FUN_1008_ac58 @ 1008:ac58 ==== 
 * signature: undefined __cdecl16far FUN_1008_ac58(void)
 * body: 1008:ac58-1008:ac62
 */

void __cdecl16far FUN_1008_ac58(void)

{
  FUN_1008_aa40();
  FUN_1008_ac48();
  return;
}



/* ==== FUN_1008_ac64 @ 1008:ac64 ==== 
 * signature: undefined __stdcall16far FUN_1008_ac64(void)
 * body: 1008:ac64-1008:ac66
 */

void __stdcall16far FUN_1008_ac64(void)

{
  return;
}



/* ==== FUN_1008_ac68 @ 1008:ac68 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_ac68(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:ac68-1008:aca2
 */

undefined2 * __stdcall16far FUN_1008_ac68(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 0x57));
  FUN_1000_6c54(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_aca4 @ 1008:aca4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_aca4(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:aca4-1008:accf
 */

undefined2 * __stdcall16far FUN_1008_aca4(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_33ec(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_adc0 @ 1008:adc0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_adc0(undefined2 * param_1, uint param_2)
 * body: 1008:adc0-1008:addd
 */

undefined2 * __stdcall16far FUN_1008_adc0(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1008_adfa(param_1,param_2);
  }
  return puVar1;
}



/* ==== FUN_1008_adde @ 1008:adde ==== 
 * signature: undefined __cdecl16far FUN_1008_adde(void)
 * body: 1008:adde-1008:adea
 */

void __cdecl16far FUN_1008_adde(void)

{
  FUN_1000_076c(0xb90,0x4a,0x1010);
  return;
}



/* ==== FUN_1008_adec @ 1008:adec ==== 
 * signature: undefined4 __stdcall16far FUN_1008_adec(void)
 * body: 1008:adec-1008:adf3
 */

undefined4 __stdcall16far FUN_1008_adec(void)

{
  return 0x1010004a;
}



/* ==== FUN_1008_adf4 @ 1008:adf4 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_adf4(void)
 * body: 1008:adf4-1008:adf9
 */

undefined2 __stdcall16far FUN_1008_adf4(void)

{
  return 0x5e;
}



/* ==== FUN_1008_adfa @ 1008:adfa ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_adfa(undefined2 * param_1, undefined2 param_2)
 * body: 1008:adfa-1008:af0b
 */

undefined2 * __stdcall16far FUN_1008_adfa(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_7bc2(param_1,param_2);
  FUN_1008_bede(param_1 + 0x2f,param_2);
  FUN_1000_0e00(param_1 + 0x4a,param_2);
  param_1[0x5c] = 0xc2fe;
  param_1[0x5d] = 0x1008;
  param_1[0x5c] = 0xc2ea;
  param_1[0x5d] = 0x1008;
  param_1[0x5e] = 0;
  param_1[0x5c] = 0xc312;
  param_1[0x5d] = 0x1008;
  param_1[0x5f] = 0xc2fe;
  param_1[0x60] = 0x1008;
  param_1[0x5f] = 0xc2ea;
  param_1[0x60] = 0x1008;
  param_1[0x61] = 0;
  param_1[0x5f] = 0xc312;
  param_1[0x60] = 0x1008;
  param_1[0x62] = 0xc2fe;
  param_1[99] = 0x1008;
  param_1[0x62] = 0xc2ea;
  param_1[99] = 0x1008;
  param_1[100] = 0;
  param_1[0x62] = 0xc312;
  param_1[99] = 0x1008;
  param_1[0x65] = 0xc2fe;
  param_1[0x66] = 0x1008;
  param_1[0x65] = 0xc2ea;
  param_1[0x66] = 0x1008;
  param_1[0x67] = 0;
  param_1[0x65] = 0xc312;
  param_1[0x66] = 0x1008;
  *param_1 = 0xc326;
  param_1[1] = 0x1008;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_af0c @ 1008:af0c ==== 
 * signature: undefined __stdcall16far FUN_1008_af0c(undefined2 * param_1, int param_2)
 * body: 1008:af0c-1008:af8c
 */

void __stdcall16far FUN_1008_af0c(undefined2 *param_1,int param_2)

{
  *param_1 = 0xc326;
  param_1[1] = 0x1008;
  FUN_1008_4dba(param_1 + 0x65,param_2);
  FUN_1008_4dba(param_1 + 0x62,param_2);
  FUN_1008_4dba(param_1 + 0x5f,param_2);
  FUN_1008_4dba(param_1 + 0x5c,param_2);
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 0x4a));
  FUN_1008_bf16(param_1 + 0x2f,param_2);
  FUN_1000_7c72(param_1,param_2);
  return;
}



/* ==== FUN_1008_af8e @ 1008:af8e ==== 
 * signature: undefined2 __stdcall16far FUN_1008_af8e(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1008:af8e-1008:b013
 */

undefined2 __stdcall16far
FUN_1008_af8e(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  
  *(undefined2 *)((int)param_1 + 0xd2) = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  uVar2 = DAT_1010_049c;
  uVar1 = DAT_1010_049a;
  *(undefined2 *)((int)param_1 + 0x5a) = DAT_1010_049a;
  *(undefined2 *)(param_1 + 0x17) = uVar2;
  FUN_1008_aa4a(CONCAT22(uVar2,uVar1),(int *)CONCAT22(param_2,param_1 + 0x25));
  iVar3 = FUN_1000_8144(param_1,param_2,param_3,param_4);
  if ((iVar3 != -1) && (iVar3 = FUN_1000_01ae((int)param_1,param_2), iVar3 != 0)) {
    FUN_1008_b06c((int)param_1,param_2);
    FUN_1008_b0c0((int)param_1,param_2);
    FUN_1008_b106((int)param_1,param_2);
    Ordinal_9();
    return 0;
  }
  return 0xffff;
}



/* ==== FUN_1008_b014 @ 1008:b014 ==== 
 * signature: undefined __stdcall16far FUN_1008_b014(undefined4 param_1, int param_2)
 * body: 1008:b014-1008:b06a
 */

void __stdcall16far FUN_1008_b014(undefined4 param_1,int param_2)

{
  undefined2 unaff_CS;
  
  if (DAT_1010_0064 != 0) {
    DAT_1010_0064 = 0;
    if ((param_2 != -1) && (param_2 != 1)) {
      *(int *)((int)param_1 + 0xa6) = param_2;
    }
    param_2 = *(int *)((int)param_1 + 0x14);
    SETWINDOWPLACEMENT(unaff_CS,(int)param_1 + 0xa2,param_1._2_2_);
    param_1 = CONCAT22(*(undefined2 *)((int)param_1 + 0xa6),param_1._2_2_);
  }
  FUN_1000_95d8((int)param_1,(int)((ulong)param_1 >> 0x10),param_2);
  return;
}



/* ==== FUN_1008_b06c @ 1008:b06c ==== 
 * signature: undefined __stdcall16far FUN_1008_b06c(int param_1, undefined2 param_2)
 * body: 1008:b06c-1008:b0bf
 */

void __stdcall16far FUN_1008_b06c(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_a [4];
  
  FUN_1000_0e00(local_a,unaff_SS);
  if (*(int *)(param_1 + 0x9e) == -0x638e) {
    uVar1 = 0x9c74;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x9e);
  }
  FUN_1000_3a28(local_a,unaff_SS,uVar1);
  FUN_1008_b124(param_1,param_2,(int *)CONCAT22(unaff_SS,local_a),1);
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_a));
  return;
}



/* ==== FUN_1008_b0c0 @ 1008:b0c0 ==== 
 * signature: undefined __stdcall16far FUN_1008_b0c0(int param_1, undefined2 param_2)
 * body: 1008:b0c0-1008:b104
 */

void __stdcall16far FUN_1008_b0c0(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  int local_a [4];
  
  FUN_1000_0e00(local_a,unaff_SS);
  FUN_1000_3a28(local_a,unaff_SS,*(undefined2 *)(param_1 + 0xa0));
  FUN_1008_b124(param_1,param_2,(int *)CONCAT22(unaff_SS,local_a),2);
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_a));
  return;
}



/* ==== FUN_1008_b106 @ 1008:b106 ==== 
 * signature: undefined __stdcall16far FUN_1008_b106(int param_1, undefined2 param_2)
 * body: 1008:b106-1008:b123
 */

void __stdcall16far FUN_1008_b106(int param_1,undefined2 param_2)

{
  FUN_1008_b124(param_1,param_2,(undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x94)),3);
  return;
}



/* ==== FUN_1008_b124 @ 1008:b124 ==== 
 * signature: undefined __stdcall16far FUN_1008_b124(int param_1, undefined2 param_2, undefined2 * param_3, int param_4)
 * body: 1008:b124-1008:b23a
 */

void __stdcall16far FUN_1008_b124(int param_1,undefined2 param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  uint local_8;
  undefined2 local_4;
  
  uVar11 = *(undefined2 *)(param_1 + 0x72);
  uVar3 = GETDC();
  puVar8 = (undefined4 *)FUN_1008_406c(uVar3);
  local_4 = (undefined2)((ulong)puVar8 >> 0x10);
  puVar4 = (undefined4 *)puVar8;
  uVar10 = *(undefined2 *)(param_1 + 0x72);
  local_8 = SENDMESSAGE(0x1008,0,0,0,0x31);
  uVar9 = FUN_1008_4d16(local_8);
  puVar2 = (undefined2 *)((int)*puVar4 + 0x30);
  local_10 = (*(code *)*puVar2)(0x1008,puVar4,local_4,uVar9,uVar10,uVar11);
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  puVar6 = (undefined2 *)param_3;
  uVar11 = puVar6[1];
  local_8 = LSTRLEN(0x1008,*param_3);
  local_c = *param_3;
  local_a = puVar6[1];
  uVar10 = *(undefined2 *)((int)puVar4 + 6);
  iVar5 = GETTEXTEXTENT(0x1190,local_8,local_c,local_a);
  puVar2 = (undefined2 *)((int)*puVar4 + 0x30);
  (*(code *)*puVar2)(0x1190,puVar4,local_4,local_10,uVar10,uVar11);
  RELEASEDC();
  iVar1 = param_1 + 0x5e;
  FUN_1000_a014(CONCAT22(param_2,iVar1),(undefined2 *)CONCAT22(unaff_SS,&local_16),
                (undefined2 *)CONCAT22(unaff_SS,&local_14),
                (undefined2 *)CONCAT22(unaff_SS,&local_12),param_4);
  FUN_1000_a054(CONCAT22(param_2,iVar1),iVar5,0,local_12,param_4);
  FUN_1000_a0a8(CONCAT22(param_2,iVar1),1,(char *)CONCAT22(puVar6[1],(char *)*param_3),param_4);
  return;
}



/* ==== FUN_1008_b23c @ 1008:b23c ==== 
 * signature: undefined __stdcall16far FUN_1008_b23c(undefined4 * param_1, undefined2 param_2)
 * body: 1008:b23c-1008:b282
 */

void __stdcall16far FUN_1008_b23c(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  puVar2 = (undefined4 *)(*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*puVar2 + 0x4c);
  (*(code *)*puVar1)();
  FUN_1008_608e(puVar2);
  return;
}



/* ==== FUN_1008_b284 @ 1008:b284 ==== 
 * signature: undefined __stdcall16far FUN_1008_b284(void)
 * body: 1008:b284-1008:b2f4
 */

void __stdcall16far FUN_1008_b284(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 in_stack_0000000c;
  undefined2 *in_stack_00000010;
  undefined2 in_stack_00000012;
  
  GETDEVICECAPS(unaff_CS,0x5a);
  uVar3 = (undefined2)((ulong)in_stack_0000000c >> 0x10);
  uVar2 = *(undefined2 *)((int)in_stack_0000000c + 6);
  uVar1 = GETDEVICECAPS(0x1190,0x5a);
  uVar2 = MULDIV(0x1190,uVar1,uVar2);
  *in_stack_00000010 = uVar2;
  GETDEVICECAPS(0x1190,0x58);
  uVar2 = *(undefined2 *)((int)in_stack_0000000c + 6);
  uVar1 = GETDEVICECAPS(0x1190,0x58);
  uVar2 = MULDIV(0x1190,uVar1,uVar2);
  in_stack_00000010[1] = uVar2;
  return;
}



/* ==== FUN_1008_b2f6 @ 1008:b2f6 ==== 
 * signature: undefined __stdcall16far FUN_1008_b2f6(undefined4 param_1, int * param_2)
 * body: 1008:b2f6-1008:b35a
 */

void __stdcall16far FUN_1008_b2f6(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  FUN_1000_0fe4((int *)param_2,param_2._2_2_,(undefined2 *)((int)param_1 + 0x94),param_1._2_2_);
  ((int *)param_2)[4] = *(int *)((int)param_1 + 0x9c);
  ((int *)param_2)[5] = *(int *)((int)param_1 + 0x9e);
  ((int *)param_2)[6] = *(int *)((int)param_1 + 0xa0);
  piVar3 = (int *)((int)param_1 + 0xa2);
  piVar5 = (int *)param_2 + 7;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    piVar2 = piVar5;
    piVar5 = piVar5 + 1;
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
    *piVar2 = *piVar1;
  }
  return;
}



/* ==== FUN_1008_b35c @ 1008:b35c ==== 
 * signature: undefined4 __stdcall16far FUN_1008_b35c(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:b35c-1008:b393
 */

undefined4 __stdcall16far FUN_1008_b35c(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_4 == 0) {
    if (param_3 == 0) {
      iVar1 = param_1 + 0xbe;
    }
    else {
      iVar1 = param_1 + 0xca;
    }
  }
  else if (param_3 == 0) {
    iVar1 = param_1 + 0xb8;
  }
  else {
    iVar1 = param_1 + 0xc4;
  }
  return CONCAT22(param_2,iVar1);
}



/* ==== FUN_1008_b394 @ 1008:b394 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_b394(undefined4 param_1)
 * body: 1008:b394-1008:b3a7
 */

undefined4 __stdcall16far FUN_1008_b394(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0xd2),*(undefined2 *)((int)param_1 + 0xd0));
}



/* ==== FUN_1008_b3a8 @ 1008:b3a8 ==== 
 * signature: undefined __stdcall16far FUN_1008_b3a8(undefined4 * param_1)
 * body: 1008:b3a8-1008:b5d5
 */

void __stdcall16far FUN_1008_b3a8(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_SS;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined2 local_4a [22];
  int local_1e;
  undefined2 local_1c;
  undefined4 local_16;
  int local_12;
  undefined2 local_10;
  int local_a [2];
  int local_6;
  undefined2 local_4;
  
  FUN_1008_bf3e(local_4a,unaff_SS);
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  local_16 = (*(code *)*puVar1)();
  iVar2 = (int)((ulong)param_1 >> 0x10);
  FUN_1000_0fe4(&local_1e,unaff_SS,(undefined2 *)((undefined4 *)param_1 + 0x25),iVar2);
  do {
    iVar3 = FUN_1000_35c8((undefined2 *)CONCAT22(unaff_SS,local_4a));
    if (iVar3 == 2) goto LAB_1008_b5bc;
    uVar6 = local_1c;
    iVar4 = LSTRCMP(0x1000,0xc268,0x1008,local_1e);
  } while (iVar4 == 0);
  FUN_1000_0fe4((int *)((undefined4 *)param_1 + 0x25),iVar2,&local_1e,unaff_SS);
  if (iVar3 == 0x66) {
    FUN_1000_0e00(local_a,unaff_SS);
    FUN_1000_0e00(&local_12,unaff_SS);
    FUN_1000_3a28(&local_12,unaff_SS,0xa02f);
    uVar7 = CONCAT22(uVar6,*(undefined2 *)((int)(undefined4 *)param_1 + 0x96));
    uVar6 = *(undefined2 *)((undefined4 *)param_1 + 0x25);
    uVar5 = FUN_1000_1128(local_a,unaff_SS,200);
    _WSPRINTF(0x1000,uVar5,local_12,local_10,uVar6,uVar7);
    FUN_1000_119e((undefined4 *)CONCAT22(unaff_SS,local_a),0xffff);
    iVar3 = FUN_1000_ad82();
    if (iVar3 == 6) {
      iVar3 = FUN_1008_c8ee(local_16);
      FUN_1008_c7fa((int)local_16,local_16._2_2_,(undefined2 *)((undefined4 *)param_1 + 0x25),iVar2)
      ;
      FUN_1000_1014((int *)((undefined4 *)param_1 + 0x25),iVar2,(char *)0xc268,0x1008);
      if (iVar3 == 1) {
        FUN_1000_8396((undefined4 *)param_1,iVar2);
        FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_12));
        FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_a));
        goto LAB_1008_b5bc;
      }
    }
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_12));
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_a));
  }
  FUN_1008_b106((int)(undefined4 *)param_1,iVar2);
  FUN_1008_b23c((undefined4 *)param_1,iVar2);
  iVar3 = FUN_1008_c8fc(local_16);
  if (iVar3 == 0) {
    iVar3 = 0;
    while (iVar3 < 7) {
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x9e) = *(undefined2 *)(iVar3 * 2 + 0x66);
      FUN_1008_b06c((int)(undefined4 *)param_1,iVar2);
      local_4 = 0;
      local_6 = iVar3;
      for (iVar4 = 0; iVar4 < 6; iVar4 = iVar4 + 1) {
        *(int *)((undefined4 *)param_1 + 0x28) = iVar4 + -0x638b;
        FUN_1008_b0c0((int)(undefined4 *)param_1,iVar2);
        FUN_1008_b23c((undefined4 *)param_1,iVar2);
        iVar3 = FUN_1008_c8fc(local_16);
        if (iVar3 != 0) goto LAB_1008_b5bc;
      }
      iVar3 = local_6 + 1;
    }
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x9e) = 0x9c6c;
    *(undefined2 *)((undefined4 *)param_1 + 0x28) = 0x9c75;
    FUN_1008_b06c((int)(undefined4 *)param_1,iVar2);
    FUN_1008_b0c0((int)(undefined4 *)param_1,iVar2);
    FUN_1008_b23c((undefined4 *)param_1,iVar2);
  }
LAB_1008_b5bc:
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_1e));
  FUN_1000_33ec(local_4a,unaff_SS);
  return;
}



/* ==== FUN_1008_b5d6 @ 1008:b5d6 ==== 
 * signature: undefined __stdcall16far FUN_1008_b5d6(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1008:b5d6-1008:b618
 */

void __stdcall16far FUN_1008_b5d6(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  puVar5 = param_1;
  uVar6 = param_2;
  uVar4 = (*(code *)*puVar1)();
  iVar2 = FUN_1008_c8ee(uVar4);
  if ((iVar2 < 1) || (*(int *)(param_1 + 0x27) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)(0x1008,param_3,uVar3,puVar5,uVar6);
  return;
}



/* ==== FUN_1008_b61a @ 1008:b61a ==== 
 * signature: undefined __stdcall16far FUN_1008_b61a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:b61a-1008:b641
 */

void __stdcall16far FUN_1008_b61a(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x28) = 0x9c75;
  FUN_1008_b0c0((int)param_1,param_2);
  FUN_1008_b23c(param_1,param_2);
  return;
}



/* ==== FUN_1008_b642 @ 1008:b642 ==== 
 * signature: undefined __stdcall16far FUN_1008_b642(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:b642-1008:b682
 */

void __stdcall16far
FUN_1008_b642(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_b684 @ 1008:b684 ==== 
 * signature: undefined __stdcall16far FUN_1008_b684(undefined4 * param_1, undefined2 param_2)
 * body: 1008:b684-1008:b6ab
 */

void __stdcall16far FUN_1008_b684(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x28) = 0x9c76;
  FUN_1008_b0c0((int)param_1,param_2);
  FUN_1008_b23c(param_1,param_2);
  return;
}



/* ==== FUN_1008_b6ac @ 1008:b6ac ==== 
 * signature: undefined __stdcall16far FUN_1008_b6ac(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:b6ac-1008:b6ec
 */

void __stdcall16far
FUN_1008_b6ac(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_b6ee @ 1008:b6ee ==== 
 * signature: undefined __stdcall16far FUN_1008_b6ee(undefined4 * param_1, undefined2 param_2)
 * body: 1008:b6ee-1008:b715
 */

void __stdcall16far FUN_1008_b6ee(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x28) = 0x9c77;
  FUN_1008_b0c0((int)param_1,param_2);
  FUN_1008_b23c(param_1,param_2);
  return;
}



/* ==== FUN_1008_b716 @ 1008:b716 ==== 
 * signature: undefined __stdcall16far FUN_1008_b716(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:b716-1008:b756
 */

void __stdcall16far
FUN_1008_b716(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_b758 @ 1008:b758 ==== 
 * signature: undefined __stdcall16far FUN_1008_b758(undefined4 * param_1, undefined2 param_2)
 * body: 1008:b758-1008:b77f
 */

void __stdcall16far FUN_1008_b758(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x28) = 0x9c78;
  FUN_1008_b0c0((int)param_1,param_2);
  FUN_1008_b23c(param_1,param_2);
  return;
}



/* ==== FUN_1008_b780 @ 1008:b780 ==== 
 * signature: undefined __stdcall16far FUN_1008_b780(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:b780-1008:b7c0
 */

void __stdcall16far
FUN_1008_b780(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_b7c2 @ 1008:b7c2 ==== 
 * signature: undefined __stdcall16far FUN_1008_b7c2(undefined4 * param_1, undefined2 param_2)
 * body: 1008:b7c2-1008:b7e9
 */

void __stdcall16far FUN_1008_b7c2(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x28) = 0x9c79;
  FUN_1008_b0c0((int)param_1,param_2);
  FUN_1008_b23c(param_1,param_2);
  return;
}



/* ==== FUN_1008_b7ea @ 1008:b7ea ==== 
 * signature: undefined __stdcall16far FUN_1008_b7ea(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:b7ea-1008:b82a
 */

void __stdcall16far
FUN_1008_b7ea(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_b82c @ 1008:b82c ==== 
 * signature: undefined __stdcall16far FUN_1008_b82c(undefined4 * param_1, undefined2 param_2)
 * body: 1008:b82c-1008:b853
 */

void __stdcall16far FUN_1008_b82c(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x28) = 0x9c7a;
  FUN_1008_b0c0((int)param_1,param_2);
  FUN_1008_b23c(param_1,param_2);
  return;
}



/* ==== FUN_1008_b854 @ 1008:b854 ==== 
 * signature: undefined __stdcall16far FUN_1008_b854(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:b854-1008:b894
 */

void __stdcall16far
FUN_1008_b854(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_b896 @ 1008:b896 ==== 
 * signature: undefined __stdcall16far FUN_1008_b896(undefined4 * param_1, undefined2 param_2)
 * body: 1008:b896-1008:b8bd
 */

void __stdcall16far FUN_1008_b896(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 0x9e) = 0x9c6c;
  FUN_1008_b06c((int)param_1,param_2);
  FUN_1008_b23c(param_1,param_2);
  return;
}



/* ==== FUN_1008_b8be @ 1008:b8be ==== 
 * signature: undefined __stdcall16far FUN_1008_b8be(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:b8be-1008:b8fe
 */

void __stdcall16far
FUN_1008_b8be(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_b900 @ 1008:b900 ==== 
 * signature: undefined __stdcall16far FUN_1008_b900(undefined4 * param_1, undefined2 param_2)
 * body: 1008:b900-1008:b927
 */

void __stdcall16far FUN_1008_b900(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 0x9e) = 0x9c71;
  FUN_1008_b06c((int)param_1,param_2);
  FUN_1008_b23c(param_1,param_2);
  return;
}



/* ==== FUN_1008_b928 @ 1008:b928 ==== 
 * signature: undefined __stdcall16far FUN_1008_b928(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:b928-1008:b968
 */

void __stdcall16far
FUN_1008_b928(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_b96a @ 1008:b96a ==== 
 * signature: undefined __stdcall16far FUN_1008_b96a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:b96a-1008:b991
 */

void __stdcall16far FUN_1008_b96a(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 0x9e) = 0x9c6f;
  FUN_1008_b06c((int)param_1,param_2);
  FUN_1008_b23c(param_1,param_2);
  return;
}



/* ==== FUN_1008_b992 @ 1008:b992 ==== 
 * signature: undefined __stdcall16far FUN_1008_b992(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:b992-1008:b9d2
 */

void __stdcall16far
FUN_1008_b992(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_b9d4 @ 1008:b9d4 ==== 
 * signature: undefined __stdcall16far FUN_1008_b9d4(undefined4 * param_1, undefined2 param_2)
 * body: 1008:b9d4-1008:b9fb
 */

void __stdcall16far FUN_1008_b9d4(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 0x9e) = 0x9c72;
  FUN_1008_b06c((int)param_1,param_2);
  FUN_1008_b23c(param_1,param_2);
  return;
}



/* ==== FUN_1008_b9fc @ 1008:b9fc ==== 
 * signature: undefined __stdcall16far FUN_1008_b9fc(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:b9fc-1008:ba3c
 */

void __stdcall16far
FUN_1008_b9fc(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_ba3e @ 1008:ba3e ==== 
 * signature: undefined __stdcall16far FUN_1008_ba3e(undefined4 * param_1, undefined2 param_2)
 * body: 1008:ba3e-1008:ba65
 */

void __stdcall16far FUN_1008_ba3e(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 0x9e) = 0x9c70;
  FUN_1008_b06c((int)param_1,param_2);
  FUN_1008_b23c(param_1,param_2);
  return;
}



/* ==== FUN_1008_ba66 @ 1008:ba66 ==== 
 * signature: undefined __stdcall16far FUN_1008_ba66(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:ba66-1008:baa6
 */

void __stdcall16far
FUN_1008_ba66(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_baa8 @ 1008:baa8 ==== 
 * signature: undefined __stdcall16far FUN_1008_baa8(undefined4 * param_1, undefined2 param_2)
 * body: 1008:baa8-1008:bacf
 */

void __stdcall16far FUN_1008_baa8(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 0x9e) = 0x9c6e;
  FUN_1008_b06c((int)param_1,param_2);
  FUN_1008_b23c(param_1,param_2);
  return;
}



/* ==== FUN_1008_bad0 @ 1008:bad0 ==== 
 * signature: undefined __stdcall16far FUN_1008_bad0(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:bad0-1008:bb10
 */

void __stdcall16far
FUN_1008_bad0(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_bb12 @ 1008:bb12 ==== 
 * signature: undefined __stdcall16far FUN_1008_bb12(undefined4 * param_1, undefined2 param_2)
 * body: 1008:bb12-1008:bb39
 */

void __stdcall16far FUN_1008_bb12(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 0x9e) = 0x9c73;
  FUN_1008_b06c((int)param_1,param_2);
  FUN_1008_b23c(param_1,param_2);
  return;
}



/* ==== FUN_1008_bb3a @ 1008:bb3a ==== 
 * signature: undefined __stdcall16far FUN_1008_bb3a(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:bb3a-1008:bb7a
 */

void __stdcall16far
FUN_1008_bb3a(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_bb7c @ 1008:bb7c ==== 
 * signature: undefined __stdcall16far FUN_1008_bb7c(undefined4 * param_1, undefined2 param_2)
 * body: 1008:bb7c-1008:bba3
 */

void __stdcall16far FUN_1008_bb7c(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)((int)param_1 + 0x9e) = 0x9c6d;
  FUN_1008_b06c((int)param_1,param_2);
  FUN_1008_b23c(param_1,param_2);
  return;
}



/* ==== FUN_1008_bba4 @ 1008:bba4 ==== 
 * signature: undefined __stdcall16far FUN_1008_bba4(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:bba4-1008:bbe4
 */

void __stdcall16far
FUN_1008_bba4(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}



/* ==== FUN_1008_bbe6 @ 1008:bbe6 ==== 
 * signature: undefined __stdcall16far FUN_1008_bbe6(undefined4 * param_1)
 * body: 1008:bbe6-1008:bec0
 */

void __stdcall16far FUN_1008_bbe6(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int unaff_SS;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 local_1a8 [29];
  undefined2 local_16e;
  undefined2 local_16c;
  undefined2 local_152 [57];
  undefined2 local_e0 [20];
  undefined2 local_b8;
  undefined2 local_b6;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined4 local_1c [2];
  undefined4 local_12 [2];
  int local_8;
  int local_4;
  
  FUN_1000_3f1e();
  local_8 = 0;
  FUN_1000_6014(local_e0,unaff_SS,0,0,0xc,0x14,0);
  iVar3 = FUN_1008_39e4(DAT_1010_049a,DAT_1010_049c,CONCAT22(local_b6,local_b8));
  if (iVar3 == 0) {
    uVar9 = 0xa02c;
  }
  else {
    FUN_1000_3f42();
    uVar4 = FUN_1000_624e((undefined2 *)CONCAT22(unaff_SS,local_e0));
    if (uVar4 != 0) {
      FUN_1008_4026((undefined2 *)local_12,unaff_SS);
      uVar5 = GETDC(0x1008);
      FUN_1008_407e(local_12,unaff_SS,uVar5);
      FUN_1008_4026((undefined2 *)local_1c,unaff_SS);
      FUN_1008_407e(local_1c,unaff_SS,uVar4);
      if (param_1 == (undefined4 *)0xff3c) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)((undefined4 *)param_1 + 0x32);
      }
      if (iVar3 != 0) {
        GETOBJECT(0x1008,&local_4e,unaff_SS,0x32);
        puVar6 = &local_80;
        puVar7 = &local_4e;
        for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar2 = *puVar1;
        }
        FUN_1008_b284();
        local_8 = 1;
      }
      if (local_8 == 0) {
        puVar6 = (undefined2 *)0x0;
        local_4 = 0;
      }
      else {
        puVar6 = &local_80;
        local_4 = unaff_SS;
      }
      FUN_1000_634c(local_1a8,unaff_SS,0,0,(undefined4 *)CONCAT22(unaff_SS,local_1c),0x102,0,
                    (int)puVar6,local_4);
      iVar3 = FUN_1000_6482((int)local_1a8,unaff_SS);
      if (iVar3 == 1) {
        puVar6 = &local_4e;
        puVar7 = local_152;
        for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar2 = *puVar1;
        }
        puVar6 = &local_80;
        puVar7 = &local_4e;
        for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar2 = *puVar1;
        }
        FUN_1008_b284();
        FUN_1008_4d92((int)((undefined4 *)param_1 + 0x31),param_1._2_2_);
        FUN_1008_4d92((int)((undefined4 *)param_1 + 0x2e),param_1._2_2_);
        FUN_1008_4d92((int)(undefined4 *)param_1 + 0xca,param_1._2_2_);
        FUN_1008_4d92((int)(undefined4 *)param_1 + 0xbe,param_1._2_2_);
        uVar4 = CREATEFONTINDIRECT(0x1008,&local_4e);
        FUN_1008_4d28((int)((undefined4 *)param_1 + 0x31),param_1._2_2_,uVar4);
        uVar4 = CREATEFONTINDIRECT(0x1008,&local_80);
        FUN_1008_4d28((int)((undefined4 *)param_1 + 0x2e),param_1._2_2_,uVar4);
        local_4e = MULDIV(0x1008,5,3);
        local_4c = MULDIV(0x1190,5,3);
        local_80 = MULDIV(0x1190,5,3);
        local_7e = MULDIV(0x1190,5,3);
        uVar4 = CREATEFONTINDIRECT(0x1190,&local_4e);
        FUN_1008_4d28((int)(undefined4 *)param_1 + 0xca,param_1._2_2_,uVar4);
        uVar4 = CREATEFONTINDIRECT(0x1008,&local_80);
        FUN_1008_4d28((int)(undefined4 *)param_1 + 0xbe,param_1._2_2_,uVar4);
        *(undefined2 *)((undefined4 *)param_1 + 0x34) = local_16e;
        *(undefined2 *)((int)(undefined4 *)param_1 + 0xd2) = local_16c;
      }
      uVar9 = 0;
      uVar4 = FUN_1008_40c8(local_12,unaff_SS);
      RELEASEDC(0x1008,uVar4);
      puVar1 = (undefined2 *)((int)*param_1 + 0x70);
      puVar8 = (undefined4 *)(*(code *)*puVar1)(0x1190,param_1,0,0,0,0,0,0,uVar9);
      FUN_1008_608e(puVar8);
      FUN_1000_33ec(local_1a8,unaff_SS);
      FUN_1008_410a(local_1c,unaff_SS);
      FUN_1008_410a(local_12,unaff_SS);
      goto LAB_1008_bea3;
    }
    uVar9 = 0xa02b;
  }
  FUN_1000_adae(0xffff,0,uVar9);
LAB_1008_bea3:
  FUN_1000_33ec(local_e0,unaff_SS);
  FUN_1000_3f30();
  return;
}



/* ==== FUN_1008_bec2 @ 1008:bec2 ==== 
 * signature: undefined __stdcall16far FUN_1008_bec2(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:bec2-1008:bedc
 */

void __stdcall16far
FUN_1008_bec2(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)();
  return;
}



/* ==== FUN_1008_bede @ 1008:bede ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_bede(undefined2 * param_1, undefined2 param_2)
 * body: 1008:bede-1008:bf15
 */

undefined2 * __stdcall16far FUN_1008_bede(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_1000_6668(param_1,param_2);
  *param_1 = 0xc3c6;
  param_1[1] = 0x1008;
  iVar1 = param_1[0x12];
  param_1[0x1a] = iVar1 * 3;
  param_1[0xf] = iVar1 * 3;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_bf16 @ 1008:bf16 ==== 
 * signature: undefined __stdcall16far FUN_1008_bf16(undefined2 * param_1, int param_2)
 * body: 1008:bf16-1008:bf36
 */

void __stdcall16far FUN_1008_bf16(undefined2 *param_1,int param_2)

{
  *param_1 = 0xc3c6;
  param_1[1] = 0x1008;
  FUN_1000_6708(param_1,param_2);
  return;
}



/* ==== FUN_1008_bf38 @ 1008:bf38 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_bf38(void)
 * body: 1008:bf38-1008:bf3d
 */

undefined2 __stdcall16far FUN_1008_bf38(void)

{
  return 0x74;
}



/* ==== FUN_1008_bf3e @ 1008:bf3e ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_bf3e(undefined2 * param_1, undefined2 param_2)
 * body: 1008:bf3e-1008:bf9d
 */

undefined2 * __stdcall16far FUN_1008_bf3e(undefined2 *param_1,undefined2 param_2)

{
  FUN_1008_da42((undefined2 *)CONCAT22(param_2,param_1),0,0,0xbbb);
  FUN_1000_0e00(param_1 + 0x16,param_2);
  *param_1 = 0xc26a;
  param_1[1] = 0x1008;
  FUN_1000_1014(param_1 + 0x16,param_2,(char *)0xc268,0x1008);
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_bf9e @ 1008:bf9e ==== 
 * signature: undefined __stdcall16far FUN_1008_bf9e(undefined4 param_1, int * param_2)
 * body: 1008:bf9e-1008:bffb
 */

void __stdcall16far FUN_1008_bf9e(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
  uVar1 = GETDLGITEM(unaff_CS,0x6c);
  uVar3 = FUN_1000_1572(uVar1);
  if (*param_2 != 0) {
    iVar2 = SENDMESSAGE(0x1000,0,0,0,0x409);
    if (iVar2 != -1) {
      FUN_1008_c106((int)uVar3,(int)((ulong)uVar3 >> 0x10),(int *)((int)param_1 + 0x2c),
                    (int)((ulong)param_1 >> 0x10),iVar2);
    }
  }
  return;
}



/* ==== FUN_1008_bffc @ 1008:bffc ==== 
 * signature: undefined2 __stdcall16far FUN_1008_bffc(void)
 * body: 1008:bffc-1008:c001
 */

undefined2 __stdcall16far FUN_1008_bffc(void)

{
  return 0x7a;
}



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



/* ==== FUN_1008_c0d2 @ 1008:c0d2 ==== 
 * signature: undefined __stdcall16far FUN_1008_c0d2(undefined4 * param_1, undefined2 param_2)
 * body: 1008:c0d2-1008:c0fa
 */

void __stdcall16far FUN_1008_c0d2(undefined4 *param_1,undefined2 param_2)

{
  FUN_1000_2abc(param_1,param_2,1);
  ENDDIALOG(0x1000,0x66);
  return;
}



/* ==== FUN_1008_c0fc @ 1008:c0fc ==== 
 * signature: undefined __cdecl16far FUN_1008_c0fc(void)
 * body: 1008:c0fc-1008:c101
 */

void __cdecl16far FUN_1008_c0fc(void)

{
  FUN_1008_adde();
  return;
}



/* ==== FUN_1008_c102 @ 1008:c102 ==== 
 * signature: undefined __stdcall16far FUN_1008_c102(void)
 * body: 1008:c102-1008:c104
 */

void __stdcall16far FUN_1008_c102(void)

{
  return;
}



/* ==== FUN_1008_c106 @ 1008:c106 ==== 
 * signature: undefined __stdcall16far FUN_1008_c106(undefined2 param_1, undefined2 param_2, int * param_3, undefined2 param_4, undefined2 param_5)
 * body: 1008:c106-1008:c148
 */

void __stdcall16far
FUN_1008_c106(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  
  iVar1 = SENDMESSAGE(unaff_CS,0,0,param_5,0x40b);
  uVar2 = FUN_1000_11d2(param_3,param_4,iVar1);
  SENDMESSAGE(0x1000,uVar2,param_5,0x40a);
  return;
}



/* ==== FUN_1008_c14a @ 1008:c14a ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_c14a(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:c14a-1008:c17a
 */

undefined2 * __stdcall16far FUN_1008_c14a(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_c17c @ 1008:c17c ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_c17c(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:c17c-1008:c1a7
 */

undefined2 * __stdcall16far FUN_1008_c17c(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_4dba(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_c1a8 @ 1008:c1a8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_c1a8(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:c1a8-1008:c1d3
 */

undefined2 * __stdcall16far FUN_1008_c1a8(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_4dba(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_c1d4 @ 1008:c1d4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_c1d4(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:c1d4-1008:c1ff
 */

undefined2 * __stdcall16far FUN_1008_c1d4(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1008_af0c(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_c200 @ 1008:c200 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_c200(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:c200-1008:c22b
 */

undefined2 * __stdcall16far FUN_1008_c200(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1008_bf16(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_c22c @ 1008:c22c ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_c22c(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:c22c-1008:c266
 */

undefined2 * __stdcall16far FUN_1008_c22c(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 0x16));
  FUN_1000_33ec(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_c446 @ 1008:c446 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_c446(undefined2 * param_1, uint param_2)
 * body: 1008:c446-1008:c463
 */

undefined2 * __stdcall16far FUN_1008_c446(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1008_c480(param_1,param_2);
  }
  return puVar1;
}



/* ==== FUN_1008_c464 @ 1008:c464 ==== 
 * signature: undefined __cdecl16far FUN_1008_c464(void)
 * body: 1008:c464-1008:c470
 */

void __cdecl16far FUN_1008_c464(void)

{
  FUN_1000_076c(0xb92,0x80,0x1010);
  return;
}



/* ==== FUN_1008_c472 @ 1008:c472 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_c472(void)
 * body: 1008:c472-1008:c479
 */

undefined4 __stdcall16far FUN_1008_c472(void)

{
  return 0x10100080;
}



/* ==== FUN_1008_c47a @ 1008:c47a ==== 
 * signature: undefined2 __stdcall16far FUN_1008_c47a(void)
 * body: 1008:c47a-1008:c47f
 */

undefined2 __stdcall16far FUN_1008_c47a(void)

{
  return 0x94;
}



/* ==== FUN_1008_c480 @ 1008:c480 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_c480(undefined2 * param_1, undefined2 param_2)
 * body: 1008:c480-1008:c4ce
 */

undefined2 * __stdcall16far FUN_1008_c480(undefined2 *param_1,undefined2 param_2)

{
  FUN_1008_5370(param_1,param_2);
  FUN_1000_0e00(param_1 + 0x22,param_2);
  *param_1 = 0xcc56;
  param_1[1] = 0x1008;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_c4d0 @ 1008:c4d0 ==== 
 * signature: undefined __stdcall16far FUN_1008_c4d0(undefined2 * param_1, undefined2 param_2)
 * body: 1008:c4d0-1008:c50f
 */

void __stdcall16far FUN_1008_c4d0(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xcc56;
  param_1[1] = 0x1008;
  FUN_1008_c9c4((int)param_1,param_2);
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 0x22));
  FUN_1008_53d0(param_1,param_2);
  return;
}



/* ==== FUN_1008_c510 @ 1008:c510 ==== 
 * signature: undefined __stdcall16far FUN_1008_c510(int * param_1, undefined4 param_2)
 * body: 1008:c510-1008:c7f8
 */

void __stdcall16far FUN_1008_c510(int *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  undefined2 uVar12;
  int unaff_SS;
  undefined4 uVar13;
  undefined4 *puVar14;
  int *piVar15;
  uint local_ea [2];
  undefined2 local_e6;
  undefined2 local_e4;
  undefined2 local_e2;
  undefined2 local_e0;
  undefined2 local_de;
  undefined2 local_dc;
  char local_da [32];
  undefined2 local_ba [16];
  undefined2 local_9a [16];
  undefined2 local_7a [16];
  undefined2 local_5a [16];
  undefined2 local_3a [8];
  undefined2 local_2a [8];
  int local_1a [4];
  undefined4 local_12;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  piVar8 = (int *)param_1;
  iVar11 = (int)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)param_2 + 6) & 1) != 0) {
    uVar13 = *(undefined4 *)param_1;
    puVar3 = (undefined2 *)((int)uVar13 + 0x38);
    piVar15 = param_1;
    local_12 = (*(code *)*puVar3)();
    puVar3 = (undefined2 *)((int)uVar13 + 0x3c);
    uVar13 = (*(code *)*puVar3)();
    puVar14 = FUN_1000_237e((int)uVar13,(int)((ulong)uVar13 >> 0x10));
    FUN_1008_b2f6(puVar14,piVar15);
    while( true ) {
      iVar4 = FUN_1000_5474(param_2,4,local_ea,unaff_SS);
      if (iVar4 != 4) break;
      FUN_1000_5474(param_2,2,&local_e6,unaff_SS);
      FUN_1000_5474(param_2,2,&local_e4,unaff_SS);
      FUN_1000_5474(param_2,2,&local_e2,unaff_SS);
      FUN_1000_5474(param_2,2,&local_e0,unaff_SS);
      FUN_1000_5474(param_2,2,&local_de,unaff_SS);
      FUN_1000_5474(param_2,2,&local_dc,unaff_SS);
      FUN_1000_5474(param_2,0x20,(undefined2 *)local_da,unaff_SS);
      FUN_1000_5474(param_2,0x20,local_ba,unaff_SS);
      FUN_1000_5474(param_2,0x20,local_9a,unaff_SS);
      FUN_1000_5474(param_2,0x20,local_7a,unaff_SS);
      FUN_1000_5474(param_2,0x20,local_5a,unaff_SS);
      FUN_1000_5474(param_2,0x10,local_3a,unaff_SS);
      FUN_1000_5474(param_2,0x10,local_2a,unaff_SS);
      puVar14 = FUN_1000_0f2c((undefined4 *)local_1a,unaff_SS,(char *)0xcc36,0x1008);
      iVar4 = LSTRCMP(0x1000,local_da,unaff_SS,*(undefined2 *)puVar14);
      FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_1a));
      if (iVar4 != 0) {
        iVar4 = FUN_1008_ca8e(param_1,(int)local_ea,unaff_SS);
        if (iVar4 == 0) {
          piVar15 = FUN_1008_cb4e((int)piVar8,iVar11,(int)local_ea,unaff_SS);
          iVar4 = (int)((ulong)piVar15 >> 0x10);
          piVar6 = (int *)piVar15;
          local_c = iVar4;
          piVar5 = (int *)FUN_1008_9db6(0xc);
          local_a = (int *)CONCAT22(iVar4,(int *)local_a);
          if (iVar4 == 0 && piVar5 == (int *)0x0) {
            piVar5 = (int *)0x0;
            local_6 = (int *)((ulong)local_6 & 0xffff);
          }
          else {
            FUN_1000_0e00(piVar5 + 2,iVar4);
            local_6 = (int *)CONCAT22(iVar4,piVar5);
          }
          iVar4 = piVar6[1];
          iVar7 = local_6._2_2_;
          *piVar5 = *piVar6;
          piVar5[1] = iVar4;
          FUN_1000_1014(piVar5 + 2,local_6._2_2_,local_da,unaff_SS);
          *piVar6 = (int)piVar5;
          piVar6[1] = iVar7;
          piVar8[0x35] = piVar8[0x35] + 1;
        }
        iVar4 = FUN_1008_caec((int)piVar8,iVar11,(int)local_ea,unaff_SS);
        if (iVar4 != 0) {
          local_a = FUN_1008_cba8((int)piVar8,iVar11,local_ea,unaff_SS);
          iVar7 = (int)((ulong)local_a >> 0x10);
          piVar6 = (int *)FUN_1008_9db6(0xd4);
          local_6 = (int *)CONCAT22(iVar7,piVar6);
          uVar12 = (undefined2)((ulong)local_a >> 0x10);
          iVar4 = ((int *)local_a)[1];
          *local_6 = *local_a;
          piVar6[1] = iVar4;
          puVar10 = (uint *)(piVar6 + 2);
          puVar9 = local_ea;
          for (iVar4 = 0x68; iVar4 != 0; iVar4 = iVar4 + -1) {
            puVar2 = puVar10;
            puVar10 = puVar10 + 1;
            puVar1 = puVar9;
            puVar9 = puVar9 + 1;
            *puVar2 = *puVar1;
          }
          *local_a = (int)piVar6;
          ((int *)local_a)[1] = iVar7;
          piVar8[0x34] = piVar8[0x34] + 1;
        }
      }
    }
  }
  if (piVar8[0x35] == 0) {
    FUN_1000_adae(0xffff,0,0xa02e);
  }
  return;
}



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



/* ==== FUN_1008_c8ee @ 1008:c8ee ==== 
 * signature: undefined2 __stdcall16far FUN_1008_c8ee(undefined4 param_1)
 * body: 1008:c8ee-1008:c8fb
 */

undefined2 __stdcall16far FUN_1008_c8ee(undefined4 param_1)

{
  return *(undefined2 *)((int)param_1 + 0x6a);
}



/* ==== FUN_1008_c8fc @ 1008:c8fc ==== 
 * signature: undefined2 __stdcall16far FUN_1008_c8fc(undefined4 param_1)
 * body: 1008:c8fc-1008:c909
 */

undefined2 __stdcall16far FUN_1008_c8fc(undefined4 param_1)

{
  return *(undefined2 *)((int)param_1 + 0x68);
}



/* ==== FUN_1008_c90a @ 1008:c90a ==== 
 * signature: undefined4 __stdcall16far FUN_1008_c90a(undefined4 param_1, int * param_2, undefined2 param_3, int param_4)
 * body: 1008:c90a-1008:c963
 */

undefined4 __stdcall16far
FUN_1008_c90a(undefined4 param_1,int *param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  bool bVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  int *piVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = *(int *)((int)param_1 + 0x72);
  puVar4 = (undefined2 *)*(undefined2 *)((int)param_1 + 0x70);
  while ((param_4 != 0 && (iVar3 != 0 || puVar4 != (undefined2 *)0x0))) {
    param_4 = param_4 + -1;
    puVar1 = puVar4;
    iVar3 = puVar4[1];
    puVar4 = (undefined2 *)*puVar1;
  }
  bVar2 = iVar3 != 0;
  if (bVar2 || puVar4 != (undefined2 *)0x0) {
    piVar6 = FUN_1000_0fe4(param_2,param_3,puVar4 + 2,iVar3);
    iVar3 = (int)((ulong)piVar6 >> 0x10);
  }
  return CONCAT22(iVar3,(uint)(bVar2 || puVar4 != (undefined2 *)0x0));
}



/* ==== FUN_1008_c964 @ 1008:c964 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_c964(undefined4 param_1, undefined2 * param_2, int param_3)
 * body: 1008:c964-1008:c9c3
 */

undefined2 __stdcall16far FUN_1008_c964(undefined4 param_1,undefined2 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  local_4 = *(int *)((int)param_1 + 0x6e);
  puVar4 = (undefined2 *)*(undefined2 *)((int)param_1 + 0x6c);
  while ((param_3 != 0 && (local_4 != 0 || puVar4 != (undefined2 *)0x0))) {
    param_3 = param_3 + -1;
    puVar1 = puVar4;
    local_4 = puVar4[1];
    puVar4 = (undefined2 *)*puVar1;
  }
  if (local_4 == 0 && puVar4 == (undefined2 *)0x0) {
    uVar6 = 0;
  }
  else {
    puVar4 = puVar4 + 2;
    puVar5 = (undefined2 *)param_2;
    for (iVar3 = 0x68; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    uVar6 = 1;
  }
  return uVar6;
}



/* ==== FUN_1008_c9c4 @ 1008:c9c4 ==== 
 * signature: undefined __stdcall16far FUN_1008_c9c4(int param_1, undefined2 param_2)
 * body: 1008:c9c4-1008:ca7c
 */

void __stdcall16far FUN_1008_c9c4(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  int iVar6;
  
  while (*(int *)(param_1 + 0x6e) != 0 || *(int *)(param_1 + 0x6c) != 0) {
    puVar3 = (undefined2 *)*(undefined4 *)(param_1 + 0x6c);
    uVar5 = (undefined2)((ulong)puVar3 >> 0x10);
    uVar1 = *puVar3;
    uVar2 = ((undefined2 *)puVar3)[1];
    FUN_1008_9da4((undefined2 *)puVar3,uVar5);
    *(undefined2 *)(param_1 + 0x6c) = uVar1;
    *(undefined2 *)(param_1 + 0x6e) = uVar2;
  }
  *(undefined2 *)(param_1 + 0x6e) = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  *(undefined2 *)(param_1 + 0x68) = 0;
  while (*(int *)(param_1 + 0x72) != 0 || *(int *)(param_1 + 0x70) != 0) {
    puVar3 = (undefined2 *)*(undefined4 *)(param_1 + 0x70);
    iVar6 = (int)((ulong)puVar3 >> 0x10);
    puVar4 = (undefined2 *)puVar3;
    uVar1 = *puVar3;
    uVar2 = puVar4[1];
    if (iVar6 != 0 || puVar4 != (undefined2 *)0x0) {
      FUN_1000_0ebc((int *)CONCAT22(iVar6,puVar4 + 2));
      FUN_1008_9da4(puVar4,iVar6);
    }
    *(undefined2 *)(param_1 + 0x70) = uVar1;
    *(undefined2 *)(param_1 + 0x72) = uVar2;
  }
  *(undefined2 *)(param_1 + 0x72) = 0;
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x6a) = 0;
  return;
}



/* ==== FUN_1008_ca7e @ 1008:ca7e ==== 
 * signature: undefined __stdcall16far FUN_1008_ca7e(void)
 * body: 1008:ca7e-1008:ca8c
 */

void __stdcall16far FUN_1008_ca7e(void)

{
  FUN_1000_adae(0xffff,0,0xa02d);
  return;
}



/* ==== FUN_1008_ca8e @ 1008:ca8e ==== 
 * signature: undefined2 __stdcall16far FUN_1008_ca8e(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 1008:ca8e-1008:caeb
 */

undefined2 __stdcall16far FUN_1008_ca8e(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar5 = *(int *)(iVar3 + 0x6a);
  iVar4 = *(int *)(iVar3 + 0x72);
  puVar2 = (undefined2 *)*(undefined2 *)(iVar3 + 0x70);
  while ((iVar5 != 0 && (iVar4 != 0 || puVar2 != (undefined2 *)0x0))) {
    iVar3 = LSTRCMP(unaff_CS,param_2 + 0x10,param_3,puVar2[2]);
    if (iVar3 == 0) {
      return 1;
    }
    iVar5 = iVar5 + -1;
    puVar1 = puVar2;
    iVar4 = puVar2[1];
    puVar2 = (undefined2 *)*puVar1;
    unaff_CS = 0x1190;
  }
  return 0;
}



/* ==== FUN_1008_caec @ 1008:caec ==== 
 * signature: undefined2 __stdcall16far FUN_1008_caec(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1008:caec-1008:cb4c
 */

undefined2 __stdcall16far
FUN_1008_caec(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = LSTRCMP(unaff_CS,param_3 + 0x10,param_4,*(undefined2 *)(param_1 + 0x44));
  if ((((iVar1 == 0) && (*(uint *)(param_1 + 0x4e) - *(uint *)(param_3 + 8) == -0x6394)) &&
      (*(uint *)(param_3 + 8) <= *(uint *)(param_1 + 0x4e))) &&
     ((*(uint *)(param_1 + 0x50) - *(uint *)(param_3 + 10) == -0x638b &&
      (*(uint *)(param_3 + 10) <= *(uint *)(param_1 + 0x50))))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1008_cb4e @ 1008:cb4e ==== 
 * signature: int * __stdcall16far FUN_1008_cb4e(int param_1, int param_2, int param_3, undefined2 param_4)
 * body: 1008:cb4e-1008:cba6
 */

int * __stdcall16far FUN_1008_cb4e(int param_1,int param_2,int param_3,undefined2 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined2 unaff_CS;
  
  piVar3 = (int *)(param_1 + 0x70);
  while (piVar3[1] != 0 || *piVar3 != 0) {
    iVar2 = LSTRCMP(unaff_CS,param_3 + 0x10,param_4,*(undefined2 *)((int)*(undefined4 *)piVar3 + 4))
    ;
    if (0 < iVar2) break;
    piVar1 = piVar3;
    param_2 = piVar3[1];
    piVar3 = (int *)*piVar1;
    unaff_CS = 0x1190;
  }
  return (int *)CONCAT22(param_2,piVar3);
}



/* ==== FUN_1008_cba8 @ 1008:cba8 ==== 
 * signature: int * __stdcall16far FUN_1008_cba8(int param_1, int param_2, uint * param_3, undefined2 param_4)
 * body: 1008:cba8-1008:cc03
 */

int * __stdcall16far FUN_1008_cba8(int param_1,int param_2,uint *param_3,undefined2 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  
  piVar3 = (int *)(param_1 + 0x6c);
  while (piVar3[1] != 0 || *piVar3 != 0) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)piVar3 >> 0x10);
    iVar4 = (int)*(undefined4 *)piVar3;
    iVar2 = *(int *)(iVar4 + 6);
    if ((iVar2 < (int)param_3[1]) ||
       ((iVar2 <= (int)param_3[1] && (*(uint *)(iVar4 + 4) <= *param_3)))) break;
    piVar1 = piVar3;
    param_2 = piVar3[1];
    piVar3 = (int *)*piVar1;
  }
  return (int *)CONCAT22(param_2,piVar3);
}



/* ==== FUN_1008_cc04 @ 1008:cc04 ==== 
 * signature: undefined __cdecl16far FUN_1008_cc04(void)
 * body: 1008:cc04-1008:cc09
 */

void __cdecl16far FUN_1008_cc04(void)

{
  FUN_1008_c464();
  return;
}



/* ==== FUN_1008_cc0a @ 1008:cc0a ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_cc0a(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:cc0a-1008:cc35
 */

undefined2 * __stdcall16far FUN_1008_cc0a(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_c4d0(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_ccca @ 1008:ccca ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_ccca(undefined2 * param_1, uint param_2)
 * body: 1008:ccca-1008:cce7
 */

undefined2 * __stdcall16far FUN_1008_ccca(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1008_cd04(param_1,param_2);
  }
  return puVar1;
}



/* ==== FUN_1008_cce8 @ 1008:cce8 ==== 
 * signature: undefined __cdecl16far FUN_1008_cce8(void)
 * body: 1008:cce8-1008:ccf4
 */

void __cdecl16far FUN_1008_cce8(void)

{
  FUN_1000_076c(0xb94,0x9a,0x1010);
  return;
}



/* ==== FUN_1008_ccf6 @ 1008:ccf6 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_ccf6(void)
 * body: 1008:ccf6-1008:ccfd
 */

undefined4 __stdcall16far FUN_1008_ccf6(void)

{
  return 0x1010009a;
}



/* ==== FUN_1008_ccfe @ 1008:ccfe ==== 
 * signature: undefined2 __stdcall16far FUN_1008_ccfe(void)
 * body: 1008:ccfe-1008:cd03
 */

undefined2 __stdcall16far FUN_1008_ccfe(void)

{
  return 0xae;
}



/* ==== FUN_1008_cd04 @ 1008:cd04 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_cd04(undefined2 * param_1, undefined2 param_2)
 * body: 1008:cd04-1008:cd2e
 */

undefined2 * __stdcall16far FUN_1008_cd04(undefined2 *param_1,undefined2 param_2)

{
  FUN_1008_7314(param_1,param_2);
  *param_1 = 0xd97a;
  param_1[1] = 0x1008;
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_cd30 @ 1008:cd30 ==== 
 * signature: undefined __stdcall16far FUN_1008_cd30(undefined2 * param_1, int param_2)
 * body: 1008:cd30-1008:cd50
 */

void __stdcall16far FUN_1008_cd30(undefined2 *param_1,int param_2)

{
  *param_1 = 0xd97a;
  param_1[1] = 0x1008;
  FUN_1008_7360(param_1,param_2);
  return;
}



/* ==== FUN_1008_cd52 @ 1008:cd52 ==== 
 * signature: undefined __stdcall16far FUN_1008_cd52(undefined4 * param_1)
 * body: 1008:cd52-1008:cd98
 */

void __stdcall16far FUN_1008_cd52(undefined4 *param_1)

{
  undefined2 unaff_SS;
  undefined1 local_a [4];
  int local_6;
  int local_4;
  
  FUN_1008_6e96(param_1);
  GETCLIENTRECT(0x1008,local_a,unaff_SS);
  FUN_1008_d7c8((undefined4 *)param_1,param_1._2_2_,local_4,local_6);
  return;
}



/* ==== FUN_1008_cd9a @ 1008:cd9a ==== 
 * signature: undefined __stdcall16far FUN_1008_cd9a(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:cd9a-1008:cdd2
 */

void __stdcall16far
FUN_1008_cd9a(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined2 local_6;
  
  GETCLIENTRECT(unaff_CS,local_a,unaff_SS);
  FUN_1008_cdd4(CONCAT22(param_2,param_1),0,local_6,0x7fff,0,param_3,param_4);
  return;
}



/* ==== FUN_1008_cdd4 @ 1008:cdd4 ==== 
 * signature: undefined __stdcall16far FUN_1008_cdd4(undefined4 param_1, int param_2, undefined2 param_3, int param_4, int param_5, undefined4 * param_6, undefined2 param_7)
 * body: 1008:cdd4-1008:d686
 */

void __stdcall16far
FUN_1008_cdd4(undefined4 param_1,int param_2,undefined2 param_3,int param_4,int param_5,
             undefined4 *param_6,undefined2 param_7)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int unaff_SS;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined2 local_1c0 [2];
  int local_1bc;
  undefined2 local_1ba;
  undefined1 local_190 [64];
  undefined1 local_150 [96];
  undefined1 local_f0 [30];
  undefined1 local_d2 [30];
  undefined1 local_b4 [30];
  int local_96;
  int local_94;
  int local_92;
  int local_90;
  int local_8e;
  int local_8c;
  int local_8a;
  int local_88;
  int local_86;
  int local_84;
  int local_82;
  int local_80;
  int local_7e;
  int local_7c;
  int local_7a;
  int local_78;
  int local_76;
  int local_74;
  int local_72;
  int local_70;
  int local_6e [4];
  int local_66 [4];
  int local_5e [4];
  int local_56;
  int local_54;
  int local_52;
  int local_50;
  int local_4e;
  int local_4c;
  int local_4a;
  int local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined1 local_40 [4];
  undefined1 local_3c [2];
  undefined4 local_3a;
  undefined4 local_36;
  undefined2 local_32;
  int local_30;
  int local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  int local_20;
  int local_1e;
  int iStack_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar9 = FUN_1000_237e((int)param_1,param_1._2_2_);
  local_e._2_2_ = (undefined2)((ulong)puVar9 >> 0x10);
  puVar2 = (undefined4 *)puVar9;
  uVar10 = FUN_1008_b35c((int)puVar2,local_e._2_2_,*(int *)(param_6 + 2),1);
  uVar8 = local_e._2_2_;
  iStack_1c = (int)((ulong)uVar10 >> 0x10);
  local_1e = (int)uVar10;
  uVar10 = FUN_1008_b35c((int)puVar2,local_e._2_2_,*(int *)(param_6 + 2),0);
  local_6._2_2_ = (int)((ulong)uVar10 >> 0x10);
  local_6._0_2_ = (int)uVar10;
  local_a = FUN_1008_b394((undefined4 *)CONCAT22(uVar8,puVar2));
  local_24._2_2_ = 0;
  local_24._0_2_ = 0;
  local_24 = 0;
  local_18 = *(undefined2 *)((int)param_1 + 0x1c);
  local_16 = *(undefined2 *)((int)param_1 + 0x1e);
  if (iStack_1c == 0 && local_1e == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(local_1e + 4);
  }
  if (iVar6 != 0) {
    puVar1 = (undefined2 *)((int)*param_6 + 0x30);
    local_24 = (*(code *)*puVar1)(0x1008,param_6,param_7,local_1e,iStack_1c);
  }
  local_36 = GETTEXTEXTENT(0x1008,5,0xd95c,0x1008);
  puVar1 = (undefined2 *)((int)*param_6 + 0x38);
  local_e = (*(code *)*puVar1)(0x1190,param_6,param_7,local_a);
  local_32 = FUN_1008_455a((undefined4 *)CONCAT22(param_7,param_6),1);
  local_2e = MULDIV(0x1008,0x22,2);
  local_26 = MULDIV(0x1190,0x22,10);
  local_28 = MULDIV(0x1190,0x22,0x12);
  local_2a = MULDIV(0x1190,0x22,0x18);
  local_2c = MULDIV(0x1190,0x22,0x1c);
  local_30 = MULDIV(0x1190,0x22,0x20);
  FUN_1000_0e00(local_5e,unaff_SS);
  FUN_1000_0e00(local_66,unaff_SS);
  FUN_1000_0e00(local_6e,unaff_SS);
  FUN_1000_3a28(local_5e,unaff_SS,41000);
  FUN_1000_3a28(local_66,unaff_SS,0xa029);
  FUN_1000_3a28(local_6e,unaff_SS,0xa02a);
  local_20 = FUN_1008_c8fc(CONCAT22(local_16,local_18));
  uVar10 = local_a;
  local_3a = CONCAT22(local_3a._2_2_,(undefined2)local_3a);
  if ((param_5 == 0) && (local_3a = CONCAT22(local_3a._2_2_,(undefined2)local_3a), local_20 != 0)) {
    if (local_6._2_2_ == 0 && (int)local_6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)((int)local_6 + 4);
    }
    uVar10 = local_36;
    if (iVar6 != 0) {
      puVar1 = (undefined2 *)((int)*param_6 + 0x30);
      (*(code *)*puVar1)(0x1008,param_6,param_7,(int)local_6,local_6._2_2_);
      uVar10 = local_36;
    }
    local_36._2_2_ = (int)((ulong)uVar10 >> 0x10);
    local_6._2_2_ = local_36._2_2_ * 0x14 + param_2;
    local_42 = 0;
    local_46 = 0xda2e;
    local_44 = 0x1008;
    local_36 = uVar10;
    uVar3 = CREATESOLIDBRUSH(0x1008,0);
    FUN_1008_4d28((int)&local_46,unaff_SS,uVar3);
    local_12 = FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)&local_46,unaff_SS);
    local_56 = local_2e;
    local_54 = param_2;
    local_52 = local_30;
    local_50 = local_6._2_2_;
    local_14 = (int)local_36 / 2;
    local_1a = ((local_30 - local_2e) - local_14) / (int)local_36;
    if (local_20 < local_1a) {
      local_1a = local_20;
    }
    local_6._2_2_ = local_1a * (int)local_36 + local_14;
    INFLATERECT(0x1008,-local_36._2_2_,((local_6._2_2_ - local_30) + local_2e) / 2,&local_56);
    local_56 = local_56 + local_14;
    local_50 = local_50 - local_36._2_2_;
    local_a._2_2_ = (int)((int)local_36 + ((int)local_36 >> 0xf & 7U)) >> 3;
    local_a._0_2_ = 100;
    for (iVar6 = 100; 0 < iVar6; iVar6 = iVar6 + -10) {
      iVar4 = MULDIV(0x1190,100,iVar6);
      local_6._2_2_ = -(iVar4 - local_50);
      RECTANGLE(0x1190,local_6._2_2_ + 1,local_a._2_2_ + local_56,local_6._2_2_,local_56);
      local_4e = local_56 - local_14;
      local_4c = local_6._2_2_;
      local_4a = local_56;
      local_48 = local_50;
      _WSPRINTF(0x1190,local_40);
      local_6._0_2_ = LSTRLEN(0x1190,local_40);
      uVar10 = GETTEXTEXTENT(0x1190,(int)local_6,local_40,unaff_SS);
      local_4c = local_4c - (int)((ulong)uVar10 >> 0x10) / 2;
      local_3a = uVar10;
      uVar8 = LSTRLEN(0x1190,local_40);
      puVar1 = (undefined2 *)((int)*param_6 + 0x68);
      (*(code *)*puVar1)(0x1190,param_6,param_7,0,0,uVar8);
    }
    RECTANGLE(0x1190,local_50,local_56 + 1,local_54,local_56);
    RECTANGLE(0x1190,local_50,local_52,local_50 + -1,local_56);
    iVar6 = ((int)((int)local_36 + ((int)local_36 >> 0xf & 3U)) >> 2) + local_56;
    local_a._0_2_ = 0;
    uVar10 = local_12;
    while( true ) {
      local_12._2_2_ = (int)((ulong)uVar10 >> 0x10);
      local_12._0_2_ = (int)uVar10;
      if (local_1a <= (int)local_a) break;
      local_12 = uVar10;
      iVar4 = FUN_1008_c964(CONCAT22(local_16,local_18),(undefined2 *)CONCAT22(unaff_SS,local_1c0),
                            (int)local_a);
      uVar10 = local_12;
      if (iVar4 != 0) {
        if (local_1bc == 0) {
          local_a._2_2_ = 0;
        }
        else {
          local_a._2_2_ = MULDIV(0x1008,local_1bc,local_1ba);
          uVar10 = local_12;
        }
        local_12._2_2_ = (int)((ulong)uVar10 >> 0x10);
        local_12._0_2_ = (int)uVar10;
        FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)local_12,local_12._2_2_);
        local_12 = uVar10;
        uVar7 = 0x1008;
        FUN_1008_4d92((int)&local_46,unaff_SS);
        iVar4 = ((int)local_a % 5) * 4;
        uVar8 = *(undefined2 *)(iVar4 + 0xb4);
        uVar5 = *(undefined2 *)(iVar4 + 0xb6);
        local_6 = CONCAT22(uVar5,uVar8);
        if (*(int *)(param_6 + 2) == 0) {
          uVar7 = 0x1190;
          local_6 = GETNEARESTCOLOR(0x1008,uVar8,uVar5);
          uVar8 = (undefined2)local_6;
        }
        uVar3 = CREATESOLIDBRUSH(uVar7,uVar8);
        FUN_1008_4d28((int)&local_46,unaff_SS,uVar3);
        uVar10 = FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)&local_46,unaff_SS);
        local_94 = local_50 - local_a._2_2_;
        local_96 = (int)local_36 / 2 + iVar6;
        local_8e = (int)local_36 / 5;
        local_82 = local_8e + iVar6;
        local_90 = local_94 - local_36._2_2_ / 2;
        local_92 = local_96 + local_8e;
        local_88 = local_50 + -1;
        local_8e = local_8e + local_96;
        local_8c = -(local_36._2_2_ / 2 - local_88);
        local_8a = local_96;
        local_86 = iVar6;
        local_84 = local_94;
        local_80 = local_90;
        local_7e = local_92;
        local_7c = local_90;
        local_7a = local_96;
        local_78 = local_94;
        local_12 = uVar10;
        RECTANGLE(0x1008,local_88,local_96,local_94,iVar6);
        iVar4 = FUN_1008_45a0((undefined4 *)CONCAT22(param_7,param_6),2);
        local_6._2_2_ = iVar4;
        FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)local_12,local_12._2_2_);
        FUN_1008_4d92((int)&local_46,unaff_SS);
        uVar3 = CREATESOLIDBRUSH(0x1008,0xc0c0);
        FUN_1008_4d28((int)&local_46,unaff_SS,uVar3);
        uVar10 = FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)&local_46,unaff_SS);
        local_12 = uVar10;
        POLYGON(0x1008,4,&local_86,unaff_SS);
        FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)local_12,local_12._2_2_);
        FUN_1008_4d92((int)&local_46,unaff_SS);
        uVar3 = CREATESOLIDBRUSH(0x1008,0x8080);
        FUN_1008_4d28((int)&local_46,unaff_SS,uVar3);
        uVar10 = FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)&local_46,unaff_SS);
        local_12 = uVar10;
        POLYGON(0x1008,4,&local_96,unaff_SS);
        FUN_1008_45a0((undefined4 *)CONCAT22(param_7,param_6),local_6._2_2_);
        local_4a = (int)local_36 + iVar6;
        local_4c = local_50;
        local_48 = local_50 + local_36._2_2_;
        local_4e = iVar6;
        _WSPRINTF(0x1008,local_3c);
        uVar8 = LSTRLEN(0x1190,local_3c);
        puVar1 = (undefined2 *)((int)*param_6 + 0x68);
        (*(code *)*puVar1)(0x1190,param_6,param_7,0,0,uVar8);
        uVar10 = local_12;
      }
      iVar6 = iVar6 + (int)local_36;
      local_a._0_2_ = (int)local_a + 1;
    }
    FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)local_12,local_12._2_2_);
    local_12 = uVar10;
    param_2 = param_2 + local_36._2_2_ * 0x14;
    FUN_1008_4dba(&local_46,unaff_SS);
    uVar10 = CONCAT22(local_a._2_2_,(int)local_a);
  }
  local_a._2_2_ = (int)((ulong)uVar10 >> 0x10);
  uVar8 = 0x1008;
  if (iStack_1c == 0 && local_1e == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(local_1e + 4);
  }
  if (iVar6 != 0) {
    puVar1 = (undefined2 *)((int)*param_6 + 0x30);
    local_a = uVar10;
    (*(code *)*puVar1)(0x1008,param_6,param_7,local_1e,iStack_1c);
  }
  iVar6 = param_4 + -0x14;
  if (local_20 < param_4 + -0x14) {
    iVar6 = local_20;
  }
  local_a._0_2_ = param_5 + -0x14;
  if ((int)local_a < 0) {
    local_a._0_2_ = 0;
  }
  local_6 = CONCAT22(param_2,(int)local_6);
  uVar10 = local_36;
  while( true ) {
    local_36 = uVar10;
    if (iVar6 <= (int)local_a) break;
    uVar8 = 0x1008;
    iVar4 = FUN_1008_c964(CONCAT22(local_16,local_18),(undefined2 *)CONCAT22(unaff_SS,local_1c0),
                          (int)local_a);
    uVar10 = local_36;
    if (iVar4 != 0) {
      _WSPRINTF(0x1008,local_b4);
      _WSPRINTF(0x1190,local_d2);
      _WSPRINTF(0x1190,local_f0);
      local_70 = local_36._2_2_ + param_2;
      local_76 = local_2e;
      local_72 = local_26;
      local_74 = param_2;
      uVar8 = LSTRLEN(0x1190,local_150);
      iVar4 = (int)*param_6;
      (*(code *)*(undefined2 *)(iVar4 + 0x68))(0x1190,param_6,param_7,0,0,uVar8);
      local_76 = local_26;
      local_72 = local_28;
      uVar8 = LSTRLEN(0x1190,local_190);
      (*(code *)*(undefined2 *)(iVar4 + 0x68))(0x1190,param_6,param_7,0,0,uVar8);
      local_76 = local_28;
      local_72 = local_2a;
      uVar8 = LSTRLEN(0x1190,local_b4);
      (*(code *)*(undefined2 *)(iVar4 + 0x68))(0x1190,param_6,param_7,0,0,uVar8);
      local_76 = local_2a;
      local_72 = local_2c;
      uVar8 = LSTRLEN(0x1190,local_d2);
      (*(code *)*(undefined2 *)(iVar4 + 0x68))(0x1190,param_6,param_7,0,0,uVar8);
      local_76 = local_2c;
      local_72 = local_30;
      uVar8 = 0x1190;
      uVar5 = LSTRLEN(0x1190,local_f0);
      (*(code *)*(undefined2 *)(iVar4 + 0x68))(0x1190,param_6,param_7,0,0,uVar5);
      uVar10 = local_36;
    }
    local_36._2_2_ = (int)((ulong)uVar10 >> 0x10);
    param_2 = param_2 + local_36._2_2_;
    local_a._0_2_ = (int)local_a + 1;
  }
  if (local_24 != 0) {
    puVar1 = (undefined2 *)((int)*param_6 + 0x30);
    (*(code *)*puVar1)(uVar8,param_6,param_7,local_24);
  }
  puVar1 = (undefined2 *)((int)*param_6 + 0x38);
  (*(code *)*puVar1)(uVar8,param_6,param_7,local_e);
  FUN_1008_455a((undefined4 *)CONCAT22(param_7,param_6),local_32);
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_6e));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_66));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_5e));
  return;
}



/* ==== FUN_1008_d688 @ 1008:d688 ==== 
 * signature: undefined __stdcall16far FUN_1008_d688(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:d688-1008:d69f
 */

void __stdcall16far
FUN_1008_d688(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  FUN_1008_1732(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_1008_d6a0 @ 1008:d6a0 ==== 
 * signature: undefined __stdcall16far FUN_1008_d6a0(undefined4 param_1, undefined4 * param_2)
 * body: 1008:d6a0-1008:d711
 */

void __stdcall16far FUN_1008_d6a0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_DX;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  iVar2 = FUN_1008_c8fc(CONCAT22(*(undefined2 *)(iVar4 + 0x1e),*(undefined2 *)(iVar4 + 0x1c)));
  GETTEXTEXTENT(0x1008,1,0xd96c,0x1008);
  iVar3 = GETDEVICECAPS(0x1190,10);
  iVar3 = ((iVar3 * 10) / 0xb) / extraout_DX;
  *(int *)(iVar4 + 0x36) = iVar3;
  uVar1 = *(undefined4 *)((int)*param_2 + 0x28);
  *(int *)((int)uVar1 + 0x16) = (iVar3 + iVar2 + 0x13) / iVar3;
  return;
}



/* ==== FUN_1008_d712 @ 1008:d712 ==== 
 * signature: undefined __stdcall16far FUN_1008_d712(void)
 * body: 1008:d712-1008:d714
 */

void __stdcall16far FUN_1008_d712(void)

{
  return;
}



/* ==== FUN_1008_d716 @ 1008:d716 ==== 
 * signature: undefined __stdcall16far FUN_1008_d716(undefined4 param_1, undefined4 param_2, int param_3, undefined2 param_4)
 * body: 1008:d716-1008:d77d
 */

void __stdcall16far
FUN_1008_d716(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)((*(int *)((int)param_2 + 8) + -1) * *(int *)((int)param_1 + 0x36));
  iVar2 = (int)puVar1 + *(int *)((int)param_1 + 0x36);
  iVar3 = GETDEVICECAPS(unaff_CS,8);
  uVar5 = *(undefined2 *)(param_3 + 6);
  iVar4 = GETDEVICECAPS();
  FUN_1008_cdd4(param_1,iVar4 / 0x16,uVar5,iVar3,iVar2,puVar1,param_3);
  return;
}



/* ==== FUN_1008_d77e @ 1008:d77e ==== 
 * signature: undefined __stdcall16far FUN_1008_d77e(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:d77e-1008:d7c7
 */

void __stdcall16far FUN_1008_d77e(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  FUN_1008_7864(param_1,param_2);
  FUN_1008_d7c8(param_1,param_2,param_3,param_4);
  INVALIDATERECT(0x1008,1,0,0,*(undefined2 *)(param_1 + 5));
  return;
}



/* ==== FUN_1008_d7c8 @ 1008:d7c8 ==== 
 * signature: undefined __stdcall16far FUN_1008_d7c8(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:d7c8-1008:d8fc
 */

void __stdcall16far FUN_1008_d7c8(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  undefined4 local_16;
  int local_12;
  int local_10;
  undefined4 local_e;
  long local_a;
  undefined4 *local_6;
  
  local_10 = FUN_1008_c8fc(CONCAT22(*(undefined2 *)((int)param_1 + 0x1e),
                                    *(undefined2 *)(param_1 + 7)));
  local_10 = local_10 + 0x14;
  uVar2 = GETDC(0x1008);
  local_6 = (undefined4 *)FUN_1008_406c(uVar2);
  local_e._2_2_ = 0;
  local_e._0_2_ = 0;
  iVar6 = 1;
  iVar5 = 0;
  puVar4 = FUN_1000_237e((int)param_1,param_2);
  local_a = FUN_1008_b35c((int)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),iVar5,iVar6);
  uVar3 = (undefined2)((ulong)local_a >> 0x10);
  if (local_a == 0) {
    local_12 = 0;
  }
  else {
    local_12 = *(int *)((int)local_a + 4);
  }
  if (local_12 != 0) {
    puVar1 = (undefined2 *)((int)*local_6 + 0x30);
    local_e = (*(code *)*puVar1)(0x1008,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),
                                 (int)local_a,uVar3);
  }
  local_16 = GETTEXTEXTENT(0x1008,10,0xd96e,0x1008);
  local_1c = (int)((ulong)local_16 >> 0x10);
  local_1a = (int)local_16 * 4;
  if (local_1a < param_4) {
    local_1a = param_4;
  }
  local_18 = local_10 * local_1c;
  local_1e = (int)(local_1a + (local_1a >> 0xf & 3U)) >> 2;
  if (local_1c < param_3) {
    local_1c = param_3;
  }
  local_1c = local_1c / 2;
  if (local_e != 0) {
    puVar1 = (undefined2 *)((int)*local_6 + 0x30);
    (*(code *)*puVar1)();
  }
  RELEASEDC(0x1190,*(undefined2 *)((undefined4 *)local_6 + 1));
  FUN_1008_75d4((undefined4 *)CONCAT22(param_2,param_1),(undefined2 *)CONCAT22(unaff_SS,&local_16),
                (int *)CONCAT22(unaff_SS,&local_1e),local_1a,local_18,1);
  return;
}



/* ==== FUN_1008_d8fe @ 1008:d8fe ==== 
 * signature: undefined __cdecl16far FUN_1008_d8fe(void)
 * body: 1008:d8fe-1008:d903
 */

void __cdecl16far FUN_1008_d8fe(void)

{
  FUN_1008_cce8();
  return;
}



/* ==== FUN_1008_d904 @ 1008:d904 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_d904(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:d904-1008:d92f
 */

undefined2 * __stdcall16far FUN_1008_d904(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_4dba(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_d930 @ 1008:d930 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_d930(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:d930-1008:d95b
 */

undefined2 * __stdcall16far FUN_1008_d930(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1008_cd30(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== FUN_1008_da42 @ 1008:da42 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_da42(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:da42-1008:da79
 */

undefined2 * __stdcall16far
FUN_1008_da42(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_34f0((undefined2 *)param_1,param_1._2_2_,param_2,param_3,param_4);
  *param_1 = 0xdc76;
  ((undefined2 *)param_1)[1] = 0x1008;
  ((undefined2 *)param_1)[0x14] = 1;
  ((undefined2 *)param_1)[0x15] = 1;
  return param_1;
}



/* ==== FUN_1008_da7a @ 1008:da7a ==== 
 * signature: undefined2 __stdcall16far FUN_1008_da7a(void)
 * body: 1008:da7a-1008:da7f
 */

undefined2 __stdcall16far FUN_1008_da7a(void)

{
  return 200;
}



/* ==== FUN_1008_da80 @ 1008:da80 ==== 
 * signature: undefined __cdecl16far FUN_1008_da80(int param_1, int * param_2, int * param_3, undefined2 param_4, int param_5, undefined2 param_6, int param_7, undefined2 param_8, int param_9, undefined2 param_10, int param_11)
 * body: 1008:da80-1008:dadb
 */

void __cdecl16far
FUN_1008_da80(int param_1,int *param_2,int *param_3,undefined2 param_4,int param_5,
             undefined2 param_6,int param_7,undefined2 param_8,int param_9,undefined2 param_10,
             int param_11)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_7 - param_5;
  iVar2 = iVar1 + -6;
  if (param_11 - param_9 < iVar1 + -6) {
    iVar2 = param_11 - param_9;
  }
  *param_3 = iVar2;
  if (param_1 == 0) {
    *param_2 = 0;
    return;
  }
  if (param_1 == 1) {
    *param_2 = (iVar1 - iVar2) / 2;
    return;
  }
  if (param_1 != 2) {
    return;
  }
  *param_2 = iVar1 - iVar2;
  return;
}



/* ==== FUN_1008_dadc @ 1008:dadc ==== 
 * signature: undefined __cdecl16far FUN_1008_dadc(int param_1, int * param_2, int * param_3, int param_4, undefined2 param_5, int param_6, undefined2 param_7, int param_8, undefined2 param_9, int param_10)
 * body: 1008:dadc-1008:db37
 */

void __cdecl16far
FUN_1008_dadc(int param_1,int *param_2,int *param_3,int param_4,undefined2 param_5,int param_6,
             undefined2 param_7,int param_8,undefined2 param_9,int param_10)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_6 - param_4;
  iVar2 = iVar1 + -6;
  if (param_10 - param_8 < iVar1 + -6) {
    iVar2 = param_10 - param_8;
  }
  *param_3 = iVar2;
  if (param_1 == 0) {
    *param_2 = 0;
    return;
  }
  if (param_1 == 1) {
    *param_2 = (iVar1 - iVar2) / 2;
    return;
  }
  if (param_1 != 2) {
    return;
  }
  *param_2 = iVar1 - iVar2;
  return;
}



/* ==== FUN_1008_db38 @ 1008:db38 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_db38(undefined4 * param_1)
 * body: 1008:db38-1008:dc48
 */

undefined2 __stdcall16far FUN_1008_db38(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  int iStack_4;
  
  FUN_1000_36d2((undefined4 *)param_1,param_1._2_2_);
  local_6 = *(int *)((undefined4 *)param_1 + 9);
  iStack_4 = *(int *)((int)(undefined4 *)param_1 + 0x26);
  if (iStack_4 == 0 && local_6 == 0) {
    uVar1 = GETPARENT(0x1000,*(undefined2 *)((undefined4 *)param_1 + 5));
    uVar3 = FUN_1000_1572(uVar1);
    iStack_4 = (int)((ulong)uVar3 >> 0x10);
    local_6 = (int)uVar3;
  }
  uVar5 = *(undefined2 *)(local_6 + 0x14);
  GETWINDOWRECT(0x1000,&local_18,unaff_SS);
  uVar4 = *(undefined2 *)((undefined4 *)param_1 + 5);
  GETWINDOWRECT(0x1190,&local_20,unaff_SS);
  FUN_1008_dadc(*(int *)((int)(undefined4 *)param_1 + 0x2a),(int *)CONCAT22(unaff_SS,&local_a),
                (int *)CONCAT22(unaff_SS,&local_e),local_18,local_16,local_14,local_12,local_20,
                local_1e,local_1c);
  FUN_1008_da80(*(int *)((undefined4 *)param_1 + 10),(int *)CONCAT22(unaff_SS,&local_c),
                (int *)CONCAT22(unaff_SS,&local_10),local_18,local_16,local_14,local_12,local_20,
                local_1e,local_1c,local_1a);
  if (param_1 == (undefined4 *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = *(undefined2 *)((undefined4 *)param_1 + 5);
  }
  iVar2 = ISCHILD(0x1008,local_8,*(undefined2 *)(local_6 + 0x14),uVar4,uVar5);
  if (iVar2 == 0) {
    local_a = local_a + local_18;
    local_c = local_c + local_16;
  }
  MOVEWINDOW(0x1190,0,local_10,local_e,local_c,local_a);
  return 1;
}



/* ==== FUN_1008_dc4a @ 1008:dc4a ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_dc4a(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:dc4a-1008:dc75
 */

undefined2 * __stdcall16far FUN_1008_dc4a(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_33ec(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}



/* ==== KERNEL::FATALEXIT @ 1190:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 1190:0000-1190:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 1190:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 1190:0004-1190:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALALLOC @ 1190:0008 ==== 
 * signature: undefined GLOBALALLOC(void)
 * body: 1190:0008-1190:000b
 * thunk to: KERNEL::GLOBALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1190:000c ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1190:000c-1190:000f
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFREE @ 1190:0010 ==== 
 * signature: undefined GLOBALFREE(void)
 * body: 1190:0010-1190:0013
 * thunk to: KERNEL::GLOBALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLOCK @ 1190:0014 ==== 
 * signature: undefined GLOBALLOCK(void)
 * body: 1190:0014-1190:0017
 * thunk to: KERNEL::GLOBALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 1190:0018 ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 1190:0018-1190:001b
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 1190:001c ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 1190:001c-1190:001f
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 1190:0020 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 1190:0020-1190:0023
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WAITEVENT @ 1190:0024 ==== 
 * signature: undefined WAITEVENT(void)
 * body: 1190:0024-1190:0027
 * thunk to: KERNEL::WAITEVENT
 */

/* WARNING: Control flow encountered bad instruction data */

void WAITEVENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETCURRENTTASK @ 1190:0028 ==== 
 * signature: undefined GETCURRENTTASK(void)
 * body: 1190:0028-1190:002b
 * thunk to: KERNEL::GETCURRENTTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCURRENTTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEHANDLE @ 1190:002c ==== 
 * signature: undefined GETMODULEHANDLE(void)
 * body: 1190:002c-1190:002f
 * thunk to: KERNEL::GETMODULEHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEFILENAME @ 1190:0030 ==== 
 * signature: undefined GETMODULEFILENAME(void)
 * body: 1190:0030-1190:0033
 * thunk to: KERNEL::GETMODULEFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROCADDRESS @ 1190:0034 ==== 
 * signature: undefined GETPROCADDRESS(void)
 * body: 1190:0034-1190:0037
 * thunk to: KERNEL::GETPROCADDRESS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROCADDRESS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::CATCH @ 1190:0038 ==== 
 * signature: undefined CATCH(void)
 * body: 1190:0038-1190:003b
 * thunk to: KERNEL::CATCH
 */

/* WARNING: Control flow encountered bad instruction data */

void CATCH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::THROW @ 1190:003c ==== 
 * signature: undefined THROW(void)
 * body: 1190:003c-1190:003f
 * thunk to: KERNEL::THROW
 */

/* WARNING: Control flow encountered bad instruction data */

void THROW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FINDRESOURCE @ 1190:0040 ==== 
 * signature: undefined FINDRESOURCE(void)
 * body: 1190:0040-1190:0043
 * thunk to: KERNEL::FINDRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FINDRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADRESOURCE @ 1190:0044 ==== 
 * signature: undefined LOADRESOURCE(void)
 * body: 1190:0044-1190:0047
 * thunk to: KERNEL::LOADRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKRESOURCE @ 1190:0048 ==== 
 * signature: undefined LOCKRESOURCE(void)
 * body: 1190:0048-1190:004b
 * thunk to: KERNEL::LOCKRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREERESOURCE @ 1190:004c ==== 
 * signature: undefined FREERESOURCE(void)
 * body: 1190:004c-1190:004f
 * thunk to: KERNEL::FREERESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FREERESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::OPENFILE @ 1190:0050 ==== 
 * signature: undefined OPENFILE(void)
 * body: 1190:0050-1190:0053
 * thunk to: KERNEL::OPENFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void OPENFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCPY @ 1190:0054 ==== 
 * signature: undefined LSTRCPY(void)
 * body: 1190:0054-1190:0057
 * thunk to: KERNEL::LSTRCPY
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCPY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCAT @ 1190:0058 ==== 
 * signature: undefined LSTRCAT(void)
 * body: 1190:0058-1190:005b
 * thunk to: KERNEL::LSTRCAT
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRLEN @ 1190:005c ==== 
 * signature: undefined LSTRLEN(void)
 * body: 1190:005c-1190:005f
 * thunk to: KERNEL::LSTRLEN
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRLEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 1190:0060 ==== 
 * signature: undefined INITTASK(void)
 * body: 1190:0060-1190:0063
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 1190:0064 ==== 
 * signature: undefined DOS3CALL(void)
 * body: 1190:0064-1190:0067
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETERRORMODE @ 1190:0068 ==== 
 * signature: undefined SETERRORMODE(void)
 * body: 1190:0068-1190:006b
 * thunk to: KERNEL::SETERRORMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETERRORMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHINCR @ 1190:006c ==== 
 * signature: undefined __AHINCR(void)
 * body: 1190:006c-1190:006f
 * thunk to: KERNEL::__AHINCR
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHINCR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPRIVATEPROFILESTRING @ 1190:0070 ==== 
 * signature: undefined GETPRIVATEPROFILESTRING(void)
 * body: 1190:0070-1190:0073
 * thunk to: KERNEL::GETPRIVATEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPRIVATEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WRITEPRIVATEPROFILESTRING @ 1190:0074 ==== 
 * signature: undefined WRITEPRIVATEPROFILESTRING(void)
 * body: 1190:0074-1190:0077
 * thunk to: KERNEL::WRITEPRIVATEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void WRITEPRIVATEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 1190:0078 ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 1190:0078-1190:007b
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 1190:007c ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 1190:007c-1190:007f
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 1190:0080 ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 1190:0080-1190:0083
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ISDBCSLEADBYTE @ 1190:0084 ==== 
 * signature: undefined ISDBCSLEADBYTE(void)
 * body: 1190:0084-1190:0087
 * thunk to: KERNEL::ISDBCSLEADBYTE
 */

/* WARNING: Control flow encountered bad instruction data */

void ISDBCSLEADBYTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBKCOLOR @ 1190:0088 ==== 
 * signature: undefined SETBKCOLOR(void)
 * body: 1190:0088-1190:008b
 * thunk to: GDI::SETBKCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBKCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBKMODE @ 1190:008c ==== 
 * signature: undefined SETBKMODE(void)
 * body: 1190:008c-1190:008f
 * thunk to: GDI::SETBKMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBKMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETMAPMODE @ 1190:0090 ==== 
 * signature: undefined SETMAPMODE(void)
 * body: 1190:0090-1190:0093
 * thunk to: GDI::SETMAPMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETMAPMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETROP2 @ 1190:0094 ==== 
 * signature: undefined SETROP2(void)
 * body: 1190:0094-1190:0097
 * thunk to: GDI::SETROP2
 */

/* WARNING: Control flow encountered bad instruction data */

void SETROP2(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETPOLYFILLMODE @ 1190:0098 ==== 
 * signature: undefined SETPOLYFILLMODE(void)
 * body: 1190:0098-1190:009b
 * thunk to: GDI::SETPOLYFILLMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETPOLYFILLMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETSTRETCHBLTMODE @ 1190:009c ==== 
 * signature: undefined SETSTRETCHBLTMODE(void)
 * body: 1190:009c-1190:009f
 * thunk to: GDI::SETSTRETCHBLTMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSTRETCHBLTMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETTEXTCOLOR @ 1190:00a0 ==== 
 * signature: undefined SETTEXTCOLOR(void)
 * body: 1190:00a0-1190:00a3
 * thunk to: GDI::SETTEXTCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTEXTCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETWINDOWORG @ 1190:00a4 ==== 
 * signature: undefined SETWINDOWORG(void)
 * body: 1190:00a4-1190:00a7
 * thunk to: GDI::SETWINDOWORG
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWORG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETWINDOWEXT @ 1190:00a8 ==== 
 * signature: undefined SETWINDOWEXT(void)
 * body: 1190:00a8-1190:00ab
 * thunk to: GDI::SETWINDOWEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETVIEWPORTORG @ 1190:00ac ==== 
 * signature: undefined SETVIEWPORTORG(void)
 * body: 1190:00ac-1190:00af
 * thunk to: GDI::SETVIEWPORTORG
 */

/* WARNING: Control flow encountered bad instruction data */

void SETVIEWPORTORG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETVIEWPORTEXT @ 1190:00b0 ==== 
 * signature: undefined SETVIEWPORTEXT(void)
 * body: 1190:00b0-1190:00b3
 * thunk to: GDI::SETVIEWPORTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETVIEWPORTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SCALEWINDOWEXT @ 1190:00b4 ==== 
 * signature: undefined SCALEWINDOWEXT(void)
 * body: 1190:00b4-1190:00b7
 * thunk to: GDI::SCALEWINDOWEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SCALEWINDOWEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::OFFSETVIEWPORTORG @ 1190:00b8 ==== 
 * signature: undefined OFFSETVIEWPORTORG(void)
 * body: 1190:00b8-1190:00bb
 * thunk to: GDI::OFFSETVIEWPORTORG
 */

/* WARNING: Control flow encountered bad instruction data */

void OFFSETVIEWPORTORG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SCALEVIEWPORTEXT @ 1190:00bc ==== 
 * signature: undefined SCALEVIEWPORTEXT(void)
 * body: 1190:00bc-1190:00bf
 * thunk to: GDI::SCALEVIEWPORTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SCALEVIEWPORTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::LINETO @ 1190:00c0 ==== 
 * signature: undefined LINETO(void)
 * body: 1190:00c0-1190:00c3
 * thunk to: GDI::LINETO
 */

/* WARNING: Control flow encountered bad instruction data */

void LINETO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::MOVETO @ 1190:00c4 ==== 
 * signature: undefined MOVETO(void)
 * body: 1190:00c4-1190:00c7
 * thunk to: GDI::MOVETO
 */

/* WARNING: Control flow encountered bad instruction data */

void MOVETO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::INTERSECTCLIPRECT @ 1190:00c8 ==== 
 * signature: undefined INTERSECTCLIPRECT(void)
 * body: 1190:00c8-1190:00cb
 * thunk to: GDI::INTERSECTCLIPRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INTERSECTCLIPRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::RECTANGLE @ 1190:00cc ==== 
 * signature: undefined RECTANGLE(void)
 * body: 1190:00cc-1190:00cf
 * thunk to: GDI::RECTANGLE
 */

/* WARNING: Control flow encountered bad instruction data */

void RECTANGLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PATBLT @ 1190:00d0 ==== 
 * signature: undefined PATBLT(void)
 * body: 1190:00d0-1190:00d3
 * thunk to: GDI::PATBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void PATBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SAVEDC @ 1190:00d4 ==== 
 * signature: undefined SAVEDC(void)
 * body: 1190:00d4-1190:00d7
 * thunk to: GDI::SAVEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void SAVEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::TEXTOUT @ 1190:00d8 ==== 
 * signature: undefined TEXTOUT(void)
 * body: 1190:00d8-1190:00db
 * thunk to: GDI::TEXTOUT
 */

/* WARNING: Control flow encountered bad instruction data */

void TEXTOUT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::POLYGON @ 1190:00dc ==== 
 * signature: undefined POLYGON(void)
 * body: 1190:00dc-1190:00df
 * thunk to: GDI::POLYGON
 */

/* WARNING: Control flow encountered bad instruction data */

void POLYGON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ESCAPE @ 1190:00e0 ==== 
 * signature: undefined ESCAPE(void)
 * body: 1190:00e0-1190:00e3
 * thunk to: GDI::ESCAPE
 */

/* WARNING: Control flow encountered bad instruction data */

void ESCAPE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::RESTOREDC @ 1190:00e4 ==== 
 * signature: undefined RESTOREDC(void)
 * body: 1190:00e4-1190:00e7
 * thunk to: GDI::RESTOREDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RESTOREDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTOBJECT @ 1190:00e8 ==== 
 * signature: undefined SELECTOBJECT(void)
 * body: 1190:00e8-1190:00eb
 * thunk to: GDI::SELECTOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEBITMAP @ 1190:00ec ==== 
 * signature: undefined CREATEBITMAP(void)
 * body: 1190:00ec-1190:00ef
 * thunk to: GDI::CREATEBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEDC @ 1190:00f0 ==== 
 * signature: undefined CREATEDC(void)
 * body: 1190:00f0-1190:00f3
 * thunk to: GDI::CREATEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEFONTINDIRECT @ 1190:00f4 ==== 
 * signature: undefined CREATEFONTINDIRECT(void)
 * body: 1190:00f4-1190:00f7
 * thunk to: GDI::CREATEFONTINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEFONTINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPEN @ 1190:00f8 ==== 
 * signature: undefined CREATEPEN(void)
 * body: 1190:00f8-1190:00fb
 * thunk to: GDI::CREATEPEN
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATESOLIDBRUSH @ 1190:00fc ==== 
 * signature: undefined CREATESOLIDBRUSH(void)
 * body: 1190:00fc-1190:00ff
 * thunk to: GDI::CREATESOLIDBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATESOLIDBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DPTOLP @ 1190:0100 ==== 
 * signature: undefined DPTOLP(void)
 * body: 1190:0100-1190:0103
 * thunk to: GDI::DPTOLP
 */

/* WARNING: Control flow encountered bad instruction data */

void DPTOLP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEDC @ 1190:0104 ==== 
 * signature: undefined DELETEDC(void)
 * body: 1190:0104-1190:0107
 * thunk to: GDI::DELETEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEOBJECT @ 1190:0108 ==== 
 * signature: undefined DELETEOBJECT(void)
 * body: 1190:0108-1190:010b
 * thunk to: GDI::DELETEOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETBKCOLOR @ 1190:010c ==== 
 * signature: undefined GETBKCOLOR(void)
 * body: 1190:010c-1190:010f
 * thunk to: GDI::GETBKCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETBKCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETBKMODE @ 1190:0110 ==== 
 * signature: undefined GETBKMODE(void)
 * body: 1190:0110-1190:0113
 * thunk to: GDI::GETBKMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETBKMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETCLIPBOX @ 1190:0114 ==== 
 * signature: undefined GETCLIPBOX(void)
 * body: 1190:0114-1190:0117
 * thunk to: GDI::GETCLIPBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIPBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETCURRENTPOSITION @ 1190:0118 ==== 
 * signature: undefined GETCURRENTPOSITION(void)
 * body: 1190:0118-1190:011b
 * thunk to: GDI::GETCURRENTPOSITION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCURRENTPOSITION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETDEVICECAPS @ 1190:011c ==== 
 * signature: undefined GETDEVICECAPS(void)
 * body: 1190:011c-1190:011f
 * thunk to: GDI::GETDEVICECAPS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDEVICECAPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETOBJECT @ 1190:0120 ==== 
 * signature: undefined GETOBJECT(void)
 * body: 1190:0120-1190:0123
 * thunk to: GDI::GETOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETPOLYFILLMODE @ 1190:0124 ==== 
 * signature: undefined GETPOLYFILLMODE(void)
 * body: 1190:0124-1190:0127
 * thunk to: GDI::GETPOLYFILLMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPOLYFILLMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETROP2 @ 1190:0128 ==== 
 * signature: undefined GETROP2(void)
 * body: 1190:0128-1190:012b
 * thunk to: GDI::GETROP2
 */

/* WARNING: Control flow encountered bad instruction data */

void GETROP2(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSTOCKOBJECT @ 1190:012c ==== 
 * signature: undefined GETSTOCKOBJECT(void)
 * body: 1190:012c-1190:012f
 * thunk to: GDI::GETSTOCKOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSTOCKOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSTRETCHBLTMODE @ 1190:0130 ==== 
 * signature: undefined GETSTRETCHBLTMODE(void)
 * body: 1190:0130-1190:0133
 * thunk to: GDI::GETSTRETCHBLTMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSTRETCHBLTMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTCOLOR @ 1190:0134 ==== 
 * signature: undefined GETTEXTCOLOR(void)
 * body: 1190:0134-1190:0137
 * thunk to: GDI::GETTEXTCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTEXTENT @ 1190:0138 ==== 
 * signature: undefined GETTEXTEXTENT(void)
 * body: 1190:0138-1190:013b
 * thunk to: GDI::GETTEXTEXTENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTEXTENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTFACE @ 1190:013c ==== 
 * signature: undefined GETTEXTFACE(void)
 * body: 1190:013c-1190:013f
 * thunk to: GDI::GETTEXTFACE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTFACE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTMETRICS @ 1190:0140 ==== 
 * signature: undefined GETTEXTMETRICS(void)
 * body: 1190:0140-1190:0143
 * thunk to: GDI::GETTEXTMETRICS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTMETRICS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETVIEWPORTEXT @ 1190:0144 ==== 
 * signature: undefined GETVIEWPORTEXT(void)
 * body: 1190:0144-1190:0147
 * thunk to: GDI::GETVIEWPORTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVIEWPORTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETVIEWPORTORG @ 1190:0148 ==== 
 * signature: undefined GETVIEWPORTORG(void)
 * body: 1190:0148-1190:014b
 * thunk to: GDI::GETVIEWPORTORG
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVIEWPORTORG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETWINDOWEXT @ 1190:014c ==== 
 * signature: undefined GETWINDOWEXT(void)
 * body: 1190:014c-1190:014f
 * thunk to: GDI::GETWINDOWEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETWINDOWORG @ 1190:0150 ==== 
 * signature: undefined GETWINDOWORG(void)
 * body: 1190:0150-1190:0153
 * thunk to: GDI::GETWINDOWORG
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWORG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::LPTODP @ 1190:0154 ==== 
 * signature: undefined LPTODP(void)
 * body: 1190:0154-1190:0157
 * thunk to: GDI::LPTODP
 */

/* WARNING: Control flow encountered bad instruction data */

void LPTODP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PTVISIBLE @ 1190:0158 ==== 
 * signature: undefined PTVISIBLE(void)
 * body: 1190:0158-1190:015b
 * thunk to: GDI::PTVISIBLE
 */

/* WARNING: Control flow encountered bad instruction data */

void PTVISIBLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::RECTVISIBLE @ 1190:015c ==== 
 * signature: undefined RECTVISIBLE(void)
 * body: 1190:015c-1190:015f
 * thunk to: GDI::RECTVISIBLE
 */

/* WARNING: Control flow encountered bad instruction data */

void RECTVISIBLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::MULDIV @ 1190:0160 ==== 
 * signature: undefined MULDIV(void)
 * body: 1190:0160-1190:0163
 * thunk to: GDI::MULDIV
 */

/* WARNING: Control flow encountered bad instruction data */

void MULDIV(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETNEARESTCOLOR @ 1190:0164 ==== 
 * signature: undefined GETNEARESTCOLOR(void)
 * body: 1190:0164-1190:0167
 * thunk to: GDI::GETNEARESTCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETNEARESTCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTALIGN @ 1190:0168 ==== 
 * signature: undefined GETTEXTALIGN(void)
 * body: 1190:0168-1190:016b
 * thunk to: GDI::GETTEXTALIGN
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTALIGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETTEXTALIGN @ 1190:016c ==== 
 * signature: undefined SETTEXTALIGN(void)
 * body: 1190:016c-1190:016f
 * thunk to: GDI::SETTEXTALIGN
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTEXTALIGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETCHARWIDTH @ 1190:0170 ==== 
 * signature: undefined GETCHARWIDTH(void)
 * body: 1190:0170-1190:0173
 * thunk to: GDI::GETCHARWIDTH
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCHARWIDTH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::EXTTEXTOUT @ 1190:0174 ==== 
 * signature: undefined EXTTEXTOUT(void)
 * body: 1190:0174-1190:0177
 * thunk to: GDI::EXTTEXTOUT
 */

/* WARNING: Control flow encountered bad instruction data */

void EXTTEXTOUT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::STARTDOC @ 1190:0178 ==== 
 * signature: undefined STARTDOC(void)
 * body: 1190:0178-1190:017b
 * thunk to: GDI::STARTDOC
 */

/* WARNING: Control flow encountered bad instruction data */

void STARTDOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ENDDOC @ 1190:017c ==== 
 * signature: undefined ENDDOC(void)
 * body: 1190:017c-1190:017f
 * thunk to: GDI::ENDDOC
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDDOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::STARTPAGE @ 1190:0180 ==== 
 * signature: undefined STARTPAGE(void)
 * body: 1190:0180-1190:0183
 * thunk to: GDI::STARTPAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void STARTPAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ENDPAGE @ 1190:0184 ==== 
 * signature: undefined ENDPAGE(void)
 * body: 1190:0184-1190:0187
 * thunk to: GDI::ENDPAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDPAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETABORTPROC @ 1190:0188 ==== 
 * signature: undefined SETABORTPROC(void)
 * body: 1190:0188-1190:018b
 * thunk to: GDI::SETABORTPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void SETABORTPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MESSAGEBOX @ 1190:018c ==== 
 * signature: undefined MESSAGEBOX(void)
 * body: 1190:018c-1190:018f
 * thunk to: USER::MESSAGEBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void MESSAGEBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INITAPP @ 1190:0190 ==== 
 * signature: undefined INITAPP(void)
 * body: 1190:0190-1190:0193
 * thunk to: USER::INITAPP
 */

/* WARNING: Control flow encountered bad instruction data */

void INITAPP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTQUITMESSAGE @ 1190:0194 ==== 
 * signature: undefined POSTQUITMESSAGE(void)
 * body: 1190:0194-1190:0197
 * thunk to: USER::POSTQUITMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTQUITMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCURSORPOS @ 1190:0198 ==== 
 * signature: undefined GETCURSORPOS(void)
 * body: 1190:0198-1190:019b
 * thunk to: USER::GETCURSORPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCURSORPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::RELEASECAPTURE @ 1190:019c ==== 
 * signature: undefined RELEASECAPTURE(void)
 * body: 1190:019c-1190:019f
 * thunk to: USER::RELEASECAPTURE
 */

/* WARNING: Control flow encountered bad instruction data */

void RELEASECAPTURE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETFOCUS @ 1190:01a0 ==== 
 * signature: undefined SETFOCUS(void)
 * body: 1190:01a0-1190:01a3
 * thunk to: USER::SETFOCUS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETFOCUS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETFOCUS @ 1190:01a4 ==== 
 * signature: undefined GETFOCUS(void)
 * body: 1190:01a4-1190:01a7
 * thunk to: USER::GETFOCUS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETFOCUS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SCREENTOCLIENT @ 1190:01a8 ==== 
 * signature: undefined SCREENTOCLIENT(void)
 * body: 1190:01a8-1190:01ab
 * thunk to: USER::SCREENTOCLIENT
 */

/* WARNING: Control flow encountered bad instruction data */

void SCREENTOCLIENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISICONIC @ 1190:01ac ==== 
 * signature: undefined ISICONIC(void)
 * body: 1190:01ac-1190:01af
 * thunk to: USER::ISICONIC
 */

/* WARNING: Control flow encountered bad instruction data */

void ISICONIC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWRECT @ 1190:01b0 ==== 
 * signature: undefined GETWINDOWRECT(void)
 * body: 1190:01b0-1190:01b3
 * thunk to: USER::GETWINDOWRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIENTRECT @ 1190:01b4 ==== 
 * signature: undefined GETCLIENTRECT(void)
 * body: 1190:01b4-1190:01b7
 * thunk to: USER::GETCLIENTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIENTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENABLEWINDOW @ 1190:01b8 ==== 
 * signature: undefined ENABLEWINDOW(void)
 * body: 1190:01b8-1190:01bb
 * thunk to: USER::ENABLEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void ENABLEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISWINDOWENABLED @ 1190:01bc ==== 
 * signature: undefined ISWINDOWENABLED(void)
 * body: 1190:01bc-1190:01bf
 * thunk to: USER::ISWINDOWENABLED
 */

/* WARNING: Control flow encountered bad instruction data */

void ISWINDOWENABLED(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWTEXT @ 1190:01c0 ==== 
 * signature: undefined GETWINDOWTEXT(void)
 * body: 1190:01c0-1190:01c3
 * thunk to: USER::GETWINDOWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWTEXT @ 1190:01c4 ==== 
 * signature: undefined SETWINDOWTEXT(void)
 * body: 1190:01c4-1190:01c7
 * thunk to: USER::SETWINDOWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BEGINPAINT @ 1190:01c8 ==== 
 * signature: undefined BEGINPAINT(void)
 * body: 1190:01c8-1190:01cb
 * thunk to: USER::BEGINPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void BEGINPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDPAINT @ 1190:01cc ==== 
 * signature: undefined ENDPAINT(void)
 * body: 1190:01cc-1190:01cf
 * thunk to: USER::ENDPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWWINDOW @ 1190:01d0 ==== 
 * signature: undefined SHOWWINDOW(void)
 * body: 1190:01d0-1190:01d3
 * thunk to: USER::SHOWWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BRINGWINDOWTOTOP @ 1190:01d4 ==== 
 * signature: undefined BRINGWINDOWTOTOP(void)
 * body: 1190:01d4-1190:01d7
 * thunk to: USER::BRINGWINDOWTOTOP
 */

/* WARNING: Control flow encountered bad instruction data */

void BRINGWINDOWTOTOP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETPARENT @ 1190:01d8 ==== 
 * signature: undefined GETPARENT(void)
 * body: 1190:01d8-1190:01db
 * thunk to: USER::GETPARENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPARENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISCHILD @ 1190:01dc ==== 
 * signature: undefined ISCHILD(void)
 * body: 1190:01dc-1190:01df
 * thunk to: USER::ISCHILD
 */

/* WARNING: Control flow encountered bad instruction data */

void ISCHILD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISWINDOWVISIBLE @ 1190:01e0 ==== 
 * signature: undefined ISWINDOWVISIBLE(void)
 * body: 1190:01e0-1190:01e3
 * thunk to: USER::ISWINDOWVISIBLE
 */

/* WARNING: Control flow encountered bad instruction data */

void ISWINDOWVISIBLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DESTROYWINDOW @ 1190:01e4 ==== 
 * signature: undefined DESTROYWINDOW(void)
 * body: 1190:01e4-1190:01e7
 * thunk to: USER::DESTROYWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void DESTROYWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MOVEWINDOW @ 1190:01e8 ==== 
 * signature: undefined MOVEWINDOW(void)
 * body: 1190:01e8-1190:01eb
 * thunk to: USER::MOVEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void MOVEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REGISTERCLASS @ 1190:01ec ==== 
 * signature: undefined REGISTERCLASS(void)
 * body: 1190:01ec-1190:01ef
 * thunk to: USER::REGISTERCLASS
 */

/* WARNING: Control flow encountered bad instruction data */

void REGISTERCLASS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLASSNAME @ 1190:01f0 ==== 
 * signature: undefined GETCLASSNAME(void)
 * body: 1190:01f0-1190:01f3
 * thunk to: USER::GETCLASSNAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLASSNAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETACTIVEWINDOW @ 1190:01f4 ==== 
 * signature: undefined SETACTIVEWINDOW(void)
 * body: 1190:01f4-1190:01f7
 * thunk to: USER::SETACTIVEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void SETACTIVEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETACTIVEWINDOW @ 1190:01f8 ==== 
 * signature: undefined GETACTIVEWINDOW(void)
 * body: 1190:01f8-1190:01fb
 * thunk to: USER::GETACTIVEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETACTIVEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SCROLLWINDOW @ 1190:01fc ==== 
 * signature: undefined SCROLLWINDOW(void)
 * body: 1190:01fc-1190:01ff
 * thunk to: USER::SCROLLWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void SCROLLWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETSCROLLPOS @ 1190:0200 ==== 
 * signature: undefined SETSCROLLPOS(void)
 * body: 1190:0200-1190:0203
 * thunk to: USER::SETSCROLLPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSCROLLPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSCROLLPOS @ 1190:0204 ==== 
 * signature: undefined GETSCROLLPOS(void)
 * body: 1190:0204-1190:0207
 * thunk to: USER::GETSCROLLPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSCROLLPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETSCROLLRANGE @ 1190:0208 ==== 
 * signature: undefined SETSCROLLRANGE(void)
 * body: 1190:0208-1190:020b
 * thunk to: USER::SETSCROLLRANGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSCROLLRANGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSCROLLRANGE @ 1190:020c ==== 
 * signature: undefined GETSCROLLRANGE(void)
 * body: 1190:020c-1190:020f
 * thunk to: USER::GETSCROLLRANGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSCROLLRANGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDC @ 1190:0210 ==== 
 * signature: undefined GETDC(void)
 * body: 1190:0210-1190:0213
 * thunk to: USER::GETDC
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWDC @ 1190:0214 ==== 
 * signature: undefined GETWINDOWDC(void)
 * body: 1190:0214-1190:0217
 * thunk to: USER::GETWINDOWDC
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::RELEASEDC @ 1190:0218 ==== 
 * signature: undefined RELEASEDC(void)
 * body: 1190:0218-1190:021b
 * thunk to: USER::RELEASEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RELEASEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCURSOR @ 1190:021c ==== 
 * signature: undefined SETCURSOR(void)
 * body: 1190:021c-1190:021f
 * thunk to: USER::SETCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETRECT @ 1190:0220 ==== 
 * signature: undefined SETRECT(void)
 * body: 1190:0220-1190:0223
 * thunk to: USER::SETRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETRECTEMPTY @ 1190:0224 ==== 
 * signature: undefined SETRECTEMPTY(void)
 * body: 1190:0224-1190:0227
 * thunk to: USER::SETRECTEMPTY
 */

/* WARNING: Control flow encountered bad instruction data */

void SETRECTEMPTY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::COPYRECT @ 1190:0228 ==== 
 * signature: undefined COPYRECT(void)
 * body: 1190:0228-1190:022b
 * thunk to: USER::COPYRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void COPYRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::PTINRECT @ 1190:022c ==== 
 * signature: undefined PTINRECT(void)
 * body: 1190:022c-1190:022f
 * thunk to: USER::PTINRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void PTINRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::OFFSETRECT @ 1190:0230 ==== 
 * signature: undefined OFFSETRECT(void)
 * body: 1190:0230-1190:0233
 * thunk to: USER::OFFSETRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void OFFSETRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INFLATERECT @ 1190:0234 ==== 
 * signature: undefined INFLATERECT(void)
 * body: 1190:0234-1190:0237
 * thunk to: USER::INFLATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INFLATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FILLRECT @ 1190:0238 ==== 
 * signature: undefined FILLRECT(void)
 * body: 1190:0238-1190:023b
 * thunk to: USER::FILLRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void FILLRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DRAWTEXT @ 1190:023c ==== 
 * signature: undefined DRAWTEXT(void)
 * body: 1190:023c-1190:023f
 * thunk to: USER::DRAWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void DRAWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DIALOGBOX @ 1190:0240 ==== 
 * signature: undefined DIALOGBOX(void)
 * body: 1190:0240-1190:0243
 * thunk to: USER::DIALOGBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void DIALOGBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDDIALOG @ 1190:0244 ==== 
 * signature: undefined ENDDIALOG(void)
 * body: 1190:0244-1190:0247
 * thunk to: USER::ENDDIALOG
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDDIALOG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEDIALOG @ 1190:0248 ==== 
 * signature: undefined CREATEDIALOG(void)
 * body: 1190:0248-1190:024b
 * thunk to: USER::CREATEDIALOG
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIALOG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISDIALOGMESSAGE @ 1190:024c ==== 
 * signature: undefined ISDIALOGMESSAGE(void)
 * body: 1190:024c-1190:024f
 * thunk to: USER::ISDIALOGMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void ISDIALOGMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDLGITEM @ 1190:0250 ==== 
 * signature: undefined GETDLGITEM(void)
 * body: 1190:0250-1190:0253
 * thunk to: USER::GETDLGITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDLGITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETDLGITEMTEXT @ 1190:0254 ==== 
 * signature: undefined SETDLGITEMTEXT(void)
 * body: 1190:0254-1190:0257
 * thunk to: USER::SETDLGITEMTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETDLGITEMTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDDLGITEMMESSAGE @ 1190:0258 ==== 
 * signature: undefined SENDDLGITEMMESSAGE(void)
 * body: 1190:0258-1190:025b
 * thunk to: USER::SENDDLGITEMMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDDLGITEMMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ADJUSTWINDOWRECT @ 1190:025c ==== 
 * signature: undefined ADJUSTWINDOWRECT(void)
 * body: 1190:025c-1190:025f
 * thunk to: USER::ADJUSTWINDOWRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void ADJUSTWINDOWRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETKEYSTATE @ 1190:0260 ==== 
 * signature: undefined GETKEYSTATE(void)
 * body: 1190:0260-1190:0263
 * thunk to: USER::GETKEYSTATE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETKEYSTATE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFWINDOWPROC @ 1190:0264 ==== 
 * signature: undefined DEFWINDOWPROC(void)
 * body: 1190:0264-1190:0267
 * thunk to: USER::DEFWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMESSAGE @ 1190:0268 ==== 
 * signature: undefined GETMESSAGE(void)
 * body: 1190:0268-1190:026b
 * thunk to: USER::GETMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::PEEKMESSAGE @ 1190:026c ==== 
 * signature: undefined PEEKMESSAGE(void)
 * body: 1190:026c-1190:026f
 * thunk to: USER::PEEKMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void PEEKMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTMESSAGE @ 1190:0270 ==== 
 * signature: undefined POSTMESSAGE(void)
 * body: 1190:0270-1190:0273
 * thunk to: USER::POSTMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDMESSAGE @ 1190:0274 ==== 
 * signature: undefined SENDMESSAGE(void)
 * body: 1190:0274-1190:0277
 * thunk to: USER::SENDMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::TRANSLATEMESSAGE @ 1190:0278 ==== 
 * signature: undefined TRANSLATEMESSAGE(void)
 * body: 1190:0278-1190:027b
 * thunk to: USER::TRANSLATEMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void TRANSLATEMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DISPATCHMESSAGE @ 1190:027c ==== 
 * signature: undefined DISPATCHMESSAGE(void)
 * body: 1190:027c-1190:027f
 * thunk to: USER::DISPATCHMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void DISPATCHMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REGISTERWINDOWMESSAGE @ 1190:0280 ==== 
 * signature: undefined REGISTERWINDOWMESSAGE(void)
 * body: 1190:0280-1190:0283
 * thunk to: USER::REGISTERWINDOWMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void REGISTERWINDOWMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMESSAGEPOS @ 1190:0284 ==== 
 * signature: undefined GETMESSAGEPOS(void)
 * body: 1190:0284-1190:0287
 * thunk to: USER::GETMESSAGEPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMESSAGEPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMESSAGETIME @ 1190:0288 ==== 
 * signature: undefined GETMESSAGETIME(void)
 * body: 1190:0288-1190:028b
 * thunk to: USER::GETMESSAGETIME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMESSAGETIME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWSHOOK @ 1190:028c ==== 
 * signature: undefined SETWINDOWSHOOK(void)
 * body: 1190:028c-1190:028f
 * thunk to: USER::SETWINDOWSHOOK
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWSHOOK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CALLWINDOWPROC @ 1190:0290 ==== 
 * signature: undefined CALLWINDOWPROC(void)
 * body: 1190:0290-1190:0293
 * thunk to: USER::CALLWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void CALLWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UPDATEWINDOW @ 1190:0294 ==== 
 * signature: undefined UPDATEWINDOW(void)
 * body: 1190:0294-1190:0297
 * thunk to: USER::UPDATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void UPDATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INVALIDATERECT @ 1190:0298 ==== 
 * signature: undefined INVALIDATERECT(void)
 * body: 1190:0298-1190:029b
 * thunk to: USER::INVALIDATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INVALIDATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::VALIDATERECT @ 1190:029c ==== 
 * signature: undefined VALIDATERECT(void)
 * body: 1190:029c-1190:029f
 * thunk to: USER::VALIDATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void VALIDATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWWORD @ 1190:02a0 ==== 
 * signature: undefined SETWINDOWWORD(void)
 * body: 1190:02a0-1190:02a3
 * thunk to: USER::SETWINDOWWORD
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWWORD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWLONG @ 1190:02a4 ==== 
 * signature: undefined GETWINDOWLONG(void)
 * body: 1190:02a4-1190:02a7
 * thunk to: USER::GETWINDOWLONG
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWLONG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWLONG @ 1190:02a8 ==== 
 * signature: undefined SETWINDOWLONG(void)
 * body: 1190:02a8-1190:02ab
 * thunk to: USER::SETWINDOWLONG
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWLONG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADMENU @ 1190:02ac ==== 
 * signature: undefined LOADMENU(void)
 * body: 1190:02ac-1190:02af
 * thunk to: USER::LOADMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DESTROYMENU @ 1190:02b0 ==== 
 * signature: undefined DESTROYMENU(void)
 * body: 1190:02b0-1190:02b3
 * thunk to: USER::DESTROYMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void DESTROYMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CHECKMENUITEM @ 1190:02b4 ==== 
 * signature: undefined CHECKMENUITEM(void)
 * body: 1190:02b4-1190:02b7
 * thunk to: USER::CHECKMENUITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void CHECKMENUITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENABLEMENUITEM @ 1190:02b8 ==== 
 * signature: undefined ENABLEMENUITEM(void)
 * body: 1190:02b8-1190:02bb
 * thunk to: USER::ENABLEMENUITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void ENABLEMENUITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMENU @ 1190:02bc ==== 
 * signature: undefined GETMENU(void)
 * body: 1190:02bc-1190:02bf
 * thunk to: USER::GETMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETMENU @ 1190:02c0 ==== 
 * signature: undefined SETMENU(void)
 * body: 1190:02c0-1190:02c3
 * thunk to: USER::SETMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void SETMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSUBMENU @ 1190:02c4 ==== 
 * signature: undefined GETSUBMENU(void)
 * body: 1190:02c4-1190:02c7
 * thunk to: USER::GETSUBMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSUBMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::WINHELP @ 1190:02c8 ==== 
 * signature: undefined WINHELP(void)
 * body: 1190:02c8-1190:02cb
 * thunk to: USER::WINHELP
 */

/* WARNING: Control flow encountered bad instruction data */

void WINHELP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADCURSOR @ 1190:02cc ==== 
 * signature: undefined LOADCURSOR(void)
 * body: 1190:02cc-1190:02cf
 * thunk to: USER::LOADCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADICON @ 1190:02d0 ==== 
 * signature: undefined LOADICON(void)
 * body: 1190:02d0-1190:02d3
 * thunk to: USER::LOADICON
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADBITMAP @ 1190:02d4 ==== 
 * signature: undefined LOADBITMAP(void)
 * body: 1190:02d4-1190:02d7
 * thunk to: USER::LOADBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADSTRING @ 1190:02d8 ==== 
 * signature: undefined LOADSTRING(void)
 * body: 1190:02d8-1190:02db
 * thunk to: USER::LOADSTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADSTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADACCELERATORS @ 1190:02dc ==== 
 * signature: undefined LOADACCELERATORS(void)
 * body: 1190:02dc-1190:02df
 * thunk to: USER::LOADACCELERATORS
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADACCELERATORS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::TRANSLATEACCELERATOR @ 1190:02e0 ==== 
 * signature: undefined TRANSLATEACCELERATOR(void)
 * body: 1190:02e0-1190:02e3
 * thunk to: USER::TRANSLATEACCELERATOR
 */

/* WARNING: Control flow encountered bad instruction data */

void TRANSLATEACCELERATOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSTEMMETRICS @ 1190:02e4 ==== 
 * signature: undefined GETSYSTEMMETRICS(void)
 * body: 1190:02e4-1190:02e7
 * thunk to: USER::GETSYSTEMMETRICS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMMETRICS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSCOLOR @ 1190:02e8 ==== 
 * signature: undefined GETSYSCOLOR(void)
 * body: 1190:02e8-1190:02eb
 * thunk to: USER::GETSYSCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GRAYSTRING @ 1190:02ec ==== 
 * signature: undefined GRAYSTRING(void)
 * body: 1190:02ec-1190:02ef
 * thunk to: USER::GRAYSTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void GRAYSTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::TABBEDTEXTOUT @ 1190:02f0 ==== 
 * signature: undefined TABBEDTEXTOUT(void)
 * body: 1190:02f0-1190:02f3
 * thunk to: USER::TABBEDTEXTOUT
 */

/* WARNING: Control flow encountered bad instruction data */

void TABBEDTEXTOUT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETTABBEDTEXTEXTENT @ 1190:02f4 ==== 
 * signature: undefined GETTABBEDTEXTEXTENT(void)
 * body: 1190:02f4-1190:02f7
 * thunk to: USER::GETTABBEDTEXTEXTENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTABBEDTEXTEXTENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DIALOGBOXINDIRECT @ 1190:02f8 ==== 
 * signature: undefined DIALOGBOXINDIRECT(void)
 * body: 1190:02f8-1190:02fb
 * thunk to: USER::DIALOGBOXINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DIALOGBOXINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETNEXTDLGTABITEM @ 1190:02fc ==== 
 * signature: undefined GETNEXTDLGTABITEM(void)
 * body: 1190:02fc-1190:02ff
 * thunk to: USER::GETNEXTDLGTABITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void GETNEXTDLGTABITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETTOPWINDOW @ 1190:0300 ==== 
 * signature: undefined GETTOPWINDOW(void)
 * body: 1190:0300-1190:0303
 * thunk to: USER::GETTOPWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTOPWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETNEXTWINDOW @ 1190:0304 ==== 
 * signature: undefined GETNEXTWINDOW(void)
 * body: 1190:0304-1190:0307
 * thunk to: USER::GETNEXTWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETNEXTWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWPOS @ 1190:0308 ==== 
 * signature: undefined SETWINDOWPOS(void)
 * body: 1190:0308-1190:030b
 * thunk to: USER::SETWINDOWPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UNHOOKWINDOWSHOOK @ 1190:030c ==== 
 * signature: undefined UNHOOKWINDOWSHOOK(void)
 * body: 1190:030c-1190:030f
 * thunk to: USER::UNHOOKWINDOWSHOOK
 */

/* WARNING: Control flow encountered bad instruction data */

void UNHOOKWINDOWSHOOK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFHOOKPROC @ 1190:0310 ==== 
 * signature: undefined DEFHOOKPROC(void)
 * body: 1190:0310-1190:0313
 * thunk to: USER::DEFHOOKPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFHOOKPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCAPTURE @ 1190:0314 ==== 
 * signature: undefined GETCAPTURE(void)
 * body: 1190:0314-1190:0317
 * thunk to: USER::GETCAPTURE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCAPTURE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::EQUALRECT @ 1190:0318 ==== 
 * signature: undefined EQUALRECT(void)
 * body: 1190:0318-1190:031b
 * thunk to: USER::EQUALRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void EQUALRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BEGINDEFERWINDOWPOS @ 1190:031c ==== 
 * signature: undefined BEGINDEFERWINDOWPOS(void)
 * body: 1190:031c-1190:031f
 * thunk to: USER::BEGINDEFERWINDOWPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void BEGINDEFERWINDOWPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFERWINDOWPOS @ 1190:0320 ==== 
 * signature: undefined DEFERWINDOWPOS(void)
 * body: 1190:0320-1190:0323
 * thunk to: USER::DEFERWINDOWPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFERWINDOWPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDDEFERWINDOWPOS @ 1190:0324 ==== 
 * signature: undefined ENDDEFERWINDOWPOS(void)
 * body: 1190:0324-1190:0327
 * thunk to: USER::ENDDEFERWINDOWPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDDEFERWINDOWPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOW @ 1190:0328 ==== 
 * signature: undefined GETWINDOW(void)
 * body: 1190:0328-1190:032b
 * thunk to: USER::GETWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMENUITEMCOUNT @ 1190:032c ==== 
 * signature: undefined GETMENUITEMCOUNT(void)
 * body: 1190:032c-1190:032f
 * thunk to: USER::GETMENUITEMCOUNT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMENUITEMCOUNT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMENUITEMID @ 1190:0330 ==== 
 * signature: undefined GETMENUITEMID(void)
 * body: 1190:0330-1190:0333
 * thunk to: USER::GETMENUITEMID
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMENUITEMID(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWOWNEDPOPUPS @ 1190:0334 ==== 
 * signature: undefined SHOWOWNEDPOPUPS(void)
 * body: 1190:0334-1190:0337
 * thunk to: USER::SHOWOWNEDPOPUPS
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWOWNEDPOPUPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETMESSAGEQUEUE @ 1190:0338 ==== 
 * signature: undefined SETMESSAGEQUEUE(void)
 * body: 1190:0338-1190:033b
 * thunk to: USER::SETMESSAGEQUEUE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETMESSAGEQUEUE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWSCROLLBAR @ 1190:033c ==== 
 * signature: undefined SHOWSCROLLBAR(void)
 * body: 1190:033c-1190:033f
 * thunk to: USER::SHOWSCROLLBAR
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWSCROLLBAR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GLOBALADDATOM @ 1190:0340 ==== 
 * signature: undefined GLOBALADDATOM(void)
 * body: 1190:0340-1190:0343
 * thunk to: USER::GLOBALADDATOM
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALADDATOM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GLOBALDELETEATOM @ 1190:0344 ==== 
 * signature: undefined GLOBALDELETEATOM(void)
 * body: 1190:0344-1190:0347
 * thunk to: USER::GLOBALDELETEATOM
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALDELETEATOM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GLOBALGETATOMNAME @ 1190:0348 ==== 
 * signature: undefined GLOBALGETATOMNAME(void)
 * body: 1190:0348-1190:034b
 * thunk to: USER::GLOBALGETATOMNAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALGETATOMNAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDLGCTRLID @ 1190:034c ==== 
 * signature: undefined GETDLGCTRLID(void)
 * body: 1190:034c-1190:034f
 * thunk to: USER::GETDLGCTRLID
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDLGCTRLID(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDESKTOPWINDOW @ 1190:0350 ==== 
 * signature: undefined GETDESKTOPWINDOW(void)
 * body: 1190:0350-1190:0353
 * thunk to: USER::GETDESKTOPWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDESKTOPWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETLASTACTIVEPOPUP @ 1190:0354 ==== 
 * signature: undefined GETLASTACTIVEPOPUP(void)
 * body: 1190:0354-1190:0357
 * thunk to: USER::GETLASTACTIVEPOPUP
 */

/* WARNING: Control flow encountered bad instruction data */

void GETLASTACTIVEPOPUP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWSHOOKEX @ 1190:0358 ==== 
 * signature: undefined SETWINDOWSHOOKEX(void)
 * body: 1190:0358-1190:035b
 * thunk to: USER::SETWINDOWSHOOKEX
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWSHOOKEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UNHOOKWINDOWSHOOKEX @ 1190:035c ==== 
 * signature: undefined UNHOOKWINDOWSHOOKEX(void)
 * body: 1190:035c-1190:035f
 * thunk to: USER::UNHOOKWINDOWSHOOKEX
 */

/* WARNING: Control flow encountered bad instruction data */

void UNHOOKWINDOWSHOOKEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CALLNEXTHOOKEX @ 1190:0360 ==== 
 * signature: undefined CALLNEXTHOOKEX(void)
 * body: 1190:0360-1190:0363
 * thunk to: USER::CALLNEXTHOOKEX
 */

/* WARNING: Control flow encountered bad instruction data */

void CALLNEXTHOOKEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWPLACEMENT @ 1190:0364 ==== 
 * signature: undefined SETWINDOWPLACEMENT(void)
 * body: 1190:0364-1190:0367
 * thunk to: USER::SETWINDOWPLACEMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWPLACEMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLASSINFO @ 1190:0368 ==== 
 * signature: undefined GETCLASSINFO(void)
 * body: 1190:0368-1190:036b
 * thunk to: USER::GETCLASSINFO
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLASSINFO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INSERTMENU @ 1190:036c ==== 
 * signature: undefined INSERTMENU(void)
 * body: 1190:036c-1190:036f
 * thunk to: USER::INSERTMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void INSERTMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DELETEMENU @ 1190:0370 ==== 
 * signature: undefined DELETEMENU(void)
 * body: 1190:0370-1190:0373
 * thunk to: USER::DELETEMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MODIFYMENU @ 1190:0374 ==== 
 * signature: undefined MODIFYMENU(void)
 * body: 1190:0374-1190:0377
 * thunk to: USER::MODIFYMENU
 */

/* WARNING: Control flow encountered bad instruction data */

void MODIFYMENU(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMENUCHECKMARKDIMENSIONS @ 1190:0378 ==== 
 * signature: undefined GETMENUCHECKMARKDIMENSIONS(void)
 * body: 1190:0378-1190:037b
 * thunk to: USER::GETMENUCHECKMARKDIMENSIONS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMENUCHECKMARKDIMENSIONS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETMENUITEMBITMAPS @ 1190:037c ==== 
 * signature: undefined SETMENUITEMBITMAPS(void)
 * body: 1190:037c-1190:037f
 * thunk to: USER::SETMENUITEMBITMAPS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETMENUITEMBITMAPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::_WSPRINTF @ 1190:0380 ==== 
 * signature: undefined _WSPRINTF(void)
 * body: 1190:0380-1190:0383
 * thunk to: USER::_WSPRINTF
 */

/* WARNING: Control flow encountered bad instruction data */

void _WSPRINTF(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMP @ 1190:0384 ==== 
 * signature: undefined LSTRCMP(void)
 * body: 1190:0384-1190:0387
 * thunk to: USER::LSTRCMP
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ANSIUPPER @ 1190:0388 ==== 
 * signature: undefined ANSIUPPER(void)
 * body: 1190:0388-1190:038b
 * thunk to: USER::ANSIUPPER
 */

/* WARNING: Control flow encountered bad instruction data */

void ANSIUPPER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEWINDOWEX @ 1190:038c ==== 
 * signature: undefined CREATEWINDOWEX(void)
 * body: 1190:038c-1190:038f
 * thunk to: USER::CREATEWINDOWEX
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEWINDOWEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DESTROYCURSOR @ 1190:0390 ==== 
 * signature: undefined DESTROYCURSOR(void)
 * body: 1190:0390-1190:0393
 * thunk to: USER::DESTROYCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void DESTROYCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMPI @ 1190:0394 ==== 
 * signature: undefined LSTRCMPI(void)
 * body: 1190:0394-1190:0397
 * thunk to: USER::LSTRCMPI
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMPI(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ANSINEXT @ 1190:0398 ==== 
 * signature: undefined ANSINEXT(void)
 * body: 1190:0398-1190:039b
 * thunk to: USER::ANSINEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void ANSINEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_5 @ 1190:039c ==== 
 * signature: undefined Ordinal_5(void)
 * body: 1190:039c-1190:039f
 * thunk to: KEYBOARD::Ordinal_5
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_5(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_6 @ 1190:03a0 ==== 
 * signature: undefined Ordinal_6(void)
 * body: 1190:03a0-1190:03a3
 * thunk to: KEYBOARD::Ordinal_6
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_6(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== COMMDLG::GETOPENFILENAME @ 1190:03a4 ==== 
 * signature: undefined GETOPENFILENAME(void)
 * body: 1190:03a4-1190:03a7
 * thunk to: COMMDLG::GETOPENFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETOPENFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== COMMDLG::GETSAVEFILENAME @ 1190:03a8 ==== 
 * signature: undefined GETSAVEFILENAME(void)
 * body: 1190:03a8-1190:03ab
 * thunk to: COMMDLG::GETSAVEFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSAVEFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== COMMDLG::CHOOSEFONT @ 1190:03ac ==== 
 * signature: undefined CHOOSEFONT(void)
 * body: 1190:03ac-1190:03af
 * thunk to: COMMDLG::CHOOSEFONT
 */

/* WARNING: Control flow encountered bad instruction data */

void CHOOSEFONT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== COMMDLG::PRINTDLG @ 1190:03b0 ==== 
 * signature: undefined PRINTDLG(void)
 * body: 1190:03b0-1190:03b3
 * thunk to: COMMDLG::PRINTDLG
 */

/* WARNING: Control flow encountered bad instruction data */

void PRINTDLG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== COMMDLG::COMMDLGEXTENDEDERROR @ 1190:03b4 ==== 
 * signature: undefined COMMDLGEXTENDEDERROR(void)
 * body: 1190:03b4-1190:03b7
 * thunk to: COMMDLG::COMMDLGEXTENDEDERROR
 */

/* WARNING: Control flow encountered bad instruction data */

void COMMDLGEXTENDEDERROR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== COMMDLG::GETFILETITLE @ 1190:03b8 ==== 
 * signature: undefined GETFILETITLE(void)
 * body: 1190:03b8-1190:03bb
 * thunk to: COMMDLG::GETFILETITLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETFILETITLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_5 @ 1190:03bc ==== 
 * signature: undefined Ordinal_5(void)
 * body: 1190:03bc-1190:03bf
 * thunk to: SHELL::Ordinal_5
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_5(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_6 @ 1190:03c0 ==== 
 * signature: undefined Ordinal_6(void)
 * body: 1190:03c0-1190:03c3
 * thunk to: SHELL::Ordinal_6
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_6(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_9 @ 1190:03c4 ==== 
 * signature: undefined Ordinal_9(void)
 * body: 1190:03c4-1190:03c7
 * thunk to: SHELL::Ordinal_9
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_9(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_11 @ 1190:03c8 ==== 
 * signature: undefined Ordinal_11(void)
 * body: 1190:03c8-1190:03cb
 * thunk to: SHELL::Ordinal_11
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_11(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_12 @ 1190:03cc ==== 
 * signature: undefined Ordinal_12(void)
 * body: 1190:03cc-1190:03cf
 * thunk to: SHELL::Ordinal_12
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_12(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


