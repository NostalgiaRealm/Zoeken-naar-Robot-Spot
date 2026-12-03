
/* ==== FUN_1000_0840 @ 1000:0840 ==== 
 * signature: undefined __stdcall16far FUN_1000_0840(undefined4 * param_1, undefined2 * param_2)
 * body: 1000:0840-1000:08e6
 */

void __stdcall16far FUN_1000_0840(undefined4 *param_1,undefined2 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  int *piVar7;
  undefined2 *puVar8;
  
  iVar1 = FUN_1000_08e8((undefined4 *)CONCAT22(param_2,param_1),0);
  if (iVar1 == 0) {
    SENDMESSAGE(0x1000,0,0,*(undefined2 *)(param_1 + 0x2ea),0x407);
  }
  else {
    iVar1 = SENDMESSAGE(0x1000,0,0,0,0x409);
    *(int *)(param_1 + 0x2ea) = iVar1;
    piVar7 = (int *)((int)param_1 + 0xb9e);
    FUN_1000_46e6(piVar7,param_2,iVar1 + -0x6353);
    iVar1 = (int)param_1 + 0xb96;
    puVar6 = *(undefined2 **)(param_1 + 0x2ea);
    uVar5 = *(undefined2 *)(*(int *)((int)param_1 + 0xba6) * 2 + 0x470);
    uVar4 = *(undefined2 *)(param_1 + 5);
    puVar8 = param_2;
    uVar2 = GETPARENT(0x1000);
    uVar3 = FUN_1000_226c(uVar2);
    FUN_1010_0bc0((int)uVar3,(int)((ulong)uVar3 >> 0x10),uVar4,uVar5,puVar6,piVar7,puVar8,iVar1);
    FUN_1000_0a7c((undefined4 *)CONCAT22(param_2,param_1),0);
  }
  return;
}


