
/* ==== FUN_1010_bd36 @ 1010:bd36 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_bd36(undefined2 * param_1, undefined2 param_2)
 * body: 1010:bd36-1010:bde7
 */

undefined2 * __stdcall16far FUN_1010_bd36(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 local_a;
  
  FUN_1018_d884(param_1,param_2);
  local_a = (undefined2 *)CONCAT22(param_2,param_1 + 0xf2);
  FUN_1000_3d0a(param_1 + 0xf2,param_2);
  *local_a = 0xdc76;
  param_1[0xf3] = 0x1010;
  iVar2 = 5;
  puVar1 = (undefined2 *)CONCAT11((char)((uint)param_1 >> 8) + '\x02',(char)param_1);
  do {
    FUN_1000_3d0a(puVar1,param_2);
    *puVar1 = 0xdc76;
    puVar1[1] = 0x1010;
    puVar1 = puVar1 + 0xe;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x37b] = 0x1a74;
  param_1[0x37c] = 0x1010;
  param_1[0x37b] = 0x1a60;
  param_1[0x37c] = 0x1010;
  param_1[0x37d] = 0;
  param_1[0x37b] = 0x991e;
  param_1[0x37c] = 0x1010;
  *param_1 = 0xdce6;
  param_1[1] = 0x1010;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


