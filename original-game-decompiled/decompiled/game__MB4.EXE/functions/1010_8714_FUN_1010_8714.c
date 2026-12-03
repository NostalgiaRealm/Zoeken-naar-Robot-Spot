
/* ==== FUN_1010_8714 @ 1010:8714 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_8714(undefined2 param_1, undefined2 param_2)
 * body: 1010:8714-1010:8740;1010:8742-1010:8748
 */

undefined2 __stdcall16far FUN_1010_8714(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_1000_b476(CONCAT22(param_2,param_1));
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar3 + 0xd4);
    uVar2 = (*(code *)*puVar1)(0x1000,puVar3);
    return uVar2;
  }
  return 0;
}


