
/* ==== FUN_1010_39b0 @ 1010:39b0 ==== 
 * signature: int __stdcall16far FUN_1010_39b0(undefined4 * param_1, undefined2 param_2, int param_3, undefined4 * param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1010:39b0-1010:3a1c
 */

int __stdcall16far
FUN_1010_39b0(undefined4 *param_1,undefined2 param_2,int param_3,undefined4 *param_4,
             undefined4 *param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar6;
  long lVar5;
  
  iVar2 = FUN_1000_4454(param_1,param_2,param_3,(undefined4 *)param_4,param_4._2_2_,
                        (undefined4 *)CONCAT22(param_6,param_5));
  if (param_3 == 6) {
    uVar6 = *(uint *)((undefined4 *)param_4 + 5);
    iVar3 = GETDLGCTRLID(0x1000,uVar6);
    if (iVar3 == 0x6e) {
      lVar5 = (ulong)uVar6 << 0x10;
      uVar4 = 0xff;
    }
    else {
      if (iVar3 + -0x6e < 1) {
        return iVar2;
      }
      if (SBORROW2(iVar3 + -0x6e,1)) {
        return iVar2;
      }
      if (1 < iVar3 + -0x70) {
        return iVar2;
      }
      lVar5 = CONCAT22(uVar6,0xff);
      uVar4 = 0;
    }
    puVar1 = (undefined2 *)((int)*param_5 + 0x38);
    (*(code *)*puVar1)(0x1208,param_5,param_6,uVar4,lVar5);
  }
  return iVar2;
}


