
/* ==== FUN_1000_6aa0 @ 1000:6aa0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_6aa0(undefined4 * param_1, undefined2 param_2, uint param_3, uint param_4, uint param_5)
 * body: 1000:6aa0-1000:6b6f
 */

undefined2 __stdcall16far
FUN_1000_6aa0(undefined4 *param_1,undefined2 param_2,uint param_3,uint param_4,uint param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar2 = (undefined4 *)CONCAT22(param_2,param_1);
  if ((param_4 == 0x30) || (param_4 == 0x110)) {
    uVar5 = FUN_1000_3e8c(param_1,param_2,param_3,param_4,param_5);
    return (int)uVar5;
  }
  if ((param_4 == 0x111) && (param_3 == 0x40e)) {
    SENDMESSAGE(unaff_CS,0,0,0xe145,0x111);
    return 1;
  }
  if (0xbfff < param_4) {
    puVar4 = (undefined4 *)FUN_1000_227e(param_5);
    if (param_4 == *(uint *)&DAT_1018_15ac) {
LAB_1000_6b03:
      puVar1 = (undefined2 *)((int)*puVar4 + 0x80);
      uVar3 = (*(code *)*puVar1)(0x1000,puVar2);
      return uVar3;
    }
    if (*(uint *)&DAT_1018_15ae == param_4) {
      puVar1 = (undefined2 *)((int)*puVar4 + 0x84);
      uVar3 = (*(code *)*puVar1)(0x1000,puVar4);
      return uVar3;
    }
    if (*(uint *)&DAT_1018_15aa == param_4) {
      puVar1 = (undefined2 *)((int)*puVar4 + 0x88);
      (*(code *)*puVar1)(0x1000,puVar4,param_2,param_1,param_3);
    }
    else {
      puVar2 = puVar4;
      if (*(uint *)&DAT_1018_15b0 == param_4) goto LAB_1000_6b03;
    }
  }
  return 0;
}


