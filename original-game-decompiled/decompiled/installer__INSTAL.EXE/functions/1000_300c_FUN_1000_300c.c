
/* ==== FUN_1000_300c @ 1000:300c ==== 
 * signature: undefined4 __stdcall16far FUN_1000_300c(undefined4 param_1)
 * body: 1000:300c-1000:3062
 */

undefined4 __stdcall16far FUN_1000_300c(long param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  if (param_1 != 0) {
    if (*(int *)((int)param_1 + 0xe) != 0 || *(int *)((int)param_1 + 0xc) != 0) {
      uVar2 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0xc) >> 0x10);
      iVar4 = (int)*(undefined4 *)((int)param_1 + 0xc);
      if (*(int *)(iVar4 + 10) != 0 || *(int *)(iVar4 + 8) != 0) {
        puVar1 = (undefined2 *)*(undefined4 *)(iVar4 + 8);
        uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
        *(undefined2 *)((int)param_1 + 0xc) = (undefined2 *)puVar1;
        *(undefined2 *)((int)param_1 + 0xe) = uVar3;
        uVar2 = *puVar1;
        uVar3 = ((undefined2 *)puVar1)[1];
        goto LAB_1000_3059;
      }
    }
  }
  uVar2 = 0;
  uVar3 = 0;
LAB_1000_3059:
  return CONCAT22(uVar3,uVar2);
}


