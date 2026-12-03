
/* ==== FUN_1000_1570 @ 1000:1570 ==== 
 * signature: undefined __stdcall16far FUN_1000_1570(void)
 * body: 1000:1570-1000:1583
 */

/* WARNING: Instruction at (ram,0x1000157f) overlaps instruction at (ram,0x1000157e)
    */

void __stdcall16far FUN_1000_1570(void)

{
  byte *pbVar1;
  byte bVar2;
  char in_AL;
  byte in_AH;
  int in_CX;
  undefined2 in_DX;
  int in_BX;
  int unaff_BP;
  int unaff_SI;
  
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL;
  if (in_CX == 1 || unaff_BP != -1) {
    pbVar1 = (byte *)(unaff_SI + -0x32);
    bVar2 = *pbVar1;
    *pbVar1 = *pbVar1 + in_AH;
    *(char *)(in_BX + unaff_SI) = (*(char *)(in_BX + unaff_SI) - (char)in_DX) - CARRY1(bVar2,in_AH);
    *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + in_AL + *(char *)(in_BX + unaff_SI);
    in(in_DX);
  }
  return;
}


