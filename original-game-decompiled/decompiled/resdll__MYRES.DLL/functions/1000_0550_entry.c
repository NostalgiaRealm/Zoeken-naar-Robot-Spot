
/* ==== entry @ 1000:0550 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0550-1000:0571
 */

void __cdecl16far entry(void)

{
  int iVar1;
  int in_CX;
  undefined2 unaff_SI;
  int unaff_ES;
  undefined2 unaff_CS;
  undefined2 in_stack_0000fff4;
  
  if (in_CX != 0) {
    in_stack_0000fff4 = 0x1008;
    iVar1 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar1 == 0) {
      return;
    }
  }
  FUN_1000_0010(in_stack_0000fff4,unaff_SI,unaff_ES);
  return;
}


