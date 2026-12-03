
/* ==== FUN_1008_4c8a @ 1008:4c8a ==== 
 * signature: undefined2 __cdecl16far FUN_1008_4c8a(int * param_1)
 * body: 1008:4c8a-1008:4caa;1008:4cac-1008:4cf8;1008:4cfa-1008:4d4e;1008:4d50-1008:4d8a
 */

undefined2 __cdecl16far FUN_1008_4c8a(int *param_1)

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
  local_4 = 0x1018;
  uVar3 = 0xffff;
  if ((*(byte *)(param_1 + 5) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 5) = 0;
    return 0xffff;
  }
  if ((*(byte *)(param_1 + 5) & 0x83) == 0) goto LAB_1008_4d7c;
  uVar3 = FUN_1008_5026(param_1);
  local_6 = param_1[0x7a];
  FUN_1008_4f46(param_1);
  if (DAT_1018_056a < (int)(uint)*(byte *)((int)param_1 + 0xb)) {
    iVar2 = FUN_1008_77bf();
    if (iVar2 < 0) goto LAB_1008_4cf4;
LAB_1008_4d0c:
    bVar1 = false;
  }
  else {
    iVar2 = FUN_1008_6018(unaff_CS,(uint)*(byte *)((int)param_1 + 0xb));
    if (-1 < iVar2) goto LAB_1008_4d0c;
LAB_1008_4cf4:
    bVar1 = true;
  }
  if (!bVar1) {
    if (local_6 == 0) goto LAB_1008_4d7c;
    FUN_1008_6864((char *)CONCAT22(unaff_SS,local_10),(char *)0x101805ca);
    if (local_10[0] != '\\') {
      FUN_1008_6810((char *)CONCAT22(unaff_SS,local_10),(char *)0x101805cc);
    }
    FUN_1008_68e4();
    iVar2 = FUN_1008_73f6();
    if (iVar2 == 0) goto LAB_1008_4d7c;
  }
  uVar3 = 0xffff;
LAB_1008_4d7c:
  *(undefined1 *)(param_1 + 5) = 0;
  return uVar3;
}


