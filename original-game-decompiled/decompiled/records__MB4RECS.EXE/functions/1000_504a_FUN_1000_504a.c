
/* ==== FUN_1000_504a @ 1000:504a ==== 
 * signature: undefined __cdecl16far FUN_1000_504a(void)
 * body: 1000:504a-1000:5091
 */

void __cdecl16far FUN_1000_504a(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = DAT_1010_0b9c;
  if ((DAT_1010_0b9c[2] != 0 || DAT_1010_0b9c[1] != 0) && (DAT_1010_0b9c[3] != 0)) {
    if (DAT_1010_0b9c[2] != 0 || (undefined4 *)DAT_1010_0b9c[1] != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)DAT_1010_0b9c[1] + 4);
      (*(code *)*puVar1)();
    }
  }
  DAT_1010_0b9c = (undefined2 *)*puVar2;
  return;
}


