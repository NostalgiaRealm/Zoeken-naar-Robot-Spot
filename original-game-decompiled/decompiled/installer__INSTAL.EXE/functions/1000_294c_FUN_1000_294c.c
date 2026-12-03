
/* ==== FUN_1000_294c @ 1000:294c ==== 
 * signature: int __stdcall16far FUN_1000_294c(int param_1)
 * body: 1000:294c-1000:2a5b
 */

int __stdcall16far FUN_1000_294c(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int iVar4;
  undefined4 uVar3;
  undefined2 uVar5;
  undefined2 uVar6;
  uint local_14;
  uint local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6 [3];
  
  local_6[2] = unaff_BP + 1;
  local_6[1] = 0x1008;
  if (param_1 == 1) {
    iVar2 = FUN_1000_2a5c((uint *)CONCAT22(unaff_SS,&local_14),(uint *)CONCAT22(unaff_SS,&local_12),
                          (undefined2 *)CONCAT22(unaff_SS,&local_c),
                          (undefined2 *)CONCAT22(unaff_SS,&local_10),
                          (int *)CONCAT22(unaff_SS,local_6),(int *)CONCAT22(unaff_SS,&local_8));
  }
  else {
    if (param_1 != 3) {
      return 0;
    }
    iVar2 = FUN_1000_2bd0((uint *)CONCAT22(unaff_SS,&local_14),(uint *)CONCAT22(unaff_SS,&local_12),
                          (undefined2 *)CONCAT22(unaff_SS,&local_c),
                          (undefined2 *)CONCAT22(unaff_SS,&local_10),
                          (int *)CONCAT22(unaff_SS,local_6),(int *)CONCAT22(unaff_SS,&local_8));
  }
  if (iVar2 != 0) {
    uVar6 = 0x1008;
    uVar1 = CREATEDC(unaff_CS,0,0,0,0,0,0,0x97c);
    uVar5 = uVar1;
    uVar6 = CREATECOMPATIBLEDC(0x10b8,uVar1,uVar6);
    uVar3 = CONCAT22(uVar5,uVar1);
    iVar2 = CREATEDIBITMAP(0x10b8,0,local_10,local_e,local_c,local_a,4,0,local_10,local_e);
    DELETEDC(0x10b8,uVar1,uVar3);
    uVar3 = CONCAT22(uVar1,uVar6);
    DELETEDC();
    if (iVar2 != 0) {
      iVar4 = local_8;
      GLOBALUNLOCK(0x10b8,local_8,uVar3);
      uVar3 = CONCAT22(iVar4,local_6[0]);
      GLOBALUNLOCK();
      GLOBALFREE(0x10b8,local_8,uVar3);
      GLOBALFREE();
      if (iVar2 != 0) {
        SETBITMAPDIMENSION(0x10b8,local_14,local_12);
        return iVar2;
      }
      return 0;
    }
  }
  return 0;
}


