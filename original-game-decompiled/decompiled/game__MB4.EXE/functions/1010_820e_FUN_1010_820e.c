
/* ==== FUN_1010_820e @ 1010:820e ==== 
 * signature: undefined __stdcall16far FUN_1010_820e(int param_1, undefined2 param_2)
 * body: 1010:820e-1010:825b
 */

void __stdcall16far FUN_1010_820e(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  int local_a [2];
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1008_0e60(param_1 + 0x5e,param_2,(int *)CONCAT22(unaff_SS,local_a),0);
  MOVEWINDOW(0x1008,1,local_4,local_6,0,0);
  INVALIDATERECT(0x1578,1,0,0,*(undefined2 *)(param_1 + 0x72));
  return;
}


