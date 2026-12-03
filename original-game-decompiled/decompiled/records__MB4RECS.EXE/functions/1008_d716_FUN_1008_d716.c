
/* ==== FUN_1008_d716 @ 1008:d716 ==== 
 * signature: undefined __stdcall16far FUN_1008_d716(undefined4 param_1, undefined4 param_2, int param_3, undefined2 param_4)
 * body: 1008:d716-1008:d77d
 */

void __stdcall16far
FUN_1008_d716(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)((*(int *)((int)param_2 + 8) + -1) * *(int *)((int)param_1 + 0x36));
  iVar2 = (int)puVar1 + *(int *)((int)param_1 + 0x36);
  iVar3 = GETDEVICECAPS(unaff_CS,8);
  uVar5 = *(undefined2 *)(param_3 + 6);
  iVar4 = GETDEVICECAPS();
  FUN_1008_cdd4(param_1,iVar4 / 0x16,uVar5,iVar3,iVar2,puVar1,param_3);
  return;
}


