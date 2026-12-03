
/* ==== FUN_1008_2082 @ 1008:2082 ==== 
 * signature: undefined __stdcall16far FUN_1008_2082(undefined4 * param_1)
 * body: 1008:2082-1008:2109
 */

void __stdcall16far FUN_1008_2082(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined4 *puVar7;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar1 = *(undefined2 *)((int)puVar4 + 0x42);
  *(undefined2 *)((int)puVar4 + 0x42) = 0;
  while (*(int *)(puVar4 + 0xd) != 0) {
    uVar6 = (undefined2)((ulong)puVar4[0xb] >> 0x10);
    iVar3 = (int)puVar4[0xb];
    unaff_CS = 0x1000;
    puVar7 = FUN_1000_3078(*(int *)(iVar3 + 8),*(undefined2 *)(iVar3 + 10));
    puVar2 = (undefined2 *)((int)*param_1 + 0x6c);
    (*(code *)*puVar2)(0x1000,param_1,puVar7);
    puVar2 = (undefined2 *)((int)*puVar7 + 0x34);
    (*(code *)*puVar2)(0x1000,(undefined4 *)puVar7,(int)((ulong)puVar7 >> 0x10));
  }
  *(undefined2 *)((int)puVar4 + 0x42) = uVar1;
  puVar2 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar2)(unaff_CS,param_1);
  if ((*(int *)((int)puVar4 + 0x42) != 0) && (param_1 != (undefined4 *)0x0)) {
    puVar2 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar2)(unaff_CS,param_1,1);
  }
  return;
}


