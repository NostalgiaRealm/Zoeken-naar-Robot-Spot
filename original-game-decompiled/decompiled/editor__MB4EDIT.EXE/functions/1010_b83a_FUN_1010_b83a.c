
/* ==== FUN_1010_b83a @ 1010:b83a ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_b83a(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1010:b83a-1010:b8e0
 */

undefined2 * __stdcall16far
FUN_1010_b83a(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1010_bbb6((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,0x71);
  FUN_1000_19d4(param_1 + 0x16,param_2);
  FUN_1000_19d4(param_1 + 0x1a,param_2);
  FUN_1000_19d4(param_1 + 0x1e,param_2);
  *param_1 = 0xbb36;
  param_1[1] = 0x1010;
  FUN_1000_1be8(param_1 + 0x16,param_2,(char *)0x732,0x1010);
  FUN_1000_1be8(param_1 + 0x1a,param_2,(char *)0x732,0x1010);
  FUN_1000_1be8(param_1 + 0x1e,param_2,(char *)0x732,0x1010);
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


