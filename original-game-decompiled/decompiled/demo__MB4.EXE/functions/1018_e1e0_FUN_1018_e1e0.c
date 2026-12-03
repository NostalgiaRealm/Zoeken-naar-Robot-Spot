
/* ==== FUN_1018_e1e0 @ 1018:e1e0 ==== 
 * signature: undefined __stdcall16far FUN_1018_e1e0(undefined2 * param_1, int param_2)
 * body: 1018:e1e0-1018:e2c7
 */

void __stdcall16far FUN_1018_e1e0(undefined2 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  
  if (param_2 != 0 || param_1 != (undefined2 *)0x0) {
    FUN_1008_40da(param_1,param_2);
    FUN_1000_367a(param_1 + 0x27,param_2);
    FUN_1000_367a(param_1 + 0x2b,param_2);
    FUN_1000_367a(param_1 + 0x2f,param_2);
    puVar3 = param_1 + 0x34;
    iVar2 = 3;
    do {
      FUN_1000_367a(puVar3,param_2);
      puVar3 = puVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    *param_1 = 0x4166;
    param_1[1] = 0x1020;
    param_1[0x47] = 0;
    param_1[0x46] = 0;
    puVar3 = param_1 + 0x48;
    for (iVar2 = 0x114; iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar1 = puVar3;
      puVar3 = puVar3 + 1;
      *puVar1 = 0;
    }
    param_1[0x40] = 0;
    param_1[0x41] = 0x9ca4;
    param_1[0x42] = 0;
    param_1[0x44] = 0;
    param_1[0x43] = 0xffff;
    uVar4 = FUN_1020_1766((undefined2 *)CONCAT22(param_2,param_1),32000);
    param_1[0x44] = (int)uVar4 + 1;
    param_1[0x43] = 0xffff;
    FUN_1018_e4c8((undefined2 *)CONCAT22(param_2,param_1));
  }
  return;
}


