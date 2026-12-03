
/* ==== FUN_1008_2556 @ 1008:2556 ==== 
 * signature: undefined __stdcall16far FUN_1008_2556(undefined4 * param_1, undefined2 param_2)
 * body: 1008:2556-1008:25c8
 */

void __stdcall16far FUN_1008_2556(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
  uVar1 = GETDLGITEM(unaff_CS,100);
  FUN_1000_3f12(uVar1);
  iVar2 = SENDMESSAGE(0x1000,0,0,0,0x409);
  if (iVar2 == -1) {
    uVar3 = 0;
  }
  else {
    uVar3 = SENDMESSAGE(0x1578,0,0,iVar2,0x41a);
  }
  *(int *)(param_1 + 0xb) = (int)uVar3;
  *(undefined2 *)((int)param_1 + 0x2e) = (int)((ulong)uVar3 >> 0x10);
  FUN_1000_5f92(param_1,param_2);
  return;
}


