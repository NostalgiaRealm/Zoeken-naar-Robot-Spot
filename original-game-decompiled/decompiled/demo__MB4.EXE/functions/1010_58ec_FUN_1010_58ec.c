
/* ==== FUN_1010_58ec @ 1010:58ec ==== 
 * signature: undefined __stdcall16far FUN_1010_58ec(int param_1, undefined2 param_2)
 * body: 1010:58ec-1010:5939
 */

void __stdcall16far FUN_1010_58ec(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  int local_a [2];
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1008_0ea6(param_1 + 0x5e,param_2,(int *)CONCAT22(unaff_SS,local_a),0);
  MOVEWINDOW((undefined2 *)&DAT_1048_1008,1,local_4,local_6,0,0);
  INVALIDATERECT(0x1590,1,0,0,*(undefined2 *)(param_1 + 0x72));
  return;
}


