
/* ==== FUN_1000_1c1e @ 1000:1c1e ==== 
 * signature: undefined __cdecl16near FUN_1000_1c1e(undefined4 param_1, char * param_2, char * param_3)
 * body: 1000:1c1e-1000:1d68
 */

void __cdecl16near FUN_1000_1c1e(undefined4 param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint local_68;
  char local_66 [100];
  
  local_68 = 0;
  LSTRCPY();
  LSTRCPY(0x10b8,0x93c,0x1008,(int)param_1 + 100);
  *(undefined2 *)((int)param_1 + 0xa0) = 0xffff;
  pcVar2 = param_2;
  pcVar4 = param_3;
  iVar1 = FUN_1000_1f52((uint)param_2,(int)param_3,(uint *)local_66,unaff_SS,&local_68);
  if (iVar1 == 0) {
    if (local_66[0] == 0x23) {
      FUN_1000_1d6a(param_1,(uint)param_2,(int)param_3);
      return;
    }
    if (local_66[0] == 0x3c) {
      iVar1 = FUN_1000_1f52((uint)param_2,(int)param_3,(uint *)local_66,unaff_SS,&local_68);
      LSTRCPY(0x10b8,local_66,unaff_SS,(int)param_1 + 100);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_1000_1f52((uint)param_2,(int)param_3,(uint *)local_66,unaff_SS,&local_68);
      if (local_66[0] != 0x2c) {
        return;
      }
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_1000_1f52((uint)param_2,(int)param_3,(uint *)local_66,unaff_SS,&local_68);
      uVar3 = thunk_FUN_1000_5a38((byte *)local_66);
      *(undefined2 *)((int)param_1 + 0xa0) = (int)uVar3;
      if (iVar1 != 0) {
        return;
      }
      FUN_1000_1f52((uint)param_2,(int)param_3,(uint *)local_66,unaff_SS,&local_68);
      if (local_66[0] != 0x3e) {
        return;
      }
      pcVar2 = param_2 + local_68;
      pcVar5 = (char *)CONCAT22((int)param_1,
                                param_3 + (uint)CARRY2(local_68,(uint)param_2) +
                                          ((int)local_68 >> 0xf));
    }
    else {
      pcVar5 = (char *)CONCAT22(param_3,param_2);
    }
  }
  else {
    pcVar2 = local_66;
    pcVar5 = (char *)CONCAT22(unaff_SS,pcVar4);
  }
  LSTRCPY(0x10b8,pcVar2,pcVar5);
  return;
}


