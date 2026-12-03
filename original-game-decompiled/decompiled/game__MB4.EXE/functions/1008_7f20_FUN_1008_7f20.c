
/* ==== FUN_1008_7f20 @ 1008:7f20 ==== 
 * signature: undefined __stdcall16near FUN_1008_7f20(undefined2 param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * body: 1008:7f20-1008:7ff3
 */

/* WARNING: Removing unreachable block (ram,0x10087f9f) */
/* WARNING: Removing unreachable block (ram,0x10087f6b) */
/* WARNING: Removing unreachable block (ram,0x10087fe1) */
/* WARNING: Removing unreachable block (ram,0x10087fc2) */

void FUN_1008_7f20(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (((DAT_1048_80f8 <= param_2) && (DAT_1048_8516 != 0)) && (param_2 < 3)) goto LAB_1008_7ff1;
  if ((DAT_1048_81ca != 0) && ((param_4 & 0x8000) != 0)) {
    if (param_5 == 0) goto LAB_1008_7ff1;
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar2) goto LAB_1008_7ff1;
    if ((param_5 & 2) == 0) {
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0)
      goto LAB_1008_7ff1;
    }
    else {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)(uVar3);
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0) {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        goto LAB_1008_7ff1;
      }
    }
  }
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *(byte *)(param_2 + 0x80fe) = *(byte *)(param_2 + 0x80fe) & 0xfd;
  }
LAB_1008_7ff1:
  FUN_1008_6af7();
  return;
}


