
/* ==== FUN_1000_1cee @ 1000:1cee ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_1cee(char * param_1, int param_2, undefined2 * param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1000:1cee-1000:1d5c
 */

undefined4 * __stdcall16far
FUN_1000_1cee(char *param_1,int param_2,undefined2 *param_3,undefined4 *param_4,undefined2 param_5)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_a [4];
  
  FUN_1000_19d4(local_a,unaff_SS);
  if (param_2 == 0 && param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1008_68a0((char *)CONCAT22(param_2,param_1));
  }
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  FUN_1000_1c2a(local_a,unaff_SS,(undefined2 *)param_1,param_2,uVar1,(undefined2 *)*param_3,
                ((undefined2 *)param_3)[1],((undefined2 *)param_3)[2]);
  FUN_1000_19f2(param_4,param_5,local_a,unaff_SS);
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a));
  return (undefined4 *)CONCAT22(param_5,param_4);
}


