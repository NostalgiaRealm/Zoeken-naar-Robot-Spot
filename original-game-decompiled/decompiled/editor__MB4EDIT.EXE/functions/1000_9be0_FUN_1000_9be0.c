
/* ==== FUN_1000_9be0 @ 1000:9be0 ==== 
 * signature: undefined __stdcall16far FUN_1000_9be0(undefined4 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:9be0-1000:9c0f
 */

void __stdcall16far
FUN_1000_9be0(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  if (param_4 == 2) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    if (*(int *)(iVar1 + 0x3c) != *(int *)(iVar1 + 0x3e)) {
      SENDMESSAGE(unaff_CS,0,0,*(undefined2 *)(iVar1 + 0x3c),0x362);
    }
  }
  return;
}


