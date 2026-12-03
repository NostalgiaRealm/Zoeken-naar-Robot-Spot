
/* ==== FUN_1000_1482 @ 1000:1482 ==== 
 * signature: uint __stdcall16far FUN_1000_1482(uint * param_1, undefined4 param_2)
 * body: 1000:1482-1000:14fd
 */

uint __stdcall16far FUN_1000_1482(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  bool bVar4;
  int local_6;
  
  uVar2 = DAT_1008_0e5a + (uint)CARRY2(DAT_1008_0e58,*param_1);
  uVar3 = (undefined2)((ulong)DAT_1008_0e50 >> 0x10);
  uVar1 = ((uint *)DAT_1008_0e50)[1];
  if ((uVar2 < uVar1) || ((uVar2 <= uVar1 && (DAT_1008_0e58 + *param_1 < *DAT_1008_0e50)))) {
    local_6 = 0;
    while( true ) {
      if ((int)*param_1 <= local_6) break;
      *(undefined1 *)((int)*(undefined4 *)((uint *)DAT_1008_0e50 + 5) + DAT_1008_0e58) =
           *(undefined1 *)((int)param_2 + local_6);
      bVar4 = 0xfffe < DAT_1008_0e58;
      DAT_1008_0e58 = DAT_1008_0e58 + 1;
      DAT_1008_0e5a = DAT_1008_0e5a + (uint)bVar4;
      local_6 = local_6 + 1;
    }
    uVar1 = *param_1;
  }
  else {
    ((uint *)DAT_1008_0e50)[0x13] = 1;
    uVar1 = 0;
  }
  return uVar1;
}


