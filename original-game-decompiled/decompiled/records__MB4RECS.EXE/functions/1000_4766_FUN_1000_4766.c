
/* ==== FUN_1000_4766 @ 1000:4766 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_4766(undefined2 param_1, undefined2 param_2, undefined2 * param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1000:4766-1000:47fa
 */

undefined4 __stdcall16far
FUN_1000_4766(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined4 *param_4,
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
      iVar1 = FUN_1000_065a(param_4,param_5,0xfe,0x1010);
      if (iVar1 == 0) {
        iVar1 = FUN_1000_065a(param_4,param_5,0x2b2,0x1010);
        if (iVar1 == 0) {
          uVar4 = 0x10;
          goto LAB_1000_47e8;
        }
      }
      else {
        uVar3 = 0xf10a;
        uVar4 = 0x1030;
LAB_1000_47e8:
        FUN_1000_adae(0xffff,uVar4,uVar3);
      }
      iVar1 = 0;
      goto LAB_1000_47f5;
    }
    VALIDATERECT(unaff_CS,0,0,*param_3,unaff_SI);
    local_6 = 0;
  }
  iVar1 = local_6 >> 0xf;
LAB_1000_47f5:
  return CONCAT22(iVar1,local_6);
}


