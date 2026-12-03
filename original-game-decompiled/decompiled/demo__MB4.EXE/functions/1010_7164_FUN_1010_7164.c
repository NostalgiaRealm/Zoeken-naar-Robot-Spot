
/* ==== FUN_1010_7164 @ 1010:7164 ==== 
 * signature: undefined __stdcall16far FUN_1010_7164(undefined4 param_1, undefined2 * param_2, undefined2 param_3)
 * body: 1010:7164-1010:71da;1010:71dc-1010:728d
 */

void __stdcall16far FUN_1010_7164(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1018_b07c((int)param_1,param_1._2_2_,param_2,param_3);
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
      FUN_1018_e3f2(CONCAT22(*(undefined2 *)((int)param_1 + 0x1e),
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
        FUN_1018_c4f0((int)param_1,param_1._2_2_,0,0);
        FUN_1018_c52c((int)param_1,param_1._2_2_,(undefined2 *)((int)param_1 + 0x56),param_1._2_2_);
        *(undefined2 *)((int)param_1 + 0x70a) = *(undefined2 *)((int)param_1 + 0x708);
        if (*(int *)((int)param_1 + 0x70c) == 0xf) {
          iVar1 = 6;
        }
        else {
          iVar1 = 7;
        }
        FUN_1018_b89e((int)param_1,param_1._2_2_,*(int *)((int)param_1 + 0x70a),iVar1);
        FUN_1010_78a2(param_1);
      }
      FUN_1010_7f22(param_1,1,1,0);
      FUN_1018_c6de(param_1);
      return;
    }
    FUN_1008_20d2(0xffff,0,0x9d16);
  }
  return;
}


