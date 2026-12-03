
/* ==== FUN_1010_874a @ 1010:874a ==== 
 * signature: undefined __stdcall16far FUN_1010_874a(undefined4 * param_1, undefined2 param_2)
 * body: 1010:874a-1010:8788
 */

void __stdcall16far FUN_1010_874a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  int local_a [4];
  
  FUN_1000_3ecc(param_1,param_2);
  FUN_1008_0e60((int)param_1 + 0x5e,param_2,(int *)CONCAT22(unaff_SS,local_a),0);
  INVALIDATERECT(0x1008,1,local_a,unaff_SS,*(undefined2 *)((int)param_1 + 0x72));
  return;
}


