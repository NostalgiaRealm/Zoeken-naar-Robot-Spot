
/* ==== FUN_1008_3df6 @ 1008:3df6 ==== 
 * signature: int __stdcall16far FUN_1008_3df6(undefined4 * param_1, int param_2, int param_3, undefined2 param_4)
 * body: 1008:3df6-1008:3e22;1008:3e33-1008:3e94;1008:3ea5-1008:3f21
 */

int __stdcall16far FUN_1008_3df6(undefined4 *param_1,int param_2,int param_3,uint param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int local_6;
  int local_4;
  
  iVar2 = FUN_1000_3308((undefined4 *)param_1,param_1._2_2_,0);
  local_4 = iVar2;
  switch(param_4 & 0xff) {
  case 0:
    local_4 = iVar2 - *(int *)((int)(undefined4 *)param_1 + 0x2e);
    break;
  case 1:
    local_4 = iVar2 + *(int *)((int)(undefined4 *)param_1 + 0x2e);
    break;
  case 2:
    local_4 = iVar2 - *(int *)((int)(undefined4 *)param_1 + 0x2a);
    break;
  case 3:
    local_4 = iVar2 + *(int *)((int)(undefined4 *)param_1 + 0x2a);
    break;
  case 5:
    local_4 = param_3;
    break;
  case 6:
    local_4 = 0;
    break;
  case 7:
    local_4 = 0x7fff;
  }
  iVar3 = FUN_1000_3308((undefined4 *)param_1,param_1._2_2_,1);
  local_6 = iVar3;
  switch(param_4 >> 8) {
  case 0:
    local_6 = iVar3 - *(int *)((undefined4 *)param_1 + 0xc);
    break;
  case 1:
    local_6 = iVar3 + *(int *)((undefined4 *)param_1 + 0xc);
    break;
  case 2:
    local_6 = iVar3 - *(int *)((undefined4 *)param_1 + 0xb);
    break;
  case 3:
    local_6 = iVar3 + *(int *)((undefined4 *)param_1 + 0xb);
    break;
  case 5:
    local_6 = param_3;
    break;
  case 6:
    local_6 = 0;
    break;
  case 7:
    local_6 = 0x7fff;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x74);
  iVar2 = (*(code *)*puVar1)(0x1008,param_1,param_2,local_4 - iVar2,local_6 - iVar3);
  if ((iVar2 != 0) && (param_2 != 0)) {
    UPDATEWINDOW(0x1008,*(undefined2 *)((undefined4 *)param_1 + 5));
  }
  return iVar2;
}


