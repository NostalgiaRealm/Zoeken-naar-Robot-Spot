
/* ==== FUN_1000_111a @ 1000:111a ==== 
 * signature: uint * __stdcall16far FUN_1000_111a(uint param_1, uint param_2, uint param_3)
 * body: 1000:111a-1000:1270
 */

uint * __stdcall16far FUN_1000_111a(uint param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int *local_16;
  uint local_14;
  
  if ((param_2 == 0) && (param_1 < 0x4000)) {
    param_1 = 0x4000;
    param_2 = 0;
  }
  uVar2 = FUN_1000_2ec0();
  if (uVar2 != 0xffff) {
    puVar4 = (uint *)FUN_1000_2e02(0x29,uVar2);
    iVar3 = (int)((ulong)puVar4 >> 0x10);
    puVar1 = (uint *)puVar4;
    if (puVar4 == (uint *)0x0) {
      FUN_1000_2ed6();
      return (uint *)0x0;
    }
    piVar5 = FUN_1000_2e02(param_1 + 1,uVar2);
    if (piVar5 == (int *)0x0) {
      FUN_1000_2e84((uint)puVar1,iVar3);
      FUN_1000_2ed6();
      return (uint *)0x0;
    }
    piVar6 = FUN_1000_2e02(0x3124,uVar2);
    local_14 = (uint)((ulong)piVar5 >> 0x10);
    local_16 = (int *)piVar5;
    if (piVar6 != (int *)0x0) {
      puVar1[9] = uVar2;
      puVar1[5] = (uint)local_16;
      puVar1[6] = local_14;
      puVar1[8] = 0;
      puVar1[7] = 0;
      puVar1[4] = 0;
      puVar1[3] = 0;
      *puVar4 = param_1;
      puVar1[1] = param_2;
      puVar1[2] = param_3;
      puVar1[0xd] = 0;
      puVar1[0xc] = 0;
      puVar1[0xf] = 0;
      puVar1[0xe] = 0;
      puVar1[0x11] = 0;
      puVar1[0x10] = 0;
      puVar1[0x12] = 0;
      puVar1[10] = (uint)(int *)piVar6;
      puVar1[0xb] = (uint)((ulong)piVar6 >> 0x10);
      puVar1[0x13] = 0;
      return puVar4;
    }
    FUN_1000_2e84((uint)puVar1,iVar3);
    FUN_1000_2e84((uint)local_16,local_14);
    FUN_1000_2ed6();
  }
  return (uint *)0x0;
}


