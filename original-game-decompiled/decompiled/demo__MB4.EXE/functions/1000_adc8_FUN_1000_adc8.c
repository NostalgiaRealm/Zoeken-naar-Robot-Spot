
/* ==== FUN_1000_adc8 @ 1000:adc8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_adc8(undefined2 param_1, undefined2 param_2, int * param_3, int param_4)
 * body: 1000:adc8-1000:ae3c
 */

undefined2 __stdcall16far
FUN_1000_adc8(undefined2 param_1,undefined2 param_2,int *param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 *local_6;
  
  if ((param_4 == 0 && param_3 == (int *)0x0) || (param_3[1] == 0 && *param_3 == 0)) {
LAB_1000_ae35:
    uVar2 = 1;
  }
  else {
    local_6 = (undefined4 *)FUN_1000_2f24(*param_3,param_3[1]);
    if (local_6 != (undefined4 *)0x0) {
      local_e = 0;
      local_c = 0;
      local_a = 0;
      local_8 = 0;
      puVar1 = (undefined2 *)((int)*local_6 + 0x30);
      iVar3 = (*(code *)*puVar1)(0x1000,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),param_3,
                                 param_4,0xe900,param_1,param_2,&local_e);
      if (iVar3 != 0) goto LAB_1000_ae35;
    }
    uVar2 = 0;
  }
  return uVar2;
}


