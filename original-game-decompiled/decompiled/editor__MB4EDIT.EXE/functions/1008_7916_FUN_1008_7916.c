
/* ==== FUN_1008_7916 @ 1008:7916 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_7916(undefined2 param_1, undefined2 param_2)
 * body: 1008:7916-1008:793f
 */

/* WARNING: Removing unreachable block (ram,0x1008793a) */

undefined2 __cdecl16far FUN_1008_7916(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar2 = DAT_1018_077c;
  uVar3 = 0;
  if (DAT_1018_077c != (undefined2 *)0x1784) {
    puVar1 = DAT_1018_077c + 1;
    DAT_1018_077c = DAT_1018_077c + 2;
    *puVar1 = param_2;
    *puVar2 = param_1;
    uVar3 = param_1;
  }
  return uVar3;
}


