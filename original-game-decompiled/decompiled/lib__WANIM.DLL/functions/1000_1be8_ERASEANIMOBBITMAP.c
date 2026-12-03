
/* ==== ERASEANIMOBBITMAP @ 1000:1be8 ==== 
 * signature: undefined __stdcall16far ERASEANIMOBBITMAP(int param_1, int param_2, int param_3)
 * body: 1000:1be8-1000:1c40
 */

void __stdcall16far ERASEANIMOBBITMAP(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  iVar1 = *(int *)(param_3 + 6);
  uVar2 = *(undefined2 *)(*(int *)(iVar1 + 6) + 6);
  SELECTOBJECT(unaff_CS,*(undefined2 *)(iVar1 + 0xc));
  BITBLT(0x1010,0x20,0xcc,param_1,param_2,uVar2,*(undefined2 *)(param_3 + 0x12),
         *(undefined2 *)(param_3 + 0x10),*(int *)(iVar1 + 10) + param_1,
         *(int *)(iVar1 + 8) + param_2);
  return;
}


