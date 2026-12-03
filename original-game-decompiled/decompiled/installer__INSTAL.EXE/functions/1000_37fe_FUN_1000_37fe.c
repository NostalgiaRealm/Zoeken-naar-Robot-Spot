
/* ==== FUN_1000_37fe @ 1000:37fe ==== 
 * signature: undefined4 __cdecl16near FUN_1000_37fe(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5)
 * body: 1000:37fe-1000:3871
 */

undefined4 __cdecl16near
FUN_1000_37fe(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  if (DAT_1008_0992 != 0) {
    _WSPRINTF();
    iVar2 = FUN_1000_39d0((undefined2 *)0x0,0xdfa,0x1008,5);
    uVar1 = DAT_1008_0e3a;
    if (iVar2 != 0) {
      *param_5 = DAT_1008_0e38;
      ((undefined2 *)param_5)[1] = uVar1;
      uVar4 = thunk_FUN_1000_5a38((byte *)0xdfa);
      return uVar4;
    }
  }
  *param_5 = param_1;
  ((undefined2 *)param_5)[1] = param_2;
  return CONCAT22(param_2,param_4);
}


