
/* ==== FUN_1008_c106 @ 1008:c106 ==== 
 * signature: undefined __stdcall16far FUN_1008_c106(undefined2 param_1, undefined2 param_2, int * param_3, undefined2 param_4, undefined2 param_5)
 * body: 1008:c106-1008:c148
 */

void __stdcall16far
FUN_1008_c106(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  
  iVar1 = SENDMESSAGE(unaff_CS,0,0,param_5,0x40b);
  uVar2 = FUN_1000_11d2(param_3,param_4,iVar1);
  SENDMESSAGE(0x1000,uVar2,param_5,0x40a);
  return;
}


