
/* ==== FUN_1010_1fd0 @ 1010:1fd0 ==== 
 * signature: undefined __stdcall16far FUN_1010_1fd0(int param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1010:1fd0-1010:2080
 */

void __stdcall16far FUN_1010_1fd0(int param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0xbbc);
  if (0x5dc < iVar1) {
    iVar1 = 0x5dc;
  }
  iVar3 = *(int *)(param_1 + 0xbbe);
  if (0x5dc < iVar3) {
    iVar3 = 0x5dc;
  }
  *param_3 = (iVar1 * 0xe) / 0x14;
  param_3[1] = iVar3 / 0x14;
  param_3[2] = (iVar1 << 4) / 0x14;
  param_3[3] = (iVar3 * 6) / 0x14;
  iVar1 = param_3[2];
  iVar3 = *param_3;
  iVar2 = GETSYSTEMMETRICS();
  *(int *)(param_1 + 0xbd0) = -(iVar2 - (iVar1 - iVar3) / 2);
  *(int *)(param_1 + 0xbc4) = *param_3;
  *(int *)(param_1 + 0xbc6) = param_3[1];
  return;
}


