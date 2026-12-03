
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


