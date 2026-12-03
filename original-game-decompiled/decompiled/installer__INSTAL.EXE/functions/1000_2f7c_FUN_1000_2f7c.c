
/* ==== FUN_1000_2f7c @ 1000:2f7c ==== 
 * signature: undefined4 __stdcall16far FUN_1000_2f7c(undefined4 param_1)
 * body: 1000:2f7c-1000:2fb3
 */

undefined4 __stdcall16far FUN_1000_2f7c(long param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (param_1 != 0) {
    if (*(int *)((int)param_1 + 0xe) != 0 || *(int *)((int)param_1 + 0xc) != 0) {
      puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0xc);
      uVar2 = *puVar1;
      uVar3 = ((undefined2 *)puVar1)[1];
      goto LAB_1000_2fab;
    }
  }
  uVar2 = 0;
  uVar3 = 0;
LAB_1000_2fab:
  return CONCAT22(uVar3,uVar2);
}


