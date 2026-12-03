
/* ==== FUN_1000_53fc @ 1000:53fc ==== 
 * signature: int __stdcall16far FUN_1000_53fc(undefined4 param_1, int param_2, int param_3)
 * body: 1000:53fc-1000:54db
 */

int __stdcall16far FUN_1000_53fc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  long lVar4;
  undefined2 uVar5;
  undefined4 local_12;
  int local_c;
  
  uVar3 = DAT_1048_80a6;
  local_c = 1;
  if (((param_3 != 0 || param_2 != 0) &&
      (uVar5 = DAT_1048_80a6, iVar2 = FINDRESOURCE(unaff_CS,0xf0,0,param_2,param_3), iVar2 != 0)) &&
     (iVar2 = LOADRESOURCE(0x1578,iVar2), iVar2 != 0)) {
    local_12 = (int *)LOCKRESOURCE(0x1578,iVar2,uVar3,uVar5);
    while ((local_c != 0 && (uVar3 = (undefined2)((ulong)local_12 >> 0x10), *local_12 != 0))) {
      iVar1 = ((int *)local_12)[2];
      lVar4 = SENDDLGITEMMESSAGE(0x1578,(int *)local_12 + 4,uVar3,0,((int *)local_12)[1],*local_12);
      if (lVar4 == -1) {
        local_c = 0;
      }
      local_12 = (int *)CONCAT22(uVar3,(int *)((int)((int *)local_12 + 4) + iVar1));
    }
    GLOBALUNLOCK(0x1578,iVar2);
    FREERESOURCE(0x1578,iVar2);
  }
  if (local_c != 0) {
    FUN_1000_4ece(0,0,0,0,0,0x364,*(undefined2 *)((int)param_1 + 0x14));
  }
  return local_c;
}


