
/* ==== FUN_1018_c698 @ 1018:c698 ==== 
 * signature: undefined __stdcall16far FUN_1018_c698(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 * param_7, undefined2 param_8, undefined2 * param_9, undefined2 param_10, undefined2 param_11, undefined2 * param_12, undefined2 param_13, undefined2 * param_14, undefined2 param_15, undefined2 * param_16, undefined2 param_17)
 * body: 1018:c698-1018:c6dd
 */

void __stdcall16far
FUN_1018_c698(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 *param_7,undefined2 param_8,
             undefined2 *param_9,undefined2 param_10,undefined2 param_11,undefined2 *param_12,
             undefined2 param_13,undefined2 *param_14,undefined2 param_15,undefined2 *param_16,
             undefined2 param_17)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  
  puVar7 = (undefined2 *)CONCAT22(param_17,param_16);
  puVar6 = (undefined2 *)CONCAT22(param_15,param_14);
  puVar5 = (undefined2 *)CONCAT22(param_13,param_12);
  puVar4 = (undefined2 *)CONCAT22(param_10,param_9);
  puVar3 = (undefined2 *)CONCAT22(param_8,param_7);
  puVar2 = (undefined2 *)CONCAT22(param_4,param_3);
  puVar1 = FUN_1000_4d30(param_1,param_2);
  FUN_1010_595e((int)(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),puVar2,param_5,param_6,puVar3
                ,puVar4,param_11,puVar5,puVar6,puVar7);
  return;
}


