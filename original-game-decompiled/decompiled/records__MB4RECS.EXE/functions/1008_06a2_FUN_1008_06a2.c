
/* ==== FUN_1008_06a2 @ 1008:06a2 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_06a2(undefined4 * param_1, undefined4 param_2)
 * body: 1008:06a2-1008:06fd
 */

undefined4 __stdcall16far FUN_1008_06a2(undefined4 *param_1,long param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    uVar1 = SELECTOBJECT(unaff_CS,*(undefined2 *)((int)param_2 + 4));
    uVar3 = FUN_1008_4d16(uVar1);
    if (*(int *)((int)param_2 + 4) != *(int *)((undefined4 *)param_1 + 6)) {
      *(undefined2 *)((undefined4 *)param_1 + 6) = *(undefined2 *)((int)param_2 + 4);
      FUN_1008_0506(param_1);
    }
  }
  return uVar3;
}


