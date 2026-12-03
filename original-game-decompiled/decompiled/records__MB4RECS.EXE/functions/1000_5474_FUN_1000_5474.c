
/* ==== FUN_1000_5474 @ 1000:5474 ==== 
 * signature: int __stdcall16far FUN_1000_5474(undefined4 param_1, uint param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:5474-1000:558d
 */

int __stdcall16far
FUN_1000_5474(undefined4 param_1,uint param_2,undefined2 *param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 local_24 [5];
  undefined1 local_1a [18];
  int local_8;
  int local_6;
  uint local_4;
  
  if (param_2 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = 0;
    while (param_2 != 0) {
      local_4 = *(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10);
      if (param_2 < local_4) {
        local_4 = param_2;
      }
      FUN_1008_a756((undefined2 *)CONCAT22(param_4,param_3),
                    (undefined2 *)
                    CONCAT22(*(undefined2 *)((int)param_1 + 0x12),
                             (undefined2 *)*(undefined2 *)((int)param_1 + 0x10)),local_4);
      *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + local_4;
      param_3 = (undefined2 *)((int)param_3 + local_4);
      local_8 = local_8 + local_4;
      param_2 = param_2 - local_4;
      if (param_2 != 0) {
        FUN_1000_5026(local_24);
        iVar1 = CATCH(0x1000,local_1a);
        if (iVar1 == 0) {
          uVar2 = *(uint *)((int)param_1 + 10);
          if (param_2 < *(uint *)((int)param_1 + 10)) {
            uVar2 = param_2;
          }
          FUN_1000_56ca((int)param_1,param_1._2_2_,uVar2);
        }
        else {
          iVar1 = FUN_1000_5092(0x126,0x1010);
          if (iVar1 != 0) {
            local_4 = SUB42(local_24._2_4_,2);
            local_6 = (int)local_24._2_4_;
            if (*(int *)(local_6 + 4) != 3) {
              FUN_1000_50ae();
            }
            local_4 = *(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x18);
            FUN_1008_a756((undefined2 *)CONCAT22(param_4,param_3),
                          (undefined2 *)
                          CONCAT22(*(undefined2 *)((int)param_1 + 0x12),
                                   (undefined2 *)*(undefined2 *)((int)param_1 + 0x10)),local_4);
            local_6 = local_4 + local_8;
            FUN_1000_504a();
            return local_6;
          }
          FUN_1000_50ae();
        }
        FUN_1000_504a();
      }
    }
  }
  return local_8;
}


