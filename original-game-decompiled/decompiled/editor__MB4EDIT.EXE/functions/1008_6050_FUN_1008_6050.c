
/* ==== FUN_1008_6050 @ 1008:6050 ==== 
 * signature: undefined __stdcall16near FUN_1008_6050(undefined2 param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * body: 1008:6050-1008:6123
 */

/* WARNING: Removing unreachable block (ram,0x100860cf) */
/* WARNING: Removing unreachable block (ram,0x1008609b) */
/* WARNING: Removing unreachable block (ram,0x10086111) */
/* WARNING: Removing unreachable block (ram,0x100860f2) */

void FUN_1008_6050(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (((DAT_1018_056a <= param_2) && (DAT_1018_077a != 0)) && (param_2 < 3)) goto LAB_1008_6121;
  if ((DAT_1018_063c != 0) && ((param_4 & 0x8000) != 0)) {
    if (param_5 == 0) goto LAB_1008_6121;
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar2) goto LAB_1008_6121;
    if ((param_5 & 2) == 0) {
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0)
      goto LAB_1008_6121;
    }
    else {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)(uVar3);
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0) {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        goto LAB_1008_6121;
      }
    }
  }
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *(byte *)(param_2 + 0x570) = *(byte *)(param_2 + 0x570) & 0xfd;
  }
LAB_1008_6121:
  FUN_1008_4c27();
  return;
}


