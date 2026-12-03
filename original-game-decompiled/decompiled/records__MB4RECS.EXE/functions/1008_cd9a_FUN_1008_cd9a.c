
/* ==== FUN_1008_cd9a @ 1008:cd9a ==== 
 * signature: undefined __stdcall16far FUN_1008_cd9a(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:cd9a-1008:cdd2
 */

void __stdcall16far
FUN_1008_cd9a(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined2 local_6;
  
  GETCLIENTRECT(unaff_CS,local_a,unaff_SS);
  FUN_1008_cdd4(CONCAT22(param_2,param_1),0,local_6,0x7fff,0,param_3,param_4);
  return;
}


