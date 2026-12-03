
/* ==== FUN_1000_581e @ 1000:581e ==== 
 * signature: undefined2 __cdecl16near FUN_1000_581e(int * param_1)
 * body: 1000:581e-1000:5878;1000:587a-1000:5892
 */

undefined2 __cdecl16near FUN_1000_581e(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  if (((*(byte *)(param_1 + 3) & 3) == 2) &&
     (((*(byte *)(param_1 + 3) & 8) != 0 || ((*(byte *)(param_1 + 0x50) & 1) != 0)))) {
    uVar1 = *param_1 - param_1[2];
    if (0 < (int)uVar1) {
      uVar2 = FUN_1000_5fe2((uint)*(byte *)((int)param_1 + 7),(char *)param_1[2],uVar1);
      if (uVar2 == uVar1) {
        if ((*(byte *)(param_1 + 3) & 0x80) != 0) {
          *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xfd;
        }
      }
      else {
        *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x20;
        uVar3 = 0xffff;
      }
    }
  }
  *param_1 = param_1[2];
  param_1[1] = 0;
  return uVar3;
}


