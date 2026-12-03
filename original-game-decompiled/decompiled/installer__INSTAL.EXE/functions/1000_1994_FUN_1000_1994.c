
/* ==== FUN_1000_1994 @ 1000:1994 ==== 
 * signature: undefined __cdecl16near FUN_1000_1994(undefined2 param_1, undefined2 * param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:1994-1000:1a13
 */

void __cdecl16near
FUN_1000_1994(undefined2 param_1,undefined2 *param_2,int param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 local_12 [2];
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_4;
  
  if (param_3 == 2) {
    FUN_1000_2114(param_1,param_2,param_5,param_6);
    return;
  }
  if (param_3 != 3) {
    return;
  }
  uVar3 = *param_2;
  local_4 = CREATECOMPATIBLEDC();
  GETOBJECT(0x10b8,local_12,unaff_SS,0xe);
  uVar2 = local_4;
  SELECTOBJECT();
  uVar1 = *param_2;
  BITBLT(0x10b8,0x20,0xcc,0,0,local_4,local_e,local_10,0,0);
  DELETEDC(0x10b8,local_4,uVar1,uVar2,param_4,uVar3);
  return;
}


