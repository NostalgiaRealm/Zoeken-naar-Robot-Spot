
/* ==== FUN_1000_4696 @ 1000:4696 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4696(undefined2 * param_1, byte * param_2, undefined4 param_3)
 * body: 1000:4696-1000:479e
 */

undefined2 __stdcall16far FUN_1000_4696(undefined2 *param_1,byte *param_2,long param_3)

{
  bool bVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int local_1a;
  undefined4 local_16;
  byte *local_12;
  undefined4 local_e;
  byte *local_a;
  uint local_6;
  
  if (param_3 != 0) {
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    local_a = (byte *)param_2;
    local_6 = (uint)(char)*param_2;
    while (local_a = local_a + 1, *local_a != 0) {
      local_6 = local_6 + (int)(char)*local_a;
    }
    iVar4 = (local_6 % *(uint *)((int)param_3 + 8)) * 4;
    if (*(int *)((int)param_3 + iVar4 + 0x1e) != 0 || *(int *)((int)param_3 + iVar4 + 0x1c) != 0) {
      iVar3 = *(int *)((int)param_3 + iVar4 + 0x1e);
      puVar2 = (undefined2 *)*(undefined2 *)((int)param_3 + iVar4 + 0x1c);
      while (local_16 = (undefined2 *)CONCAT22(iVar3,puVar2),
            iVar3 != 0 || puVar2 != (undefined2 *)0x0) {
        local_e = (byte *)CONCAT22(puVar2[3],(byte *)puVar2[2]);
        bVar1 = true;
        local_12 = param_2;
        while (*local_12 == *local_e) {
          if (*local_e == 0) {
            local_1a = 0;
            bVar1 = false;
            break;
          }
          local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
          local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
        }
        if (bVar1) {
          local_1a = (uint)*local_e - (uint)*local_12;
        }
        if (local_1a == 0) {
          uVar5 = puVar2[5];
          *param_1 = puVar2[4];
          ((undefined2 *)param_1)[1] = uVar5;
          return 1;
        }
        iVar3 = puVar2[1];
        puVar2 = (undefined2 *)*local_16;
      }
    }
  }
  return 0;
}


