
/* ==== FUN_1000_3aea @ 1000:3aea ==== 
 * signature: undefined __stdcall16far FUN_1000_3aea(undefined4 * param_1, uint param_2)
 * body: 1000:3aea-1000:3b1c
 */

void __stdcall16far FUN_1000_3aea(undefined4 *param_1,uint param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0xffff) {
    param_2 = FUN_1008_8770((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 2),
                                             *(char **)param_1));
  }
  *(uint *)((undefined4 *)param_1 + 1) = param_2;
  *(undefined1 *)((int)*param_1 + param_2) = 0;
  return;
}


