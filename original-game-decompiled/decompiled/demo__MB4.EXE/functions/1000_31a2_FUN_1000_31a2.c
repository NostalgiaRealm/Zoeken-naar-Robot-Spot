
/* ==== FUN_1000_31a2 @ 1000:31a2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_31a2(undefined4 param_1)
 * body: 1000:31a2-1000:31f6
 */

undefined2 * __stdcall16far FUN_1000_31a2(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  
  puVar5 = (undefined2 *)&DAT_1048_1008;
  puVar1 = (undefined2 *)FUN_1008_86fc(8);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar6 = (undefined2 *)0x0;
  }
  else {
    puVar5 = (undefined2 *)0x1000;
    puVar6 = FUN_1000_3138(puVar1,in_DX,0xffff);
  }
  uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = FUN_1008_8c28(puVar5,*(uint *)((int)param_1 + 4));
  ((undefined2 *)puVar6)[2] = uVar2;
  ((undefined2 *)puVar6)[3] = *(undefined2 *)((int)param_1 + 6);
  return puVar6;
}


