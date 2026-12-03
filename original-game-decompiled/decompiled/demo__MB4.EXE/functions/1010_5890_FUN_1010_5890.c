
/* ==== FUN_1010_5890 @ 1010:5890 ==== 
 * signature: undefined __stdcall16far FUN_1010_5890(int param_1, undefined2 param_2)
 * body: 1010:5890-1010:58ea
 */

void __stdcall16far FUN_1010_5890(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined2 uVar1;
  int local_a [2];
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1008_0ea6(param_1 + 0x5e,param_2,(int *)CONCAT22(unaff_SS,local_a),0);
  uVar1 = *(undefined2 *)(param_1 + 0xa8);
  MOVEWINDOW((undefined2 *)&DAT_1048_1008,1,local_4,local_6,0,0);
  INVALIDATERECT(0x1590,1,local_a,unaff_SS,*(undefined2 *)(param_1 + 0x72));
  UPDATEWINDOW(0x1590,*(undefined2 *)(param_1 + 0x72),uVar1);
  return;
}


