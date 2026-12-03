
/* ==== FUN_1018_dc1a @ 1018:dc1a ==== 
 * signature: undefined __stdcall16far FUN_1018_dc1a(undefined4 param_1, undefined2 param_2, long param_3, int param_4, undefined2 * param_5, undefined2 param_6)
 * body: 1018:dc1a-1018:dcd0;1018:dcd2-1018:dd43
 */

void __stdcall16far
FUN_1018_dc1a(undefined4 param_1,undefined2 param_2,long param_3,int param_4,undefined2 *param_5,
             undefined2 param_6)

{
  bool bVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_56 [80];
  int local_6;
  undefined2 local_4;
  
  bVar1 = false;
  iVar5 = (int)param_1;
  iVar6 = (int)((ulong)param_1 >> 0x10);
  if (param_3 == 0) {
    uVar2 = GETDC();
    param_3 = FUN_1008_2e34(uVar2);
    if (param_3 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(undefined2 *)((int)param_3 + 4);
    }
    bVar1 = true;
  }
  param_5[7] = param_5[7] | *(uint *)(iVar5 + 0x46);
  puVar7 = FUN_1010_0496(*(int *)(iVar5 + 0x20),*(undefined2 *)(iVar5 + 0x22),(int)param_3,
                         param_3._2_2_,iVar5 + 0x28,iVar6,param_5[1],*param_5);
  iVar4 = (int)((ulong)puVar7 >> 0x10);
  param_5[3] = (undefined4 *)puVar7;
  param_5[4] = iVar4;
  if (iVar4 == 0 && param_5[3] == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(undefined2 *)((int)*(undefined4 *)(param_5 + 3) + 4);
  }
  param_5[5] = local_4;
  if (param_4 == 0) {
    uVar3 = 0xff;
  }
  else {
    uVar3 = 0xff00;
  }
  uVar3 = CREATEMASKWITHPALETTE(0x1010,param_5[2],*(undefined2 *)(iVar5 + 0x2e),uVar3,0x2ff,local_4)
  ;
  param_5[6] = uVar3;
  uVar3 = 0x1578;
  local_6 = GETLASTWANIMERROR(0x1578,param_2);
  if (local_6 != 0) {
    _WSPRINTF(0x1578,local_56);
    FUN_1008_2060();
    uVar3 = 0x1000;
    FUN_1000_807e();
  }
  if (bVar1) {
    RELEASEDC(uVar3,*(undefined2 *)((int)param_3 + 4));
  }
  return;
}


