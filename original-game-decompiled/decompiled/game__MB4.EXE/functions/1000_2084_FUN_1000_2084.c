
/* ==== FUN_1000_2084 @ 1000:2084 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2084(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1000:2084-1000:2117
 */

undefined2 __stdcall16far FUN_1000_2084(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  
  iVar1 = FUN_1008_591e((undefined4 *)param_1,param_1._2_2_,(undefined4 *)CONCAT22(param_3,param_2))
  ;
  if (iVar1 == -1) {
    return 0xffff;
  }
  FUN_1018_dd44(param_1,(int *)0x10287870,1,0x16c8,0x1048,9,0,(undefined2 *)&DAT_1048_1038,
                DAT_1048_1242,8,0);
  piVar2 = (int *)0x201e;
  puVar3 = (undefined2 *)((int)(undefined4 *)param_1 + 0x146);
  do {
    FUN_1018_ea10(param_1,*piVar2);
    *puVar3 = 1;
    piVar2 = piVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (piVar2 < (int *)0x202c);
  *(undefined2 *)((undefined4 *)param_1 + 0x55) = 1;
  return 0;
}


