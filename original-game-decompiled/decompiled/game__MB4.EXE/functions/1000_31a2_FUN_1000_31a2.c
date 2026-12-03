
/* ==== FUN_1000_31a2 @ 1000:31a2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_31a2(undefined4 param_1)
 * body: 1000:31a2-1000:31f6
 */

undefined2 * __stdcall16far FUN_1000_31a2(undefined4 param_1)

{
  undefined2 *puVar1;
  int in_DX;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  
  uVar4 = 0x1008;
  puVar1 = (undefined2 *)FUN_1008_8694(8);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar5 = (undefined2 *)0x0;
  }
  else {
    uVar4 = 0x1000;
    puVar5 = FUN_1000_3138(puVar1,in_DX,0xffff);
  }
  uVar2 = (undefined2)((ulong)puVar5 >> 0x10);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar4 = FUN_1008_8bbe(uVar4,*(uint *)((int)param_1 + 4));
  ((undefined2 *)puVar5)[2] = uVar4;
  ((undefined2 *)puVar5)[3] = *(undefined2 *)((int)param_1 + 6);
  return puVar5;
}


