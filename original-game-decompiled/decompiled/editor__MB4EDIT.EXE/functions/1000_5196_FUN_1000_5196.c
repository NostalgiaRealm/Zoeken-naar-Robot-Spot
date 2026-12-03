
/* ==== FUN_1000_5196 @ 1000:5196 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_5196(undefined4 * param_1, undefined2 param_2, uint * param_3)
 * body: 1000:5196-1000:5229
 */

undefined2 __stdcall16far FUN_1000_5196(undefined4 *param_1,undefined2 param_2,uint *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
  puVar5 = (undefined4 *)(*(code *)*puVar1)();
  for (uVar3 = *param_3; uVar3 != 0; uVar3 = GETPARENT(0x1000,uVar3)) {
    puVar6 = (undefined4 *)FUN_1000_227e(uVar3);
    if (puVar6 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar6 + 0x54);
      iVar2 = (*(code *)*puVar1)(0x1000,puVar6,param_3);
      if (iVar2 != 0) goto LAB_1000_51fb;
      if (puVar6 == puVar5) goto LAB_1000_5222;
    }
    unaff_CS = 0x1208;
  }
  if ((puVar5 == (undefined4 *)0x0) ||
     (puVar1 = (undefined2 *)((int)*puVar5 + 0x54),
     iVar2 = (*(code *)*puVar1)(unaff_CS,puVar5,param_3,param_1,param_2), iVar2 == 0)) {
LAB_1000_5222:
    uVar4 = 0;
  }
  else {
LAB_1000_51fb:
    uVar4 = 1;
  }
  return uVar4;
}


