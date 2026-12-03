
/* ==== FUN_1018_d994 @ 1018:d994 ==== 
 * signature: undefined __stdcall16far FUN_1018_d994(void)
 * body: 1018:d994-1018:daf2
 */

void __stdcall16far FUN_1018_d994(void)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined2 unaff_CS;
  
  DAT_1048_986c = GETPROFILEINT(unaff_CS,0,0xdb12,0x1018,0x2fda);
  DAT_1048_9840 = GETPROFILEINT(0x1590,1,0xdb18,0x1018,0x2fda);
  GETPROFILESTRING(0x1590,2,0x99bc,(undefined2 *)&DAT_1048_1048,0xdb20,0x1018,0xdb22,0x1018,0x2fda);
  GETPROFILESTRING(0x1590,2,0x9865,(undefined2 *)&DAT_1048_1048,0xdb28,0x1018,0xdb2a,0x1018,0x2fda);
  GETPROFILESTRING(0x1590,5,0x996e,(undefined2 *)&DAT_1048_1048,0xdb30,0x1018,0xdb34,0x1018,0x2fda);
  GETPROFILESTRING(0x1590,5,0x9974,(undefined2 *)&DAT_1048_1048,0xdb3a,0x1018,0xdb3e,0x1018,0x2fda);
  GETPROFILESTRING(0x1590,0xc,(undefined1 *)&DAT_1048_9834,(undefined2 *)&DAT_1048_1048,0xdb44,
                   0x1018,0xdb4e,0x1018,0x2fda);
  GETPROFILESTRING(0x1590,0x23,0x99bf,(undefined2 *)&DAT_1048_1048,0xdb5a,0x1018,0xdb74,0x1018,
                   0x2fda);
  if (DAT_1048_990a == '\0') {
    iVar1 = 0;
    puVar2 = (undefined1 *)&DAT_1048_990a;
    do {
      LOADSTRING(0x1590,0xc,puVar2,(undefined2 *)&DAT_1048_1048,iVar1 + -0x63c0);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0xd;
    } while (puVar2 < (undefined1 *)0x9959);
    iVar1 = 0;
    uVar3 = 0x9842;
    do {
      LOADSTRING(0x1590,4,uVar3,(undefined2 *)&DAT_1048_1048,iVar1 + -0x63b9);
      iVar1 = iVar1 + 1;
      uVar3 = uVar3 + 5;
    } while (uVar3 < 0x9861);
    iVar1 = 0;
    uVar3 = 0x986e;
    do {
      LOADSTRING(0x1590,0xc,uVar3,(undefined2 *)&DAT_1048_1048,iVar1 + -0x63b2);
      iVar1 = iVar1 + 1;
      uVar3 = uVar3 + 0xd;
    } while (uVar3 < 0x98fe);
    iVar1 = 0;
    uVar3 = 0x9980;
    do {
      LOADSTRING(0x1590,4,uVar3,(undefined2 *)&DAT_1048_1048,iVar1 + -0x63a6);
      iVar1 = iVar1 + 1;
      uVar3 = uVar3 + 5;
    } while (uVar3 < 0x99b8);
  }
  return;
}


