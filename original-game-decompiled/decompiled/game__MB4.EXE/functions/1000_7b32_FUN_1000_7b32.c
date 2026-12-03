
/* ==== FUN_1000_7b32 @ 1000:7b32 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_7b32(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1000:7b32-1000:7c14
 */

undefined2 * __stdcall16far
FUN_1000_7b32(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  param_1[3] = param_6;
  param_1[0xc] = param_3;
  param_1[0xd] = param_4;
  if (param_5 < 0x80) {
    param_1[5] = 0x80;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
  }
  else {
    param_1[5] = param_5;
  }
  if (param_1[0xd] == 0 && param_1[0xc] == 0) {
    puVar1 = FUN_1008_835b(param_1[5]);
    param_1[0xc] = puVar1;
    param_1[0xd] = param_4;
    param_1[4] = 0;
  }
  else {
    param_1[4] = 1;
  }
  uVar2 = param_1[0xd];
  param_1[10] = param_1[0xc] + param_1[5];
  param_1[0xb] = uVar2;
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    uVar2 = param_1[0xc];
    uVar3 = param_1[0xd];
  }
  else {
    uVar2 = param_1[10];
    uVar3 = param_1[0xb];
  }
  param_1[8] = uVar2;
  param_1[9] = uVar3;
  param_1[6] = param_7;
  param_1[7] = param_8;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 1;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


