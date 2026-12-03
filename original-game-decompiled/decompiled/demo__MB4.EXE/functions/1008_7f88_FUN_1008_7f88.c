
/* ==== FUN_1008_7f88 @ 1008:7f88 ==== 
 * signature: undefined __stdcall16near FUN_1008_7f88(undefined2 param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * body: 1008:7f88-1008:805b
 */

/* WARNING: Removing unreachable block (ram,0x10088007) */
/* WARNING: Removing unreachable block (ram,0x10087fd3) */
/* WARNING: Removing unreachable block (ram,0x10088049) */
/* WARNING: Removing unreachable block (ram,0x1008802a) */

void FUN_1008_7f88(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (((DAT_1048_80c8 <= param_2) && (DAT_1048_84e6 != 0)) && (param_2 < 3)) goto LAB_1008_8059;
  if ((DAT_1048_819a != 0) && ((param_4 & 0x8000) != 0)) {
    if (param_5 == 0) goto LAB_1008_8059;
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar2) goto LAB_1008_8059;
    if ((param_5 & 2) == 0) {
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0)
      goto LAB_1008_8059;
    }
    else {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)(uVar3);
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0) {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        goto LAB_1008_8059;
      }
    }
  }
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *(byte *)(param_2 + 0x80ce) = *(byte *)(param_2 + 0x80ce) & 0xfd;
  }
LAB_1008_8059:
  FUN_1008_6b5f();
  return;
}


