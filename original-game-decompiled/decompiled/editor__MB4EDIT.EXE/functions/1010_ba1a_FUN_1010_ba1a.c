
/* ==== FUN_1010_ba1a @ 1010:ba1a ==== 
 * signature: undefined __stdcall16far FUN_1010_ba1a(undefined4 * param_1, undefined2 param_2)
 * body: 1010:ba1a-1010:ba88
 */

void __stdcall16far FUN_1010_ba1a(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_1000_37b6(param_1,param_2,1);
  iVar1 = LSTRCMP(0x1000,0x732,0x1010,*(undefined2 *)(param_1 + 0xb));
  if ((iVar1 != 0) &&
     (iVar1 = LSTRCMP(0x1208,*(undefined2 *)(param_1 + 0xd),*(undefined2 *)((int)param_1 + 0x36),
                      *(undefined2 *)(param_1 + 0xb)), iVar1 != 0)) {
    return;
  }
  FUN_1000_1bb8((int *)(param_1 + 0xb),param_2,(undefined2 *)(param_1 + 0xf),param_2);
  FUN_1000_37b6(param_1,param_2,0);
  return;
}


