
/* ==== FUN_1000_abbe @ 1000:abbe ==== 
 * signature: bool __stdcall16far FUN_1000_abbe(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1000:abbe-1000:ac20
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __stdcall16far FUN_1000_abbe(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  bool bVar3;
  
  if (param_4 == 0 && param_3 == 0) {
    unaff_CS = 0x1000;
    iVar2 = FUN_1000_55b4(CONCAT22(param_2,param_1));
    if (iVar2 == 0) {
      param_3 = *(int *)(param_1 + 0x3a);
      param_4 = 2;
    }
    else {
      param_3 = *(int *)(param_1 + 0x3c);
      param_4 = 1;
    }
  }
  bVar3 = param_4 != 0 || param_3 != 0;
  if (bVar3) {
    puVar1 = (undefined2 *)((int)*_DAT_1048_8070 + 0x68);
    (*(code *)*puVar1)(unaff_CS,(undefined4 *)_DAT_1048_8070,(int)((ulong)_DAT_1048_8070 >> 0x10),1,
                       param_3,param_4);
  }
  return bVar3;
}


