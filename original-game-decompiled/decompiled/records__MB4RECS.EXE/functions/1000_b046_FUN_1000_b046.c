
/* ==== FUN_1000_b046 @ 1000:b046 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_b046(undefined4 param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined4 * param_8, undefined2 param_9)
 * body: 1000:b046-1000:b0a1
 */

undefined4 * __stdcall16far
FUN_1000_b046(undefined4 param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,undefined4 *param_8,undefined2 param_9)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int unaff_SS;
  char local_106 [260];
  
  if (param_3 == 0 && param_2 == 0) {
    param_2 = -0x3d98;
    param_3 = 0x1008;
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  GETPRIVATEPROFILESTRING
            (unaff_CS,*(undefined2 *)((int)param_1 + 0x34),*(undefined2 *)((int)param_1 + 0x36),
             0x104,local_106,unaff_SS,param_2,param_3,param_4,param_5,param_6);
  FUN_1000_0f2c(param_8,param_9,local_106,unaff_SS);
  return (undefined4 *)CONCAT22(param_9,param_8);
}


