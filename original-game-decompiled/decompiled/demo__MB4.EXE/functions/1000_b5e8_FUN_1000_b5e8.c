
/* ==== FUN_1000_b5e8 @ 1000:b5e8 ==== 
 * signature: undefined __stdcall16far FUN_1000_b5e8(undefined4 param_1, int param_2, int param_3)
 * body: 1000:b5e8-1000:b67b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_b5e8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_10a [262];
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)_DAT_1048_8070 >> 0x10);
  iVar1 = (int)_DAT_1048_8070;
  if ((((param_2 != 0) && (param_3 != 0)) && (*(int *)(iVar1 + 0x8e) == param_2)) &&
     (*(int *)(iVar1 + 0x90) == param_3)) {
    local_4 = uVar2;
    GLOBALGETATOMNAME(unaff_CS,0x104,local_10a,unaff_SS);
    GLOBALADDATOM(0x1590,local_10a);
    GLOBALGETATOMNAME(0x1590,0x104,local_10a,unaff_SS);
    GLOBALADDATOM(0x1590,local_10a);
    SENDMESSAGE(0x1590,*(undefined2 *)(iVar1 + 0x8e),*(undefined2 *)(iVar1 + 0x90),
                *(undefined2 *)((int)param_1 + 0x14),0x3e4);
  }
  return;
}


