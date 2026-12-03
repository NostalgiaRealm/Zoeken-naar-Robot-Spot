
/* ==== FUN_1000_b308 @ 1000:b308 ==== 
 * signature: undefined __stdcall16far FUN_1000_b308(undefined2 param_1, undefined2 param_2)
 * body: 1000:b308-1000:b34b
 */

void __stdcall16far FUN_1000_b308(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_1000_b6f4(CONCAT22(param_2,param_1));
  uVar2 = (uint)((ulong)uVar3 >> 0x10) | (uint)uVar3;
  if (uVar2 != 0) {
    puVar1 = FUN_1000_3eae();
    SENDMESSAGE(0x1000,puVar1[3],puVar1[4],puVar1[2],0x115);
  }
  return;
}


