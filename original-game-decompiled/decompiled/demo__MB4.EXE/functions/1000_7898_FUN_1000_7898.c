
/* ==== FUN_1000_7898 @ 1000:7898 ==== 
 * signature: undefined __cdecl16far FUN_1000_7898(void)
 * body: 1000:7898-1000:78df
 */

void __cdecl16far FUN_1000_7898(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = DAT_1048_8ce4;
  if ((DAT_1048_8ce4[2] != 0 || DAT_1048_8ce4[1] != 0) && (DAT_1048_8ce4[3] != 0)) {
    if (DAT_1048_8ce4[2] != 0 || (undefined4 *)DAT_1048_8ce4[1] != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)DAT_1048_8ce4[1] + 4);
      (*(code *)*puVar1)();
    }
  }
  DAT_1048_8ce4 = (undefined2 *)*puVar2;
  return;
}


