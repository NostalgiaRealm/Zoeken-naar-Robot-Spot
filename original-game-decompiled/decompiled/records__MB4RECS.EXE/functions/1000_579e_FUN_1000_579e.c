
/* ==== FUN_1000_579e @ 1000:579e ==== 
 * signature: undefined __stdcall16far FUN_1000_579e(undefined2 param_1)
 * body: 1000:579e-1000:57fd
 */

void __stdcall16far FUN_1000_579e(undefined2 param_1)

{
  undefined2 *puVar1;
  int in_DX;
  int local_8;
  
  puVar1 = (undefined2 *)FUN_1008_9db6(6);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
    local_8 = 0;
  }
  else {
    *puVar1 = 0xc2fe;
    puVar1[1] = 0x1008;
    *puVar1 = 0xdcf6;
    puVar1[1] = 0x1008;
    *puVar1 = 0xdd32;
    puVar1[1] = 0x1008;
    puVar1[2] = param_1;
    local_8 = in_DX;
  }
  FUN_1000_50ba(0x1008,0,(int)puVar1,local_8);
  return;
}


