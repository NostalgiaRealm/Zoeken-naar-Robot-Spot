
/* ==== SETANIMOBFRAME @ 1000:0d74 ==== 
 * signature: undefined __stdcall16far SETANIMOBFRAME(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:0d74-1000:0db3
 */

void __stdcall16far SETANIMOBFRAME(undefined2 param_1,undefined2 param_2,int param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_10 [2];
  undefined2 local_e;
  undefined2 local_c;
  
  GETOBJECT(unaff_CS,local_10,unaff_SS,0xe);
  *(undefined2 *)(param_3 + 8) = param_2;
  *(undefined2 *)(param_3 + 10) = param_1;
  *(undefined2 *)(param_3 + 0x10) = local_e;
  *(undefined2 *)(param_3 + 0x12) = local_c;
  FUN_1000_0e22(param_3);
  return;
}


