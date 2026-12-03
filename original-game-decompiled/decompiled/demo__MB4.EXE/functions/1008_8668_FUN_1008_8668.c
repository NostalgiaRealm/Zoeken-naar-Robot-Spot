
/* ==== FUN_1008_8668 @ 1008:8668 ==== 
 * signature: undefined __cdecl16near FUN_1008_8668(void)
 * body: 1008:8668-1008:86e8
 */

/* WARNING: Removing unreachable block (ram,0x10088685) */

void __cdecl16near FUN_1008_8668(void)

{
  int iVar1;
  int in_CX;
  int iVar2;
  uint uVar3;
  int unaff_DI;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  undefined2 uVar7;
  
  uVar3 = in_CX + 0x1019U & 0xf000;
  if (uVar3 != 0) {
    iVar2 = 0;
    uVar7 = 0x9c;
    uVar6 = 0;
    iVar1 = GLOBALALLOC((undefined2 *)&DAT_1048_1008,uVar3,0);
    if (iVar1 == 0) {
      return;
    }
    if ((uVar6 & 1) != 0) {
      iVar2 = iVar1;
      uVar4 = GLOBALLOCK(0x1590,iVar1,iVar1,uVar7);
      iVar1 = (int)((ulong)uVar4 >> 0x10);
      if (((int)uVar4 != 0) || (iVar1 == 0)) goto LAB_1008_86df;
    }
    lVar5 = GLOBALSIZE(0x1590,iVar1);
    if (lVar5 == 0) {
LAB_1008_86df:
      FUN_1008_6a5c();
      return;
    }
    *(int *)0x6 = iVar2;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1008_846a();
    FUN_1008_849e();
  }
  return;
}


