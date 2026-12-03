
/* ==== FUN_1000_804c @ 1000:804c ==== 
 * signature: bool __stdcall16near FUN_1000_804c(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:804c-1000:8085
 */

bool FUN_1000_804c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar7 = 0;
  uVar6 = 1;
  uVar5 = 0;
  uVar4 = 1;
  uVar3 = param_2;
  iVar1 = LSTRLEN(unaff_CS,param_1);
  lVar2 = Ordinal_5(0x1208,iVar1,iVar1 >> 0xf,param_2,param_1,uVar3,uVar4,uVar5,param_3,param_4,
                    uVar6,uVar7);
  return lVar2 == 0;
}


