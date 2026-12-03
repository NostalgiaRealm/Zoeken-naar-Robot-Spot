
/* ==== FUN_1000_3724 @ 1000:3724 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3724(undefined2 * param_1, undefined2 * param_2)
 * body: 1000:3724-1000:3786
 */

undefined2 __stdcall16far FUN_1000_3724(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((DAT_1008_0992 != 0) &&
     (iVar2 = FUN_1000_39d0((undefined2 *)0x0,0xdd2,0x1008,5), uVar1 = DAT_1008_0e3a, iVar2 != 0)) {
    *param_2 = DAT_1008_0e38;
    ((undefined2 *)param_2)[1] = uVar1;
    uVar3 = thunk_FUN_1000_5a38((byte *)0xdd2);
    *param_1 = (int)uVar3;
    return 1;
  }
  return 0;
}


