
/* ==== FUN_1008_790e @ 1008:790e ==== 
 * signature: undefined2 __cdecl16far FUN_1008_790e(undefined2 param_1, undefined2 param_2)
 * body: 1008:790e-1008:7915
 */

undefined2 __cdecl16far FUN_1008_790e(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar2 = DAT_1018_077c;
  uVar3 = 0xffff;
  if (DAT_1018_077c != (undefined2 *)0x1784) {
    puVar1 = DAT_1018_077c + 1;
    DAT_1018_077c = DAT_1018_077c + 2;
    *puVar1 = param_2;
    *puVar2 = param_1;
    uVar3 = 0;
  }
  return uVar3;
}


