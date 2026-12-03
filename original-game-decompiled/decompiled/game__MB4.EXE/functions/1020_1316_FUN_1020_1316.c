
/* ==== FUN_1020_1316 @ 1020:1316 ==== 
 * signature: undefined __stdcall16far FUN_1020_1316(void)
 * body: 1020:1316-1020:1474
 */

void __stdcall16far FUN_1020_1316(void)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined2 unaff_CS;
  
  DAT_1048_989c = GETPROFILEINT(unaff_CS,0,0x1494,0x1020,0x300a);
  DAT_1048_9870 = GETPROFILEINT(0x1578,1,0x149a,0x1020,0x300a);
  GETPROFILESTRING(0x1578,2,0x99ec,0x1048,0x14a2,0x1020,0x14a4,0x1020,0x300a);
  GETPROFILESTRING(0x1578,2,0x9895,0x1048,0x14aa,0x1020,0x14ac,0x1020,0x300a);
  GETPROFILESTRING(0x1578,5,0x999e,0x1048,0x14b2,0x1020,0x14b6,0x1020,0x300a);
  GETPROFILESTRING(0x1578,5,0x99a4,0x1048,0x14bc,0x1020,0x14c0,0x1020,0x300a);
  GETPROFILESTRING(0x1578,0xc,(undefined1 *)&DAT_1048_9864,0x1048,0x14c6,0x1020,0x14d0,0x1020,0x300a
                  );
  GETPROFILESTRING(0x1578,0x23,0x99ef,0x1048,0x14dc,0x1020,0x14f6,0x1020,0x300a);
  if (DAT_1048_993a == '\0') {
    iVar1 = 0;
    puVar2 = (undefined1 *)&DAT_1048_993a;
    do {
      LOADSTRING(0x1578,0xc,puVar2,0x1048,iVar1 + -0x63c0);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0xd;
    } while (puVar2 < (undefined1 *)0x9989);
    iVar1 = 0;
    uVar3 = 0x9872;
    do {
      LOADSTRING(0x1578,4,uVar3,0x1048,iVar1 + -0x63b9);
      iVar1 = iVar1 + 1;
      uVar3 = uVar3 + 5;
    } while (uVar3 < 0x9891);
    iVar1 = 0;
    uVar3 = 0x989e;
    do {
      LOADSTRING(0x1578,0xc,uVar3,0x1048,iVar1 + -0x63b2);
      iVar1 = iVar1 + 1;
      uVar3 = uVar3 + 0xd;
    } while (uVar3 < 0x992e);
    iVar1 = 0;
    uVar3 = 0x99b0;
    do {
      LOADSTRING(0x1578,4,uVar3,0x1048,iVar1 + -0x63a6);
      iVar1 = iVar1 + 1;
      uVar3 = uVar3 + 5;
    } while (uVar3 < 0x99e8);
  }
  return;
}


