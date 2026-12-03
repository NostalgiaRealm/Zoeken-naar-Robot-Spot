
/* ==== FUN_1000_0c6c @ 1000:0c6c ==== 
 * signature: undefined __stdcall16far FUN_1000_0c6c(undefined4 * param_1, undefined2 * param_2)
 * body: 1000:0c6c-1000:0dca
 */

void __stdcall16far FUN_1000_0c6c(undefined4 *param_1,undefined2 *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  int *piVar7;
  undefined2 *puVar8;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  FUN_1010_31ca((int)param_1,param_2);
  FUN_1010_691e(*(int *)(param_1 + 7),*(undefined2 *)((int)param_1 + 0x1e),
                (int *)CONCAT22(unaff_SS,&local_8),(undefined2 *)CONCAT22(param_2,param_1 + 0x2ea));
  if (local_8 == 0) {
    *(undefined2 *)((int)param_1 + 0xba6) = 0xffff;
    *(undefined2 *)(param_1 + 0x2ea) = 0xffff;
    FUN_1000_1be8((int *)((int)param_1 + 0xb96),param_2,(char *)0x732,0x1010);
    FUN_1000_1be8((int *)((int)param_1 + 0xb9e),param_2,(char *)0x732,0x1010);
  }
  else {
    *(undefined2 *)((int)param_1 + 0xba6) = 0;
    while ((*(uint *)((int)param_1 + 0xba6) < 7 &&
           (*(int *)(*(int *)((int)param_1 + 0xba6) * 2 + 0x470) != local_8))) {
      *(int *)((int)param_1 + 0xba6) = *(int *)((int)param_1 + 0xba6) + 1;
    }
    if (local_8 == -0x6356) {
      local_8 = -0x6354;
    }
    local_4 = 0;
    piVar1 = (int *)((int)param_1 + 0xb96);
    local_6 = local_8;
    FUN_1000_46e6(piVar1,param_2,local_8);
    piVar7 = (int *)((int)param_1 + 0xb9e);
    FUN_1000_46e6(piVar7,param_2,*(int *)(param_1 + 0x2ea) + -0x6353);
    puVar6 = *(undefined2 **)(param_1 + 0x2ea);
    uVar5 = *(undefined2 *)(*(int *)((int)param_1 + 0xba6) * 2 + 0x470);
    uVar4 = *(undefined2 *)(param_1 + 5);
    puVar8 = param_2;
    uVar2 = GETPARENT(0x1000);
    uVar3 = FUN_1000_226c(uVar2);
    FUN_1010_0bc0((int)uVar3,(int)((ulong)uVar3 >> 0x10),uVar4,uVar5,puVar6,piVar7,puVar8,piVar1);
    FUN_1000_0a7c((undefined4 *)CONCAT22(param_2,param_1),0);
  }
  SENDMESSAGE(0x1000,0,0,*(undefined2 *)((int)param_1 + 0xba6),0x407);
  SENDMESSAGE(0x1208,0,0,*(undefined2 *)(param_1 + 0x2ea),0x407);
  return;
}


