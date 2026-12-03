
/* ==== FUN_1008_6f5e @ 1008:6f5e ==== 
 * signature: undefined2 __cdecl16near FUN_1008_6f5e(int * param_1)
 * body: 1008:6f5e-1008:6fdc
 */

undefined2 __cdecl16near FUN_1008_6f5e(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar4 = 0;
  if (((*(byte *)(param_1 + 5) & 3) == 2) &&
     (((*(byte *)(param_1 + 5) & 8) != 0 || ((*(byte *)(param_1 + 0x78) & 1) != 0)))) {
    uVar2 = *param_1 - param_1[3];
    if (0 < (int)uVar2) {
      uVar3 = FUN_1008_81d4(unaff_CS,(uint)*(byte *)((int)param_1 + 0xb),
                            (char *)CONCAT22(param_1[4],(char *)param_1[3]),uVar2);
      if (uVar3 == uVar2) {
        if ((*(byte *)(param_1 + 5) & 0x80) != 0) {
          *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
        }
      }
      else {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x20;
        uVar4 = 0xffff;
      }
    }
  }
  iVar1 = param_1[4];
  *param_1 = param_1[3];
  param_1[1] = iVar1;
  param_1[2] = 0;
  return uVar4;
}


