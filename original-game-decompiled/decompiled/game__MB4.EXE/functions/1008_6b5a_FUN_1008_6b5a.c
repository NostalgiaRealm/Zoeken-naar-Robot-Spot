
/* ==== FUN_1008_6b5a @ 1008:6b5a ==== 
 * signature: undefined2 __cdecl16far FUN_1008_6b5a(int * param_1)
 * body: 1008:6b5a-1008:6b7a;1008:6b7c-1008:6bc8;1008:6bca-1008:6c1e;1008:6c20-1008:6c5a
 */

undefined2 __cdecl16far FUN_1008_6b5a(int *param_1)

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
  local_4 = 0x1048;
  uVar3 = 0xffff;
  if ((*(byte *)(param_1 + 5) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 5) = 0;
    return 0xffff;
  }
  if ((*(byte *)(param_1 + 5) & 0x83) == 0) goto LAB_1008_6c4c;
  uVar3 = FUN_1008_6ef6(param_1);
  local_6 = param_1[0x7a];
  FUN_1008_6e16(param_1);
  if (DAT_1048_80f8 < (int)(uint)*(byte *)((int)param_1 + 0xb)) {
    iVar2 = FUN_1008_c32b();
    if (iVar2 < 0) goto LAB_1008_6bc4;
LAB_1008_6bdc:
    bVar1 = false;
  }
  else {
    iVar2 = FUN_1008_7ee8(unaff_CS,(uint)*(byte *)((int)param_1 + 0xb));
    if (-1 < iVar2) goto LAB_1008_6bdc;
LAB_1008_6bc4:
    bVar1 = true;
  }
  if (!bVar1) {
    if (local_6 == 0) goto LAB_1008_6c4c;
    FUN_1008_8734((char *)CONCAT22(unaff_SS,local_10),(char *)0x10488158);
    if (local_10[0] != '\\') {
      FUN_1008_86e0((char *)CONCAT22(unaff_SS,local_10),(char *)0x1048815a);
    }
    FUN_1008_88a8();
    iVar2 = FUN_1008_a86e();
    if (iVar2 == 0) goto LAB_1008_6c4c;
  }
  uVar3 = 0xffff;
LAB_1008_6c4c:
  *(undefined1 *)(param_1 + 5) = 0;
  return uVar3;
}


