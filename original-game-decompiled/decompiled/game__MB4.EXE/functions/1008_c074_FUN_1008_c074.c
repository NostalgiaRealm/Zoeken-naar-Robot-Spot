
/* ==== FUN_1008_c074 @ 1008:c074 ==== 
 * signature: undefined __cdecl16far FUN_1008_c074(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4, int param_5)
 * body: 1008:c074-1008:c0b8;1008:c0ba-1008:c0ec;1008:c0ee-1008:c152
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1008_c074(undefined2 *param_1,char *param_2,undefined2 param_3,uint param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined2 in_DX;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 local_8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined2 *)param_1;
  piVar3 = FUN_1008_c298(*param_1,puVar5[1],puVar5[2],puVar5[3]);
  _DAT_1048_97a4 = (int *)CONCAT22(in_DX,piVar3);
  DAT_1048_84d2 = piVar3[1] + -1;
  local_8 = (char *)CONCAT22(param_3,param_2 + (*_DAT_1048_97a4 == 0x2d));
  FUN_1008_88c4((char *)CONCAT22(param_3,param_2 + (*_DAT_1048_97a4 == 0x2d)),param_4,
                (int *)CONCAT22(in_DX,piVar3));
  iVar4 = ((int *)_DAT_1048_97a4)[1] + -1;
  DAT_1048_84d4 = DAT_1048_84d2 < iVar4;
  DAT_1048_84d2 = iVar4;
  if ((iVar4 < -4) || ((int)param_4 <= iVar4)) {
    FUN_1008_bea8(puVar5,uVar6,param_2,param_3,param_4,param_5);
  }
  else {
    if ((bool)DAT_1048_84d4) {
      do {
        pcVar2 = local_8;
        uVar7 = (undefined2)((ulong)local_8 >> 0x10);
        pcVar1 = (char *)local_8;
        local_8 = (char *)CONCAT22(uVar7,(char *)local_8 + 1);
      } while (*pcVar2 != '\0');
      pcVar1[-1] = '\0';
    }
    FUN_1008_c042(puVar5,uVar6,param_2,param_3,param_4);
  }
  return;
}


