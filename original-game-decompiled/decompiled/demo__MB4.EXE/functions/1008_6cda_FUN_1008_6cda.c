
/* ==== FUN_1008_6cda @ 1008:6cda ==== 
 * signature: uint __cdecl16far FUN_1008_6cda(int * param_1)
 * body: 1008:6cda-1008:6d83
 */

uint __cdecl16far FUN_1008_6cda(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_CS;
  
  bVar2 = *(byte *)(param_1 + 5);
  if (((bVar2 & 0x83) != 0) && ((bVar2 & 0x40) == 0)) {
    if ((bVar2 & 2) == 0) {
      *(byte *)(param_1 + 5) = bVar2 | 1;
      if (((bVar2 & 0xc) == 0) && ((*(byte *)(param_1 + 0x78) & 1) == 0)) {
        FUN_1008_6eb6(param_1);
      }
      iVar3 = param_1[3];
      *param_1 = iVar3;
      uVar4 = (uint)*(byte *)((int)param_1 + 0xb);
      iVar3 = FUN_1008_805c(unaff_CS,uVar4,CONCAT22(param_1[4],iVar3),param_1[0x79]);
      if (iVar3 == 0) {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x10;
      }
      else {
        if (iVar3 != -1) {
          if (((*(byte *)(uVar4 + 0x80ce) & 0x82) == 0x82) && ((*(byte *)(param_1 + 5) & 0x82) == 0)
             ) {
            pbVar1 = (byte *)(param_1 + 0x78);
            *pbVar1 = *pbVar1 | 0x20;
          }
          param_1[2] = iVar3 + -1;
          bVar2 = **(byte **)param_1;
          *param_1 = (int)((byte *)*(byte **)param_1 + 1);
          return (uint)bVar2;
        }
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x20;
      }
      param_1[2] = 0;
    }
    else {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x20;
    }
  }
  return 0xffff;
}


