
/* ==== FUN_1008_6c90 @ 1008:6c90 ==== 
 * signature: byte * __cdecl16far FUN_1008_6c90(byte * param_1, byte * param_2)
 * body: 1008:6c90-1008:6ced
 */

byte * __cdecl16far FUN_1008_6c90(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  byte local_22 [32];
  
  pbVar4 = (byte *)param_2;
  pbVar5 = local_22;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 2;
    pbVar2[0] = 0;
    pbVar2[1] = 0;
  }
  while( true ) {
    pbVar2 = pbVar4;
    pbVar4 = pbVar4 + 1;
    bVar1 = *pbVar2;
    if (bVar1 == 0) break;
    local_22[bVar1 >> 3] = local_22[bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  pbVar5 = (byte *)param_1;
  do {
    pbVar4 = pbVar5;
    bVar1 = *pbVar4;
    if (bVar1 == 0) {
      return (byte *)0x0;
    }
    pbVar5 = pbVar4 + 1;
  } while (('\x01' << (bVar1 & 7) & local_22[bVar1 >> 3]) == 0);
  return pbVar4;
}


