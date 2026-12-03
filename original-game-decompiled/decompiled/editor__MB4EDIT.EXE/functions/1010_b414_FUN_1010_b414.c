
/* ==== FUN_1010_b414 @ 1010:b414 ==== 
 * signature: undefined __stdcall16far FUN_1010_b414(void)
 * body: 1010:b414-1010:b484
 */

void __stdcall16far FUN_1010_b414(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 in_stack_0000000c;
  undefined2 *in_stack_00000010;
  undefined2 in_stack_00000012;
  
  GETDEVICECAPS(unaff_CS,0x5a);
  uVar3 = (undefined2)((ulong)in_stack_0000000c >> 0x10);
  uVar2 = *(undefined2 *)((int)in_stack_0000000c + 6);
  uVar1 = GETDEVICECAPS(0x1208,0x5a);
  uVar2 = MULDIV(0x1208,uVar1,uVar2);
  *in_stack_00000010 = uVar2;
  GETDEVICECAPS(0x1208,0x58);
  uVar2 = *(undefined2 *)((int)in_stack_0000000c + 6);
  uVar1 = GETDEVICECAPS(0x1208,0x58);
  uVar2 = MULDIV(0x1208,uVar1,uVar2);
  in_stack_00000010[1] = uVar2;
  return;
}


