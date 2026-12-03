
/* ==== FUN_1000_5412 @ 1000:5412 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_5412(undefined2 param_1, undefined2 param_2, undefined2 * param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1000:5412-1000:54a6
 */

undefined4 __stdcall16far
FUN_1000_5412(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined4 *param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 unaff_SI;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  int local_6;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  puVar2 = (undefined2 *)param_3;
  if (puVar2[1] == 1) {
    local_6 = -1;
  }
  else {
    if (puVar2[1] != 0xf) {
      uVar3 = 0xf108;
      local_6 = 0;
      if (puVar2[1] == 0x111) {
        if (puVar2[3] == 0) {
          uVar3 = 0xf109;
        }
        local_6 = 1;
      }
      iVar1 = FUN_1000_122e(param_4,param_5,0x142,0x1018);
      if (iVar1 == 0) {
        iVar1 = FUN_1000_122e(param_4,param_5,0x346,0x1018);
        if (iVar1 == 0) {
          uVar4 = 0x10;
          goto LAB_1000_5494;
        }
      }
      else {
        uVar3 = 0xf10a;
        uVar4 = 0x1030;
LAB_1000_5494:
        FUN_1000_cab0(0xffff,uVar4,uVar3);
      }
      iVar1 = 0;
      goto LAB_1000_54a1;
    }
    VALIDATERECT(unaff_CS,0,0,*param_3,unaff_SI);
    local_6 = 0;
  }
  iVar1 = local_6 >> 0xf;
LAB_1000_54a1:
  return CONCAT22(iVar1,local_6);
}


