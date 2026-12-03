
/* ==== FUN_1000_15ea @ 1000:15ea ==== 
 * signature: undefined4 __stdcall16near FUN_1000_15ea(undefined2 param_1, int param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:15ea-1000:1701;1000:1704-1000:1724;1000:1726-1000:177a;1000:177c-1000:17f0;1000:17f2-1000:182e
 */

undefined4
FUN_1000_15ea(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  char *pcVar1;
  uint in_DX;
  uint uVar2;
  uint uVar3;
  undefined1 local_2e [34];
  uint local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  local_a = 0;
  local_8 = 0;
  local_6 = 0;
  local_4._1_1_ = '/';
  pcVar1 = FUN_1008_ae78(&DAT_1048_9834,'d');
  local_c = in_DX | (uint)pcVar1;
  if ((local_c != 0) && (pcVar1[1] == 'd')) {
    local_a = 1;
  }
  pcVar1 = FUN_1008_ae78(&DAT_1048_9834,'M');
  uVar2 = local_c | (uint)pcVar1;
  if ((uVar2 != 0) && (pcVar1[1] == 'M')) {
    local_8 = 1;
  }
  pcVar1 = FUN_1008_ae78(&DAT_1048_9834,'y');
  uVar3 = uVar2 | (uint)pcVar1;
  if (((uVar3 != 0) && (pcVar1[1] == 'y')) && (pcVar1[2] == 'y')) {
    local_6 = 1;
  }
  local_c = uVar2;
  pcVar1 = FUN_1008_aee6(&DAT_1048_9834,'M');
  if (uVar3 != 0 || pcVar1 != (char *)0x0) {
    local_4._1_1_ = pcVar1[1];
  }
  local_c = uVar3;
  if (DAT_1048_9834 == 'd') {
    _WSPRINTF((undefined2 *)&DAT_1048_1008,local_2e);
    if (local_6 == 0) {
      local_4 = *(int *)(param_2 + 10) % 100;
    }
    else {
      local_4 = *(int *)(param_2 + 10) % 100 + 0x76c;
    }
  }
  else if (DAT_1048_9834 == 'y') {
    _WSPRINTF((undefined2 *)&DAT_1048_1008,local_2e);
    if (local_6 == 0) {
      local_4 = *(int *)(param_2 + 10) % 100;
    }
    else {
      local_4 = *(int *)(param_2 + 10) % 100 + 0x76c;
    }
  }
  else {
    _WSPRINTF((undefined2 *)&DAT_1048_1008,local_2e);
    if (local_6 == 0) {
      local_4 = *(int *)(param_2 + 10) % 100;
    }
    else {
      local_4 = *(int *)(param_2 + 10) % 100 + 0x76c;
    }
  }
  _WSPRINTF(0x1590,param_4,param_5,local_2e);
  return CONCAT22(param_5,param_4);
}


