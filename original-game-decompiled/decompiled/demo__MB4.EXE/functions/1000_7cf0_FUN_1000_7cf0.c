
/* ==== FUN_1000_7cf0 @ 1000:7cf0 ==== 
 * signature: int __stdcall16far FUN_1000_7cf0(undefined4 param_1, uint param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:7cf0-1000:7e09
 */

int __stdcall16far
FUN_1000_7cf0(undefined4 param_1,uint param_2,undefined2 *param_3,undefined2 param_4)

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
      FUN_1008_ae1a((undefined2 *)CONCAT22(param_4,param_3),
                    (undefined2 *)
                    CONCAT22(*(undefined2 *)((int)param_1 + 0x12),
                             (undefined2 *)*(undefined2 *)((int)param_1 + 0x10)),local_4);
      *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + local_4;
      param_3 = (undefined2 *)((int)param_3 + local_4);
      local_8 = local_8 + local_4;
      param_2 = param_2 - local_4;
      if (param_2 != 0) {
        FUN_1000_7874(local_24);
        iVar1 = CATCH(0x1000,local_1a);
        if (iVar1 == 0) {
          uVar2 = *(uint *)((int)param_1 + 10);
          if (param_2 < *(uint *)((int)param_1 + 10)) {
            uVar2 = param_2;
          }
          FUN_1000_7f46(param_1,uVar2);
        }
        else {
          iVar1 = FUN_1000_78e0(0x7ce6,(undefined2 *)&DAT_1048_1048);
          if (iVar1 != 0) {
            local_4 = SUB42(local_24._2_4_,2);
            local_6 = (int)local_24._2_4_;
            if (*(int *)(local_6 + 4) != 3) {
              FUN_1000_78fc();
            }
            local_4 = *(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x18);
            FUN_1008_ae1a((undefined2 *)CONCAT22(param_4,param_3),
                          (undefined2 *)
                          CONCAT22(*(undefined2 *)((int)param_1 + 0x12),
                                   (undefined2 *)*(undefined2 *)((int)param_1 + 0x10)),local_4);
            local_6 = local_4 + local_8;
            FUN_1000_7898();
            return local_6;
          }
          FUN_1000_78fc();
        }
        FUN_1000_7898();
      }
    }
  }
  return local_8;
}


