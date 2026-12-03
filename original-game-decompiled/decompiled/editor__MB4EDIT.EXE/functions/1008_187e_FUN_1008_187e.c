
/* ==== FUN_1008_187e @ 1008:187e ==== 
 * signature: undefined __stdcall16far FUN_1008_187e(undefined4 * param_1, undefined2 param_2, int param_3, char * param_4, int param_5)
 * body: 1008:187e-1008:18fa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1008_187e(undefined4 *param_1,undefined2 param_2,int param_3,char *param_4,int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined4 local_106;
  undefined1 local_102 [256];
  
  local_106 = (int *)CONCAT22(param_2,param_1 + 7);
  FUN_1000_1be8((int *)(param_1 + 7),param_2,param_4,param_5);
  uVar3 = *(undefined2 *)((int)param_1 + 0x1e);
  iVar2 = GETFILETITLE(0x1000,0x100,local_102,unaff_SS,*local_106);
  if (iVar2 == 0) {
    ANSIUPPER(0x1208,local_102);
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    (*(code *)*puVar1)(0x1208,param_1,param_2,local_102);
  }
  if (param_3 != 0) {
    puVar1 = (undefined2 *)((int)*_DAT_1018_0512 + 0x34);
    (*(code *)*puVar1)(0x1208,(undefined4 *)_DAT_1018_0512,(int)((ulong)_DAT_1018_0512 >> 0x10),
                       param_4,param_5,uVar3);
  }
  return;
}


