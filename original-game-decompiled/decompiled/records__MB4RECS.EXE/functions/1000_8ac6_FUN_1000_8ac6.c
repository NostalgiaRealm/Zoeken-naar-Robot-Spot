
/* ==== FUN_1000_8ac6 @ 1000:8ac6 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_8ac6(undefined2 param_1, undefined2 param_2)
 * body: 1000:8ac6-1000:8af3
 */

undefined4 __stdcall16far FUN_1000_8ac6(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  long lVar3;
  
  lVar3 = FUN_1000_89f0(CONCAT22(param_2,param_1));
  uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar3 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined2 *)((int)lVar3 + 0x1c);
    uVar2 = *(undefined2 *)((int)lVar3 + 0x1e);
  }
  return CONCAT22(uVar2,uVar1);
}


