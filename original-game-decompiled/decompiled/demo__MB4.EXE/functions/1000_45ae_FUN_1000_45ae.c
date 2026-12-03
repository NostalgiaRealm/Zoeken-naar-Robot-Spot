
/* ==== FUN_1000_45ae @ 1000:45ae ==== 
 * signature: int __cdecl16far FUN_1000_45ae(undefined4 param_1, int param_2)
 * body: 1000:45ae-1000:4620
 */

int __cdecl16far FUN_1000_45ae(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = GETMENUITEMCOUNT();
  iVar4 = 0;
  do {
    if (iVar1 <= iVar4) {
      return 0;
    }
    uVar2 = GETSUBMENU();
    uVar5 = FUN_1000_63b6(uVar2);
    uVar2 = (uint)((ulong)uVar5 >> 0x10) | (uint)uVar5;
    if (uVar2 == 0) {
      iVar3 = GETMENUITEMID(0x1000,iVar4);
      if (iVar3 == param_2) {
        return (int)param_1;
      }
    }
    else {
      iVar3 = FUN_1000_45ae(uVar5,param_2);
      if (uVar2 != 0 || iVar3 != 0) {
        return iVar3;
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}


