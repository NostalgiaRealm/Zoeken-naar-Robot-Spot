
/* ==== FUN_1008_5ed2 @ 1008:5ed2 ==== 
 * signature: undefined4 __cdecl16near FUN_1008_5ed2(void)
 * body: 1008:5ed2-1008:5edf
 */

undefined4 __cdecl16near FUN_1008_5ed2(void)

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


