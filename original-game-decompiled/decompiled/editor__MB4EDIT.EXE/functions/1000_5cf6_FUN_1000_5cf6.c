
/* ==== FUN_1000_5cf6 @ 1000:5cf6 ==== 
 * signature: undefined __cdecl16far FUN_1000_5cf6(void)
 * body: 1000:5cf6-1000:5d3d
 */

void __cdecl16far FUN_1000_5cf6(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = DAT_1018_0c58;
  if ((DAT_1018_0c58[2] != 0 || DAT_1018_0c58[1] != 0) && (DAT_1018_0c58[3] != 0)) {
    if (DAT_1018_0c58[2] != 0 || (undefined4 *)DAT_1018_0c58[1] != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)DAT_1018_0c58[1] + 4);
      (*(code *)*puVar1)();
    }
  }
  DAT_1018_0c58 = (undefined2 *)*puVar2;
  return;
}


