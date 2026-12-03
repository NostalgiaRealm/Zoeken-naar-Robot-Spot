
/* ==== FUN_1018_0000 @ 1018:0000 ==== 
 * signature: undefined __stdcall16far FUN_1018_0000(undefined4 param_1)
 * body: 1018:0000-1018:011f;1018:0122-1018:0126;1018:0128-1018:0142
 */

void __stdcall16far FUN_1018_0000(undefined4 param_1)

{
  undefined2 *puVar1;
  bool bVar2;
  uint uVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  
                    /* Segment:    4
                       Offset:     00029700
                       Length:     f000
                       Min Alloc:  f000
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (*(int *)((int)param_1 + 0x1b4) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x160) + 0x34);
    (*(code *)*puVar1)();
    *(undefined2 *)((int)param_1 + 0x1b4) = 0;
  }
  FUN_1010_e344((int)param_1,param_1._2_2_);
  uVar3 = GETDC(0x1010,*(undefined2 *)((int)param_1 + 0x14));
  puVar7 = (undefined4 *)FUN_1008_2e34(uVar3);
  uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
  FUN_1018_0608((int)param_1,param_1._2_2_,(undefined4 *)puVar7,uVar4);
  RELEASEDC(0x1018,*(undefined2 *)((undefined4 *)puVar7 + 1));
  FUN_1018_e844(param_1,0x4f);
  FUN_1020_0060(param_1);
  *(undefined2 *)((int)param_1 + 0x146) = 0;
  *(undefined2 *)((int)param_1 + 0x148) = 0;
  *(undefined2 *)((int)param_1 + 0x14a) = 0;
  *(undefined2 *)((int)param_1 + 0x21e) = 0;
  *(undefined2 *)((int)param_1 + 0x30c) = 10000;
  FUN_1018_efe4((int)param_1,param_1._2_2_,0);
  if (*(int *)((int)param_1 + 0x21c) != 0) {
    piVar5 = (int *)&DAT_1048_071c;
    do {
      if (*piVar5 == 0) {
        bVar2 = true;
        goto LAB_1018_00c9;
      }
      piVar5 = piVar5 + 6;
    } while (piVar5 < (int *)0x884);
    bVar2 = false;
LAB_1018_00c9:
    if (bVar2) {
      piVar5 = (int *)&DAT_1048_071c;
      iVar6 = *(int *)((int)param_1 + 0x21c);
      do {
        if (iVar6 == 0) {
          return;
        }
        if (*piVar5 == 0) {
          FUN_1018_daa8((int)param_1,param_1._2_2_,0,0,piVar5[-3]);
          FUN_1018_daa8((int)param_1,param_1._2_2_,0,0,*(int *)(piVar5[-2] * 4 + 0x6da));
          iVar6 = iVar6 + -1;
        }
        piVar5 = piVar5 + 6;
      } while (piVar5 < (int *)0x884);
      return;
    }
  }
  POSTMESSAGE(0x1018,0,0,0,0x201);
  return;
}


