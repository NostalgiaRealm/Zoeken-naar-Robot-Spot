
/* ==== FUN_1000_8b94 @ 1000:8b94 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_8b94(undefined4 param_1)
 * body: 1000:8b94-1000:8bf5
 */

undefined2 * __stdcall16far FUN_1000_8b94(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  
  puVar2 = (undefined2 *)FUN_1008_8694(0x60);
  iVar3 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
    puVar6 = (undefined2 *)0x0;
  }
  else {
    puVar6 = FUN_1000_8b54(puVar2,in_DX,*(undefined2 *)(iVar3 + 0x28),*(undefined2 *)(iVar3 + 0x2a))
    ;
  }
  uVar5 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar2 = (undefined2 *)puVar6;
  puVar2[10] = 0;
  uVar1 = *(undefined2 *)(iVar3 + 0x26);
  puVar2[0x12] = *(undefined2 *)(iVar3 + 0x24);
  puVar2[0x13] = uVar1;
  puVar2[0xe] = 0x7009;
  return puVar6;
}


