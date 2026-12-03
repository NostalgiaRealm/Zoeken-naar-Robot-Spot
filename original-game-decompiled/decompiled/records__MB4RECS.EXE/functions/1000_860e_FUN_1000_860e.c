
/* ==== FUN_1000_860e @ 1000:860e ==== 
 * signature: undefined __stdcall16far FUN_1000_860e(undefined2 param_1, undefined2 param_2)
 * body: 1000:860e-1000:8651
 */

void __stdcall16far FUN_1000_860e(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_1000_89f0(CONCAT22(param_2,param_1));
  uVar2 = (uint)((ulong)uVar3 >> 0x10) | (uint)uVar3;
  if (uVar2 != 0) {
    iVar1 = FUN_1000_150e();
    SENDMESSAGE(0x1000,*(undefined2 *)(iVar1 + 6),*(undefined2 *)(iVar1 + 8),
                *(undefined2 *)(iVar1 + 4),0x115);
  }
  return;
}


