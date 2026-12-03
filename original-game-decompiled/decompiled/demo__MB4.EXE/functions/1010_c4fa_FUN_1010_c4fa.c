
/* ==== FUN_1010_c4fa @ 1010:c4fa ==== 
 * signature: undefined __stdcall16far FUN_1010_c4fa(undefined4 param_1)
 * body: 1010:c4fa-1010:c619;1010:c61c-1010:c620;1010:c622-1010:c63c
 */

void __stdcall16far FUN_1010_c4fa(undefined4 param_1)

{
  undefined2 *puVar1;
  bool bVar2;
  uint uVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (*(int *)((int)param_1 + 0x1b4) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x160) + 0x34);
    (*(code *)*puVar1)();
    *(undefined2 *)((int)param_1 + 0x1b4) = 0;
  }
  FUN_1010_b976((int)param_1,param_1._2_2_);
  uVar3 = GETDC(0x1010,*(undefined2 *)((int)param_1 + 0x14));
  puVar7 = (undefined4 *)FUN_1008_2e7a(uVar3);
  uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
  FUN_1010_cb02((int)param_1,param_1._2_2_,(undefined4 *)puVar7,uVar4);
  RELEASEDC(0x1010,*(undefined2 *)((undefined4 *)puVar7 + 1));
  FUN_1018_bec2(param_1,0x4f);
  FUN_1018_c6de(param_1);
  *(undefined2 *)((int)param_1 + 0x146) = 0;
  *(undefined2 *)((int)param_1 + 0x148) = 0;
  *(undefined2 *)((int)param_1 + 0x14a) = 0;
  *(undefined2 *)((int)param_1 + 0x21e) = 0;
  *(undefined2 *)((int)param_1 + 0x30c) = 10000;
  FUN_1018_c662((int)param_1,param_1._2_2_,0);
  if (*(int *)((int)param_1 + 0x21c) != 0) {
    piVar5 = (int *)&DAT_1048_06ec;
    do {
      if (*piVar5 == 0) {
        bVar2 = true;
        goto LAB_1010_c5c3;
      }
      piVar5 = piVar5 + 6;
    } while (piVar5 < (int *)0x854);
    bVar2 = false;
LAB_1010_c5c3:
    if (bVar2) {
      piVar5 = (int *)&DAT_1048_06ec;
      iVar6 = *(int *)((int)param_1 + 0x21c);
      do {
        if (iVar6 == 0) {
          return;
        }
        if (*piVar5 == 0) {
          FUN_1018_b126((int)param_1,param_1._2_2_,0,0,piVar5[-3]);
          FUN_1018_b126((int)param_1,param_1._2_2_,0,0,*(int *)(piVar5[-2] * 4 + 0x6aa));
          iVar6 = iVar6 + -1;
        }
        piVar5 = piVar5 + 6;
      } while (piVar5 < (int *)0x854);
      return;
    }
  }
  POSTMESSAGE(0x1018,0,0,0,0x201);
  return;
}


