
/* ==== FUN_1000_4aea @ 1000:4aea ==== 
 * signature: uint __stdcall16far FUN_1000_4aea(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1000:4aea-1000:4bda
 */

uint __stdcall16far
FUN_1000_4aea(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5,
             undefined2 param_6,uint param_7,int param_8)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined2 local_4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x1c);
  puVar2 = (undefined2 *)(*(code *)*puVar1)();
  while( true ) {
    if (puVar2 == (undefined2 *)0x0) {
      return 0;
    }
    if ((param_7 < 0xc000) || (0xff00 < param_7)) {
      piVar4 = FUN_1000_2bfe(param_8,param_7,(int *)CONCAT22(puVar2[2],(int *)puVar2[1]));
    }
    else {
      piVar3 = (int *)puVar2[1];
      local_4 = puVar2[2];
      while( true ) {
        piVar4 = FUN_1000_2bfe(param_8,-0x3fff,(int *)CONCAT22(local_4,piVar3));
        local_4 = (undefined2)((ulong)piVar4 >> 0x10);
        if ((piVar4 == (int *)0x0) || (*(uint *)((int *)piVar4)[2] == param_7)) break;
        piVar3 = (int *)piVar4 + 5;
      }
    }
    local_4 = (undefined2)((ulong)piVar4 >> 0x10);
    piVar3 = (int *)piVar4;
    if (piVar4 != (int *)0x0) break;
    puVar2 = (undefined2 *)*puVar2;
  }
  if ((param_7 < 0xc000) || (0xff00 < param_7)) {
    uVar5 = piVar3[2];
  }
  else {
    uVar5 = 0x22;
  }
  uVar5 = FUN_1000_4a08(param_1,param_2,param_8,param_7,(undefined *)piVar3[3],piVar3[4],param_5,
                        param_6,uVar5,param_3,param_4);
  return uVar5;
}


