
/* ==== FUN_1000_04fc @ 1000:04fc ==== 
 * signature: undefined2 __stdcall16far FUN_1000_04fc(byte * param_1)
 * body: 1000:04fc-1000:065d
 */

undefined2 __stdcall16far FUN_1000_04fc(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  undefined2 unaff_CS;
  byte *pbVar4;
  byte *pbVar5;
  
  bVar2 = true;
  DAT_1008_0e9e = 1;
  DAT_1008_0e92 = 0;
  DAT_1008_0e40 = 0;
  DAT_1008_0e36 = 0;
  LSTRCPY(unaff_CS,param_1,DAT_1008_0e82);
LAB_1000_0619:
  if (*param_1 == 0) {
    if (DAT_1008_0e92 == 0) {
      LSTRCAT();
      LSTRCAT(0x10b8,DAT_1008_0e30,DAT_1008_0e32,DAT_1008_0e82);
    }
    return 1;
  }
  if (((*param_1 == 0x2d) || (*param_1 == 0x2f)) && (bVar2)) {
    bVar2 = false;
    param_1 = (byte *)ANSINEXT();
    pbVar3 = (byte *)param_1;
    bVar1 = *param_1;
    if (bVar1 != 0x7a) goto code_r0x1000056b;
    goto LAB_1000_05be;
  }
  if (*param_1 == 0x20) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  goto LAB_1000_060e;
code_r0x1000056b:
  if (0x7a < bVar1) goto LAB_1000_0619;
  if (bVar1 == 0x20) {
    bVar2 = true;
    goto LAB_1000_0619;
  }
  if (bVar1 != 0x45) {
    if (bVar1 == 0x46) {
LAB_1000_0593:
      DAT_1008_0e92 = 1;
      pbVar4 = (byte *)ANSINEXT(0x10b8,pbVar3);
      pbVar5 = (byte *)CONCAT22(DAT_1008_0e32,DAT_1008_0e30);
      goto LAB_1000_05ae;
    }
    if (bVar1 != 0x53) {
      if (bVar1 == 0x5a) {
LAB_1000_05be:
        DAT_1008_0e9e = 0;
        ANSINEXT(0x10b8,pbVar3);
        goto LAB_1000_060e;
      }
      if (bVar1 == 0x65) goto LAB_1000_05dd;
      if (bVar1 == 0x66) goto LAB_1000_0593;
      if (bVar1 != 0x73) goto LAB_1000_0619;
    }
    DAT_1008_0e40 = 1;
LAB_1000_060e:
    param_1 = (byte *)ANSINEXT();
    goto LAB_1000_0619;
  }
LAB_1000_05dd:
  DAT_1008_0e36 = 1;
  pbVar4 = (byte *)ANSINEXT(0x10b8,pbVar3);
  pbVar5 = (byte *)CONCAT22(DAT_1008_0e90,DAT_1008_0e8e);
LAB_1000_05ae:
  param_1 = FUN_1000_0b94(pbVar4,pbVar5);
  goto LAB_1000_0619;
}


