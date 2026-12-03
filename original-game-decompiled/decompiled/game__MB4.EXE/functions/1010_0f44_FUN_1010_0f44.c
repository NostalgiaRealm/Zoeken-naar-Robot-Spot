
/* ==== FUN_1010_0f44 @ 1010:0f44 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_0f44(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1010:0f44-1010:0fbc
 */

undefined2 __stdcall16far
FUN_1010_0f44(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  *(undefined2 *)(param_3 + 0x10) = 0;
  *(undefined2 *)(param_3 + 0xe) = 0;
  *(undefined2 *)(param_3 + 0xc) = *(undefined2 *)(param_1 + 0xba);
  *(undefined2 *)(param_3 + 10) = *(undefined2 *)(param_1 + 0xbc);
  *(undefined2 *)(param_3 + 0x12) = 0;
  *(undefined2 *)(param_3 + 0x14) = 0xca;
  uVar1 = *(undefined2 *)(param_1 + 0xc0);
  *(undefined2 *)(param_3 + 0x16) = *(undefined2 *)(param_1 + 0xbe);
  *(undefined2 *)(param_3 + 0x18) = uVar1;
  uVar1 = *(undefined2 *)(param_1 + 200);
  *(undefined2 *)(param_3 + 0x1a) = *(undefined2 *)(param_1 + 0xc6);
  *(undefined2 *)(param_3 + 0x1c) = uVar1;
  return 1;
}


