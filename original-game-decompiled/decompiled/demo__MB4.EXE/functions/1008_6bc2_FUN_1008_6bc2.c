
/* ==== FUN_1008_6bc2 @ 1008:6bc2 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_6bc2(int * param_1)
 * body: 1008:6bc2-1008:6be2;1008:6be4-1008:6c30;1008:6c32-1008:6c86;1008:6c88-1008:6cc2
 */

undefined2 __cdecl16far FUN_1008_6bc2(int *param_1)

{
  bool bVar1;
  int iVar2;
  int unaff_BP;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_10 [10];
  int local_6;
  undefined2 *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (undefined2 *)&DAT_1048_1048;
  uVar3 = 0xffff;
  if ((*(byte *)(param_1 + 5) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 5) = 0;
    return 0xffff;
  }
  if ((*(byte *)(param_1 + 5) & 0x83) == 0) goto LAB_1008_6cb4;
  uVar3 = FUN_1008_6f5e(param_1);
  local_6 = param_1[0x7a];
  FUN_1008_6e7e(param_1);
  if (DAT_1048_80c8 < (int)(uint)*(byte *)((int)param_1 + 0xb)) {
    iVar2 = FUN_1008_c45f();
    if (iVar2 < 0) goto LAB_1008_6c2c;
LAB_1008_6c44:
    bVar1 = false;
  }
  else {
    iVar2 = FUN_1008_7f50(unaff_CS,(uint)*(byte *)((int)param_1 + 0xb));
    if (-1 < iVar2) goto LAB_1008_6c44;
LAB_1008_6c2c:
    bVar1 = true;
  }
  if (!bVar1) {
    if (local_6 == 0) goto LAB_1008_6cb4;
    FUN_1008_879c((char *)CONCAT22(unaff_SS,local_10),(char *)0x10488128);
    if (local_10[0] != '\\') {
      FUN_1008_8748((char *)CONCAT22(unaff_SS,local_10),(char *)0x1048812a);
    }
    FUN_1008_8914();
    iVar2 = FUN_1008_a9a2();
    if (iVar2 == 0) goto LAB_1008_6cb4;
  }
  uVar3 = 0xffff;
LAB_1008_6cb4:
  *(undefined1 *)(param_1 + 5) = 0;
  return uVar3;
}


