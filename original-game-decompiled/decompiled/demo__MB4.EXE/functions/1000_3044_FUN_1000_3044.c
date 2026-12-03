
/* ==== FUN_1000_3044 @ 1000:3044 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3044(undefined2 * param_1)
 * body: 1000:3044-1000:3080
 */

undefined2 __stdcall16far FUN_1000_3044(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = 0xffff;
  ((undefined2 *)param_1)[1] = 0xffff;
  uVar3 = DOS3CALL();
  uVar1 = (undefined2)uVar3;
  if (!(bool)in_CF) {
    *param_1 = uVar1;
    ((undefined2 *)param_1)[1] = (int)((ulong)uVar3 >> 0x10);
    uVar1 = 0;
  }
  return uVar1;
}


