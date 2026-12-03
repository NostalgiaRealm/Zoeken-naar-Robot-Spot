
/* ==== FUN_1000_3342 @ 1000:3342 ==== 
 * signature: undefined __stdcall16far FUN_1000_3342(undefined4 param_1)
 * body: 1000:3342-1000:33d5
 */

void __stdcall16far FUN_1000_3342(long param_1)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  uint *local_8;
  uint local_6;
  
  if (param_1 != 0) {
    local_8 = (uint *)*(undefined2 *)((uint)param_1 + 4);
    local_6 = *(uint *)((uint)param_1 + 6);
    while (local_6 != 0 || local_8 != (uint *)0x0) {
      puVar1 = (uint *)local_8[2];
      uVar2 = local_8[3];
      FUN_1000_3510(param_1,*local_8,local_8[1]);
      FUN_1000_2e84((uint)local_8,local_6);
      local_8 = puVar1;
      local_6 = uVar2;
    }
    FUN_1000_2e84((uint)param_1,param_1._2_2_);
    bVar3 = 0xfffe < DAT_1008_098a;
    DAT_1008_098a = DAT_1008_098a + 1;
    DAT_1008_098c = DAT_1008_098c + (uint)bVar3;
  }
  return;
}


