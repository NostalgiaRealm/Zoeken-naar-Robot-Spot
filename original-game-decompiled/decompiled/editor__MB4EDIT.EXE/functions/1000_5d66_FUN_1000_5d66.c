
/* ==== FUN_1000_5d66 @ 1000:5d66 ==== 
 * signature: undefined __stdcall16near FUN_1000_5d66(undefined2 param_1, uint param_2, int param_3, int param_4)
 * body: 1000:5d66-1000:5e2a
 */

void FUN_1000_5d66(undefined2 param_1,uint param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  
  if (param_4 == 0 && param_3 == 0) {
    param_3 = DAT_1018_0c58[1];
    param_4 = DAT_1018_0c58[2];
    param_2 = (uint)(DAT_1018_0c58[3] == 0);
  }
  do {
    uVar5 = unaff_CS;
    if (DAT_1018_0c58 == (undefined2 *)0x0) {
      uVar5 = 0x1000;
      FUN_1000_5e2c();
    }
    puVar4 = DAT_1018_0c58;
    unaff_CS = uVar5;
    if (DAT_1018_0c58[2] == 0 && DAT_1018_0c58[1] == 0) {
      if (DAT_1018_0c58[4] == 0) {
        DAT_1018_0c58[1] = param_3;
        puVar4[2] = param_4;
        puVar4[3] = (uint)(param_2 == 0);
        unaff_CS = 0x1208;
        THROW(uVar5,1);
      }
      (*(code *)puVar4[5])(unaff_CS,puVar4);
    }
    else {
      if (((DAT_1018_0c58[1] != param_3) || (DAT_1018_0c58[2] != param_4)) &&
         (DAT_1018_0c58[3] != 0)) {
        puVar1 = (undefined4 *)DAT_1018_0c58[1];
        iVar2 = DAT_1018_0c58[2];
        if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
          puVar3 = (undefined2 *)((int)*puVar1 + 4);
          (*(code *)*puVar3)(uVar5,puVar1,iVar2,1);
        }
      }
      puVar4[2] = 0;
      puVar4[1] = 0;
      DAT_1018_0c58 = (undefined2 *)*puVar4;
      *puVar4 = 0;
    }
  } while( true );
}


