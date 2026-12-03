
/* ==== FUN_1000_5aa2 @ 1000:5aa2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_5aa2(undefined4 param_1, undefined2 * param_2, int param_3, int param_4, int param_5)
 * body: 1000:5aa2-1000:5aff
 */

undefined2 * __stdcall16far
FUN_1000_5aa2(undefined4 param_1,undefined2 *param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (param_3 == 0 && param_2 == (undefined2 *)0x0) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    puVar2 = (undefined2 *)*(undefined2 *)((int)param_1 + 4);
    iVar3 = *(int *)((int)param_1 + 6);
  }
  else {
    puVar2 = (undefined2 *)*param_2;
    iVar3 = param_2[1];
  }
  while (iVar3 != 0 || puVar2 != (undefined2 *)0x0) {
    if ((puVar2[4] == param_4) && (puVar2[5] == param_5)) goto LAB_1000_5afb;
    puVar1 = puVar2;
    iVar3 = puVar2[1];
    puVar2 = (undefined2 *)*puVar1;
  }
  puVar2 = (undefined2 *)0x0;
  iVar3 = 0;
LAB_1000_5afb:
  return (undefined2 *)CONCAT22(iVar3,puVar2);
}


