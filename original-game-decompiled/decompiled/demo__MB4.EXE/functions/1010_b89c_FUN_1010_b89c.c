
/* ==== FUN_1010_b89c @ 1010:b89c ==== 
 * signature: undefined2 __stdcall16far FUN_1010_b89c(undefined4 param_1)
 * body: 1010:b89c-1010:b8e0;1010:b8e2-1010:b8fe;1010:b900-1010:b975
 */

undefined2 __stdcall16far FUN_1010_b89c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(int *)(iVar3 + 0x148) != 0) && (*(int *)(iVar3 + 0x14c) < 5)) {
    iVar1 = *(int *)(iVar3 + 0x14c);
    iVar4 = 0;
    piVar2 = (int *)&DAT_1048_06ec;
    do {
      if (*piVar2 == 0) {
        if (iVar1 == 0) {
          if (*(int *)(iVar3 + 0x14e) == 0) {
            iVar1 = *(int *)(*(int *)(iVar4 * 0xc + 0x6e8) * 4 + 0x6aa);
          }
          else {
            iVar1 = *(int *)(iVar4 * 0xc + 0x6e6);
          }
          FUN_1018_b228(param_1,*(int *)(iVar3 + 0x150),iVar1);
          *(int *)(iVar3 + 0x150) = *(int *)(iVar3 + 0x150) + 1;
          if (*(int *)(iVar1 * 0x44 + 0x19c8) == *(int *)(iVar3 + 0x150)) {
            *(undefined2 *)(iVar3 + 0x150) = 0;
            *(int *)(iVar3 + 0x14c) = *(int *)(iVar3 + 0x14c) + 1;
            if ((*(int *)(iVar3 + 0x14c) == 5) && (*(int *)(iVar3 + 0x14e) != 0)) {
              *(undefined2 *)(iVar3 + 0x14c) = 0;
              *(undefined2 *)(iVar3 + 0x14e) = 0;
            }
          }
          return 1;
        }
        iVar1 = iVar1 + -1;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 6;
    } while (piVar2 < (int *)0x854);
  }
  return 0;
}


