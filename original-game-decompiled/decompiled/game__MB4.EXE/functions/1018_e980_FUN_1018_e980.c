
/* ==== FUN_1018_e980 @ 1018:e980 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_e980(undefined4 param_1)
 * body: 1018:e980-1018:e9b4
 */

undefined2 __stdcall16far FUN_1018_e980(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int in_stack_00000010;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x3c);
  if (*(int *)((int)uVar1 + in_stack_00000010 * 0x44 + 0x1e) != -1) {
    uVar2 = ANIMOBRECTCOLLIDE(unaff_CS,&stack0x0008,unaff_SS);
    return uVar2;
  }
  return 0;
}


