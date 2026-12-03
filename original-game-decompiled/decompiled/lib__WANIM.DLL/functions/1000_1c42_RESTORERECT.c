
/* ==== RESTORERECT @ 1000:1c42 ==== 
 * signature: undefined __stdcall16far RESTORERECT(int * param_1, undefined2 param_2, int param_3)
 * body: 1000:1c42-1000:1cb8
 */

void __stdcall16far RESTORERECT(int *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  iVar3 = param_1[2];
  iVar4 = param_1[3];
  uVar5 = *(undefined2 *)(*(int *)(param_3 + 6) + 6);
  SELECTOBJECT(unaff_CS,*(undefined2 *)(param_3 + 0xc));
  BITBLT(0x1010,0x20,0xcc,iVar2,iVar1,uVar5,-(iVar2 - iVar4),-(iVar1 - iVar3),
         *(int *)(param_3 + 10) + iVar2,*(int *)(param_3 + 8) + iVar1);
  return;
}


