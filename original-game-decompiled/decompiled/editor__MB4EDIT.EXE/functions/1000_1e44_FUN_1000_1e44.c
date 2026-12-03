
/* ==== FUN_1000_1e44 @ 1000:1e44 ==== 
 * signature: undefined __stdcall16far FUN_1000_1e44(undefined4 * param_1, uint param_2)
 * body: 1000:1e44-1000:1e76
 */

void __stdcall16far FUN_1000_1e44(undefined4 *param_1,uint param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0xffff) {
    param_2 = FUN_1008_68a0((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 2),
                                             *(char **)param_1));
  }
  *(uint *)((undefined4 *)param_1 + 1) = param_2;
  *(undefined1 *)((int)*param_1 + param_2) = 0;
  return;
}


