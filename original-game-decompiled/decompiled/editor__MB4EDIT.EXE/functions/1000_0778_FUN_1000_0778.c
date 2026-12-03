
/* ==== FUN_1000_0778 @ 1000:0778 ==== 
 * signature: undefined __stdcall16far FUN_1000_0778(undefined4 * param_1, undefined2 * param_2)
 * body: 1000:0778-1000:083e
 */

void __stdcall16far FUN_1000_0778(undefined4 *param_1,undefined2 *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  
  iVar1 = FUN_1000_08e8((undefined4 *)CONCAT22(param_2,param_1),0);
  if (iVar1 == 0) {
    SENDMESSAGE(0x1000,0,0,*(undefined2 *)((int)param_1 + 0xba6),0x407);
  }
  else {
    iVar1 = SENDMESSAGE(0x1000,0,0,0,0x409);
    *(int *)((int)param_1 + 0xba6) = iVar1;
    iVar1 = *(int *)(iVar1 * 2 + 0x470);
    if (iVar1 == -0x6356) {
      iVar1 = -0x6354;
    }
    piVar3 = (int *)((int)param_1 + 0xb96);
    FUN_1000_46e6(piVar3,param_2,iVar1);
    iVar1 = (int)param_1 + 0xb9e;
    puVar7 = *(undefined2 **)(param_1 + 0x2ea);
    uVar6 = *(undefined2 *)(*(int *)((int)param_1 + 0xba6) * 2 + 0x470);
    uVar5 = *(undefined2 *)(param_1 + 5);
    puVar8 = param_2;
    uVar2 = GETPARENT(0x1000);
    uVar4 = FUN_1000_226c(uVar2);
    FUN_1010_0bc0((int)uVar4,(int)((ulong)uVar4 >> 0x10),uVar5,uVar6,puVar7,iVar1,puVar8,piVar3);
    FUN_1000_0a7c((undefined4 *)CONCAT22(param_2,param_1),0);
  }
  return;
}


