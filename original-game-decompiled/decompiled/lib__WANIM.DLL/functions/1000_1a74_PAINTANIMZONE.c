
/* ==== PAINTANIMZONE @ 1000:1a74 ==== 
 * signature: undefined __stdcall16far PAINTANIMZONE(int param_1)
 * body: 1000:1a74-1000:1ab7
 */

void __stdcall16far PAINTANIMZONE(int param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = *(undefined2 *)(*(int *)(param_1 + 6) + 6);
  SELECTOBJECT(unaff_CS,*(undefined2 *)(param_1 + 0xc));
  BITBLT(0x1010,0x20,0xcc,*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0xe),uVar1,
         *(undefined2 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0x12),
         *(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 8));
  return;
}


