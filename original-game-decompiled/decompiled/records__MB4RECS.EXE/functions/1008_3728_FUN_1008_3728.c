
/* ==== FUN_1008_3728 @ 1008:3728 ==== 
 * signature: undefined __stdcall16far FUN_1008_3728(undefined4 param_1, int param_2, int param_3)
 * body: 1008:3728-1008:37b5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1008_3728(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_60 [80];
  int local_10 [5];
  undefined2 local_6;
  int local_4;
  
  local_4 = param_3 + param_2 + -1;
  local_6 = *(undefined2 *)((int)_DAT_1010_049a + 0x20);
  FUN_1000_0e00(local_10,unaff_SS);
  uVar1 = *(undefined4 *)((int)param_1 + 0x98);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  iVar2 = FUN_1000_3a7c('\n',param_2 + -1,(char *)*(undefined2 *)(iVar2 + 0xc),*(int *)(iVar2 + 0xe)
                        ,local_10,unaff_SS);
  if (iVar2 != 0) {
    _WSPRINTF(0x1000,local_60);
    SENDMESSAGE(0x1190,local_60,unaff_SS,0,0x362);
  }
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_10));
  return;
}


