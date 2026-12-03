
/* ==== FUN_1000_2ad8 @ 1000:2ad8 ==== 
 * signature: undefined __stdcall16far FUN_1000_2ad8(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:2ad8-1000:2bc3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1000_2ad8(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  FUN_1000_4bdc();
  puVar1 = (undefined2 *)((int)*param_1 + 0x68);
  iVar2 = (*(code *)*puVar1)(0x1000,param_1);
  if (iVar2 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x9c);
    (*(code *)*puVar1)(0x1000,param_1);
  }
  SENDMESSAGE(0x1000,0,0,0,0x1f);
  FUN_1000_3228(1,1,0,0,0,0x1f,*(undefined2 *)((undefined4 *)param_1 + 5));
  uVar5 = FUN_1000_30f4((int)(undefined4 *)param_1,param_1._2_2_);
  uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
  uVar4 = *(undefined2 *)((int)uVar5 + 0x14);
  SENDMESSAGE(0x1000,0,0,0,0x1f);
  FUN_1000_3228(1,1,0,0,0,0x1f,*(undefined2 *)((int)uVar5 + 0x14));
  iVar2 = GETCAPTURE(0x1000,uVar4);
  if (iVar2 != 0) {
    SENDMESSAGE(0x1208,0,0,0,0x1f);
  }
  uVar4 = (undefined2)((ulong)_DAT_1018_0512 >> 0x10);
  iVar2 = WINHELP(0x1208,param_3,param_4,param_2,*(undefined2 *)((int)_DAT_1018_0512 + 0x30),
                  *(undefined2 *)((int)_DAT_1018_0512 + 0x32));
  if (iVar2 == 0) {
    FUN_1000_cab0(0xffff,0,0xf107);
  }
  FUN_1000_4bee();
  return;
}


