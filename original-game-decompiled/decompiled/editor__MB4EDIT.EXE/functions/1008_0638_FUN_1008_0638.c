
/* ==== FUN_1008_0638 @ 1008:0638 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_0638(undefined4 param_1)
 * body: 1008:0638-1008:0687
 */

undefined4 __stdcall16far FUN_1008_0638(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 local_6;
  
  uVar1 = GETSTOCKOBJECT();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 4) != *(int *)(iVar2 + 6)) {
    local_6 = SELECTOBJECT(0x1208,uVar1);
  }
  if (*(int *)(iVar2 + 6) != 0) {
    local_6 = SELECTOBJECT(0x1208,uVar1);
  }
  uVar4 = FUN_1008_0ea8(local_6);
  return uVar4;
}


