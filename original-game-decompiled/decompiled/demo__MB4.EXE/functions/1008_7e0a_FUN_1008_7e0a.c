
/* ==== FUN_1008_7e0a @ 1008:7e0a ==== 
 * signature: undefined4 __cdecl16near FUN_1008_7e0a(void)
 * body: 1008:7e0a-1008:7e17
 */

undefined4 __cdecl16near FUN_1008_7e0a(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  
  puVar3 = (undefined2 *)*(undefined4 *)(unaff_BP + 0xe);
  uVar1 = *puVar3;
  uVar2 = ((undefined2 *)puVar3)[1];
  *(int *)(unaff_BP + 0xe) = (int)((undefined2 *)puVar3 + 2);
  return CONCAT22(uVar2,uVar1);
}


