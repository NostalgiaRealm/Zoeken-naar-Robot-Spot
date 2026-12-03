
/* ==== FUN_1000_3a04 @ 1000:3a04 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_3a04(undefined2 * param_1, char * param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1000:3a04-1000:3a72
 */

undefined4 * __stdcall16far
FUN_1000_3a04(undefined2 *param_1,char *param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_a [4];
  
  FUN_1000_367a(local_a,unaff_SS);
  if (param_3 == 0 && param_2 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1008_87d8((char *)CONCAT22(param_3,param_2));
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1000_38d0(local_a,unaff_SS,(undefined2 *)*param_1,((undefined2 *)param_1)[1],
                ((undefined2 *)param_1)[2],(undefined2 *)param_2,param_3,uVar1);
  FUN_1000_3698(param_4,param_5,local_a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  return (undefined4 *)CONCAT22(param_5,param_4);
}


