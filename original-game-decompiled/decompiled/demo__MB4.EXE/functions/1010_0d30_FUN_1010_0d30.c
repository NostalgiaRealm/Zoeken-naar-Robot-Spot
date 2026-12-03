
/* ==== FUN_1010_0d30 @ 1010:0d30 ==== 
 * signature: undefined4 __stdcall16far FUN_1010_0d30(undefined4 param_1, uint param_2)
 * body: 1010:0d30-1010:0d46;1010:0d48-1010:0d9e
 */

undefined4 __stdcall16far FUN_1010_0d30(undefined4 param_1,uint param_2)

{
  undefined2 in_DX;
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(int *)((int)param_1 + 0xb6) == 0) {
    return CONCAT22(in_DX,param_2);
  }
  if ((int)param_2 < 0) {
    uVar4 = 0;
    uVar3 = 0x280;
    lVar1 = FUN_1008_acc0(-param_2,(int)-param_2 >> 0xf,DAT_1048_0010,DAT_1048_0012);
    lVar1 = CONCAT22((-1 - (int)((ulong)lVar1 >> 0x10)) - (uint)(0xfec0 < (uint)lVar1),
                     -0x140 - (uint)lVar1);
  }
  else {
    uVar4 = 0;
    uVar3 = 0x280;
    lVar1 = FUN_1008_acc0(DAT_1048_0010,DAT_1048_0012,param_2,(int)param_2 >> 0xf);
    lVar1 = lVar1 + 0x140;
  }
  uVar2 = FUN_1008_ac26((uint)lVar1,(uint)((ulong)lVar1 >> 0x10),uVar3,uVar4);
  return uVar2;
}


