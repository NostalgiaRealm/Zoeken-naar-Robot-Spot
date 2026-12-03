
/* ==== FUN_1000_1586 @ 1000:1586 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1586(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:1586-1000:16d6
 */

undefined2 __stdcall16far FUN_1000_1586(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar2;
  undefined4 uVar3;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  DAT_1008_0e6c = 0;
  DAT_1008_0e72 = 0;
  piVar2 = FUN_1000_2e02(0x93,1);
  DAT_1008_0e44 = (undefined2)((ulong)piVar2 >> 0x10);
  DAT_1008_0e42 = (int *)piVar2;
  DAT_1008_0e86 = FUN_1000_2e02(0x91,1);
  *(undefined1 *)DAT_1008_0e86 = 0;
  LSTRCPY(unaff_CS,param_1,param_2,DAT_1008_0e42);
  iVar1 = FUN_1000_265a((int *)CONCAT22(unaff_SS,&local_e),(undefined2 *)CONCAT22(unaff_SS,&local_a)
                        ,(int *)CONCAT22(unaff_SS,&local_c));
  if (iVar1 == 0) {
    uVar3 = MAKEPROCINSTANCE(0x10b8,param_3,0x1754);
    DAT_1008_0e56 = (undefined2)((ulong)uVar3 >> 0x10);
    DAT_1008_0e54 = (undefined2)uVar3;
    local_6 = CREATEDIALOGPARAM(0x10b8,2,0,uVar3,0,0x1d4d,0);
    if ((((DAT_1008_0e72 == 0) &&
         (local_6 = CREATEDIALOGPARAM(0x10b8,3,0,DAT_1008_0e54,DAT_1008_0e56,0,0x1d4d,0),
         DAT_1008_0e72 == 0)) &&
        ((DAT_1008_0e6a = LOADBITMAP(0x10b8,0x1d4c,0), DAT_1008_0e6a == 0 ||
         (local_6 = CREATEDIALOGPARAM(0x10b8,3,0,DAT_1008_0e54,DAT_1008_0e56,0,0x1d4d,0),
         DAT_1008_0e72 == 0)))) &&
       (local_6 = CREATEDIALOGPARAM(0x10b8,1,0,DAT_1008_0e54,DAT_1008_0e56,0,0x1d4c,0),
       DAT_1008_0e72 == 0)) {
      local_6 = 0;
    }
    else {
      UPDATEWINDOW(0x10b8,local_6);
    }
  }
  else {
    local_6 = FUN_1000_26f8(local_e,local_a,local_8,local_c);
  }
  return local_6;
}


