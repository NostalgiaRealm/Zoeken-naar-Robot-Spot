
/* ==== FUN_1008_232a @ 1008:232a ==== 
 * signature: undefined __stdcall16far FUN_1008_232a(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1008:232a-1008:234f
 */

void __stdcall16far
FUN_1008_232a(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  GETPRIVATEPROFILEINT
            (unaff_CS,*(undefined2 *)((int)param_1 + 0x34),*(undefined2 *)((int)param_1 + 0x36),
             param_2,param_3,param_4,param_5);
  return;
}


