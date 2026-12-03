
/* ==== FUN_1020_0302 @ 1020:0302 ==== 
 * signature: undefined2 __stdcall16far FUN_1020_0302(int param_1, undefined2 param_2)
 * body: 1020:0302-1020:0339
 */

undefined2 __stdcall16far FUN_1020_0302(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = FUN_1000_4d1e(param_1,param_2);
  uVar1 = GETACTIVEWINDOW(0x1000);
  puVar3 = (undefined4 *)FUN_1000_3f12(uVar1);
  if (puVar2 != puVar3) {
    return 0;
  }
  return 1;
}


