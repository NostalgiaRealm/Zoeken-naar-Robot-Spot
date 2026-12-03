
/* ==== FUN_1000_75cf @ 1000:75cf ==== 
 * signature: undefined __cdecl16near FUN_1000_75cf(void)
 * body: 1000:75cf-1000:7603
 */

void __cdecl16near FUN_1000_75cf(void)

{
  byte bVar1;
  undefined2 uVar2;
  int in_AX;
  int in_CX;
  int in_DX;
  int in_BX;
  byte *pbVar3;
  uint uVar4;
  
  uVar2 = DAT_1008_010c;
  do {
    pbVar3 = (byte *)(in_AX + -1 + in_BX);
    bVar1 = *pbVar3;
    in_AX = (int)pbVar3 - in_BX;
    uVar4 = *(uint *)(in_AX + in_CX) & 0xff;
    do {
      *(undefined1 *)(uVar4 + in_DX) = (char)in_AX;
      uVar4 = uVar4 + (1 << (bVar1 & 0x1f));
    } while (uVar4 < 0x100);
  } while (0 < in_AX);
  return;
}


