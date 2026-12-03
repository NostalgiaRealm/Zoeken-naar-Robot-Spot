
/* ==== FUN_1010_9a80 @ 1010:9a80 ==== 
 * signature: undefined __stdcall16far FUN_1010_9a80(undefined4 param_1, undefined2 * param_2, undefined2 param_3)
 * body: 1010:9a80-1010:9af6;1010:9af8-1010:9ba9
 */

void __stdcall16far FUN_1010_9a80(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1018_d9fe((int)param_1,param_1._2_2_,param_2,param_3);
  if (*(int *)((int)param_1 + 0x130) != 0) {
    *(undefined2 *)((int)param_1 + 0x714) = 0;
  }
  if ((*(int *)((int)param_1 + 0x130) == 0) && (*(int *)((int)param_1 + 0x12e) == 0)) {
    if (*(int *)((int)param_1 + 0x13e) != 0) {
      if (*(int *)((int)param_1 + 0x98) == -0x6355) {
        uVar2 = 1;
      }
      else {
        uVar2 = *(undefined2 *)((int)param_1 + 0xa8);
      }
      FUN_1020_1d74(CONCAT22(*(undefined2 *)((int)param_1 + 0x1e),
                             *(undefined2 *)((int)param_1 + 0x1c)),uVar2,
                    *(undefined2 *)((int)param_1 + 0x712),*(int *)((int)param_1 + 0x96) + 0x6353);
      return;
    }
  }
  else {
    if (*(int *)((int)param_1 + 0x1e0) != 0) {
      if (*(int *)((int)param_1 + 0x54) != 0) {
        *(undefined2 *)((int)param_1 + 0x6fe) = 0;
        *(undefined2 *)((int)param_1 + 0x702) = 0;
        *(undefined2 *)((int)param_1 + 0x704) = 0;
        *(undefined2 *)((int)param_1 + 0x708) = 0;
        *(undefined2 *)((int)param_1 + 0x52) = 0;
        *(undefined2 *)((int)param_1 + 0x50) = 0;
        FUN_1018_ee72((int)param_1,param_1._2_2_,0,0);
        FUN_1018_eeae((int)param_1,param_1._2_2_,(undefined2 *)((int)param_1 + 0x56),param_1._2_2_);
        *(undefined2 *)((int)param_1 + 0x70a) = *(undefined2 *)((int)param_1 + 0x708);
        if (*(int *)((int)param_1 + 0x70c) == 0xf) {
          iVar1 = 6;
        }
        else {
          iVar1 = 7;
        }
        FUN_1018_e220((int)param_1,param_1._2_2_,*(int *)((int)param_1 + 0x70a),iVar1);
        FUN_1010_a1be(param_1);
      }
      FUN_1010_a83e(param_1,1,1,0);
      FUN_1020_0060(param_1);
      return;
    }
    FUN_1008_208c(0xffff,0,0x9d16);
  }
  return;
}


