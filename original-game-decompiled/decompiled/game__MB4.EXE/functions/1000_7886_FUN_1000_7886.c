
/* ==== FUN_1000_7886 @ 1000:7886 ==== 
 * signature: undefined __cdecl16far FUN_1000_7886(void)
 * body: 1000:7886-1000:78cd
 */

void __cdecl16far FUN_1000_7886(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = DAT_1048_8d14;
  if ((DAT_1048_8d14[2] != 0 || DAT_1048_8d14[1] != 0) && (DAT_1048_8d14[3] != 0)) {
    if (DAT_1048_8d14[2] != 0 || (undefined4 *)DAT_1048_8d14[1] != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)DAT_1048_8d14[1] + 4);
      (*(code *)*puVar1)();
    }
  }
  DAT_1048_8d14 = (undefined2 *)*puVar2;
  return;
}


