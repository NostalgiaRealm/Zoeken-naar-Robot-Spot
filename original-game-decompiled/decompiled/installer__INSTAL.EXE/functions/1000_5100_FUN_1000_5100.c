
/* ==== FUN_1000_5100 @ 1000:5100 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_5100(undefined2 param_1, undefined2 * param_2)
 * body: 1000:5100-1000:513c
 */

/* WARNING: Removing unreachable block (ram,0x10005111) */

undefined2 __cdecl16near FUN_1000_5100(undefined2 param_1,undefined2 *param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar3;
  
  pcVar1 = (code *)swi(0x21);
  uVar3 = (*pcVar1)();
  if ((int)uVar3 == -1) {
    DAT_1008_0a18 = 0x16;
    uVar2 = 0xffff;
  }
  else {
    param_2[2] = (int)uVar3;
    param_2[1] = in_BX;
    param_2[3] = in_CX;
    *param_2 = (int)((ulong)uVar3 >> 0x10);
    uVar2 = 0;
  }
  return uVar2;
}


