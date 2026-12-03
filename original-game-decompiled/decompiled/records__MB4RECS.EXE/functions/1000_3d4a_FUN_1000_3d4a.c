
/* ==== FUN_1000_3d4a @ 1000:3d4a ==== 
 * signature: uint __cdecl16far FUN_1000_3d4a(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined * param_5, undefined2 param_6, int param_7, undefined2 param_8, uint param_9, undefined2 * param_10, int param_11)
 * body: 1000:3d4a-1000:3e2a
 */

uint __cdecl16far
FUN_1000_3d4a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined *param_5,undefined2 param_6,int param_7,undefined2 param_8,uint param_9,
             undefined2 *param_10,int param_11)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined2 local_6;
  uint local_4;
  
  local_6 = param_6;
  local_4 = 1;
  if (param_11 != 0 || param_10 != (undefined2 *)0x0) {
    *param_10 = param_1;
    param_10[1] = param_2;
    param_10[2] = param_5;
    param_10[3] = param_6;
    return 1;
  }
  if (param_9 != 0x25) {
    if (0x25 < param_9) {
      return 0;
    }
    cVar2 = (char)param_9;
    if (cVar2 != '\x02') {
      if ((cVar2 != '\n') && (cVar2 != '\"')) {
        if (cVar2 == '#') {
          (*(code *)param_5)();
          iVar1 = *(int *)(param_7 + 0x16);
          *(undefined2 *)(param_7 + 0x16) = 0;
          return (uint)(iVar1 == 0);
        }
        if (cVar2 != '$') {
          return 0;
        }
      }
      (*(code *)param_5)();
      return local_4;
    }
  }
  uVar3 = (*(code *)param_5)();
  return uVar3;
}


