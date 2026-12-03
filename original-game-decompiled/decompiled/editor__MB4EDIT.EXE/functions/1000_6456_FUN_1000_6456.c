
/* ==== FUN_1000_6456 @ 1000:6456 ==== 
 * signature: undefined __stdcall16far FUN_1000_6456(undefined2 param_1)
 * body: 1000:6456-1000:64b5
 */

void __stdcall16far FUN_1000_6456(undefined2 param_1)

{
  undefined2 *puVar1;
  int in_DX;
  int local_8;
  
  puVar1 = (undefined2 *)FUN_1008_67c4(6);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
    local_8 = 0;
  }
  else {
    *puVar1 = 0x7f8;
    puVar1[1] = 0x1010;
    *puVar1 = 0xc022;
    puVar1[1] = 0x1010;
    *puVar1 = 0xc05e;
    puVar1[1] = 0x1010;
    puVar1[2] = param_1;
    local_8 = in_DX;
  }
  FUN_1000_5d66(0x1008,0,(int)puVar1,local_8);
  return;
}


