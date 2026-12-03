
/* ==== FUN_1010_0fb0 @ 1010:0fb0 ==== 
 * signature: undefined __stdcall16far FUN_1010_0fb0(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1010:0fb0-1010:0ff6
 */

void __stdcall16far
FUN_1010_0fb0(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined2 uVar3;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  lVar2 = (*(code *)*puVar1)();
  if (lVar2 == 0) {
    uVar3 = 0;
  }
  else {
    unaff_CS = 0x1010;
    uVar3 = FUN_1010_672a((int)lVar2,(int)((ulong)lVar2 >> 0x10),(char *)0x0,0);
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)(unaff_CS,param_3,param_4,uVar3,param_1,param_2);
  return;
}


