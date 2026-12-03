
/* ==== MOVEANIMATE @ 1000:0dd6 ==== 
 * signature: undefined __stdcall16far MOVEANIMATE(int param_1, int param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1000:0dd6-1000:0e21
 */

void __stdcall16far
MOVEANIMATE(int param_1,int param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_10 [2];
  undefined2 local_e;
  undefined2 local_c;
  
  GETOBJECT(unaff_CS,local_10,unaff_SS,0xe);
  *(undefined2 *)(param_5 + 8) = param_4;
  *(undefined2 *)(param_5 + 10) = param_3;
  *(undefined2 *)(param_5 + 0x10) = local_e;
  *(undefined2 *)(param_5 + 0x12) = local_c;
  *(int *)(param_5 + 0xc) = *(int *)(param_5 + 0xc) + param_2;
  *(int *)(param_5 + 0xe) = *(int *)(param_5 + 0xe) + param_1;
  FUN_1000_0e22(param_5);
  return;
}


