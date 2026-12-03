
/* ==== FUN_1000_6566 @ 1000:6566 ==== 
 * signature: undefined __stdcall16far FUN_1000_6566(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:6566-1000:65d3
 */

void __stdcall16far FUN_1000_6566(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int in_DX;
  int local_8;
  
  puVar1 = (undefined2 *)FUN_1008_67c4(10);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
    local_8 = 0;
  }
  else {
    *puVar1 = 0x7f8;
    puVar1[1] = 0x1010;
    *puVar1 = 0xc022;
    puVar1[1] = 0x1010;
    *puVar1 = 0xc072;
    puVar1[1] = 0x1010;
    puVar1[2] = param_3;
    puVar1[3] = param_1;
    puVar1[4] = param_2;
    local_8 = in_DX;
  }
  FUN_1000_5d66(0x1008,0,(int)puVar1,local_8);
  return;
}


