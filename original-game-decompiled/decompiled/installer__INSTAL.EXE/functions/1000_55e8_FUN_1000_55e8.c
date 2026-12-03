
/* ==== FUN_1000_55e8 @ 1000:55e8 ==== 
 * signature: uint __cdecl16near FUN_1000_55e8(int * param_1)
 * body: 1000:55e8-1000:567b
 */

uint __cdecl16near FUN_1000_55e8(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  bVar2 = *(byte *)(param_1 + 3);
  if (((bVar2 & 0x83) != 0) && ((bVar2 & 0x40) == 0)) {
    if ((bVar2 & 2) == 0) {
      *(byte *)(param_1 + 3) = bVar2 | 1;
      if (((bVar2 & 0xc) == 0) && ((*(byte *)(param_1 + 0x50) & 1) == 0)) {
        FUN_1000_5b72(param_1);
      }
      iVar3 = param_1[2];
      *param_1 = iVar3;
      uVar4 = (uint)*(byte *)((int)param_1 + 7);
      iVar3 = FUN_1000_5e7e(uVar4,iVar3,param_1[0x51]);
      if (iVar3 == 0) {
        *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x10;
      }
      else {
        if (iVar3 != -1) {
          if (((*(byte *)(uVar4 + 0xa2e) & 0x82) == 0x82) && ((*(byte *)(param_1 + 3) & 0x82) == 0))
          {
            pbVar1 = (byte *)(param_1 + 0x50);
            *pbVar1 = *pbVar1 | 0x20;
          }
          param_1[1] = iVar3 + -1;
          bVar2 = *(byte *)*param_1;
          *param_1 = (int)((byte *)*param_1 + 1);
          return (uint)bVar2;
        }
        *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x20;
      }
      param_1[1] = 0;
    }
    else {
      *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x20;
    }
  }
  return 0xffff;
}


