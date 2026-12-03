
/* ==== FUN_1018_c7e4 @ 1018:c7e4 ==== 
 * signature: undefined __stdcall16far FUN_1018_c7e4(undefined4 param_1, undefined2 param_2, int param_3)
 * body: 1018:c7e4-1018:c83b
 */

void __stdcall16far FUN_1018_c7e4(undefined4 param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x3c);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1 + param_3 * 0x44;
  *(undefined2 *)(iVar2 + 0x14) = param_2;
  if (((*(int *)(iVar2 + 0x1a) != 0) && (*(int *)(iVar2 + 0x12) != 0)) &&
     (*(int *)(iVar2 + 0x1e) != -1)) {
    RESETANIMOBPROCDATA(unaff_CS,*(undefined2 *)(iVar2 + 0x14));
    MOVEANIMOB(0x1590,0,0);
  }
  return;
}


