
/* ==== FUN_1010_046a @ 1010:046a ==== 
 * signature: undefined2 __stdcall16far FUN_1010_046a(undefined4 * param_1, undefined2 param_2, uint * param_3, undefined2 param_4)
 * body: 1010:046a-1010:04b3
 */

undefined2 __stdcall16far
FUN_1010_046a(undefined4 *param_1,undefined2 param_2,uint *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  if ((*(int *)(param_1 + 8) != 0 || *(int *)((int)param_1 + 0x1e) != 0) &&
     (puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x1e) + 0x54),
     iVar2 = (*(code *)*puVar1)(), iVar2 != 0)) {
    return 1;
  }
  uVar3 = FUN_1000_5196(param_1,param_2,(uint *)CONCAT22(param_4,param_3));
  return uVar3;
}


