
/* ==== FUN_1000_4e58 @ 1000:4e58 ==== 
 * signature: long __stdcall16far FUN_1000_4e58(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:4e58-1000:4ede
 */

long __stdcall16far FUN_1000_4e58(int param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  long lVar4;
  undefined2 uVar5;
  
  uVar3 = 0x1590;
  uVar5 = param_3;
  uVar1 = GETDLGITEM(unaff_CS,param_2);
  if (uVar1 != 0) {
    iVar2 = GETTOPWINDOW(0x1590,uVar1,uVar5);
    if ((iVar2 != 0) && (lVar4 = FUN_1000_4e58(param_1,param_2,uVar1), lVar4 != 0)) {
      return lVar4;
    }
    if (param_1 == 0) {
      lVar4 = FUN_1000_3f12(uVar1);
      return lVar4;
    }
    uVar3 = 0x1000;
    lVar4 = FUN_1000_3f24(uVar1);
    if (lVar4 != 0) {
      return lVar4;
    }
  }
  iVar2 = GETTOPWINDOW(uVar3,param_3);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    lVar4 = FUN_1000_4e58(param_1,param_2,iVar2);
    if (lVar4 != 0) break;
    iVar2 = GETNEXTWINDOW(0x1000,2);
  }
  return lVar4;
}


