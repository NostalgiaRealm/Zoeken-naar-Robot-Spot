
/* ==== FUN_1000_8766 @ 1000:8766 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_8766(undefined4 * param_1, undefined2 param_2, uint param_3, uint param_4, uint param_5)
 * body: 1000:8766-1000:8835
 */

undefined2 __stdcall16far
FUN_1000_8766(undefined4 *param_1,undefined2 param_2,uint param_3,uint param_4,uint param_5)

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
    uVar5 = FUN_1000_5a1c(param_1,param_2,param_3,param_4,param_5);
    return (int)uVar5;
  }
  if ((param_4 == 0x111) && (param_3 == 0x40e)) {
    SENDMESSAGE(unaff_CS,0,0,0xe145,0x111);
    return 1;
  }
  if (0xbfff < param_4) {
    puVar4 = (undefined4 *)FUN_1000_3f24(param_5);
    if (param_4 == *(uint *)&DAT_1048_9638) {
LAB_1000_87c9:
      puVar1 = (undefined2 *)((int)*puVar4 + 0x80);
      uVar3 = (*(code *)*puVar1)(0x1000,puVar2);
      return uVar3;
    }
    if (*(uint *)&DAT_1048_963a == param_4) {
      puVar1 = (undefined2 *)((int)*puVar4 + 0x84);
      uVar3 = (*(code *)*puVar1)(0x1000,puVar4);
      return uVar3;
    }
    if (*(uint *)&DAT_1048_9636 == param_4) {
      puVar1 = (undefined2 *)((int)*puVar4 + 0x88);
      (*(code *)*puVar1)(0x1000,puVar4,param_2,param_1,param_3);
    }
    else {
      puVar2 = puVar4;
      if (*(uint *)&DAT_1048_963c == param_4) goto LAB_1000_87c9;
    }
  }
  return 0;
}


