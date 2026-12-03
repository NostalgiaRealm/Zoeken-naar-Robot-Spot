
/* ==== FUN_1010_3242 @ 1010:3242 ==== 
 * signature: undefined4 __stdcall16far FUN_1010_3242(undefined4 * param_1, undefined2 param_2)
 * body: 1010:3242-1010:327b
 */

undefined4 __stdcall16far FUN_1010_3242(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  FUN_1000_2226(param_1,param_2);
  if (*(int *)((int)param_1 + 0xbaa) == 0) {
    uVar3 = *(undefined2 *)((int)param_1 + 0x4a);
  }
  else {
    uVar3 = *(undefined2 *)((int)param_1[0x2eb] + 0x14);
  }
  uVar1 = SETFOCUS(0x1000,uVar3);
  uVar2 = FUN_1000_226c(uVar1);
  return uVar2;
}


