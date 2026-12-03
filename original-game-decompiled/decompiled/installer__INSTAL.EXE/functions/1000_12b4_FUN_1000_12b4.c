
/* ==== FUN_1000_12b4 @ 1000:12b4 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_12b4(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined4 param_6)
 * body: 1000:12b4-1000:13c0
 */

undefined2 __stdcall16far
FUN_1000_12b4(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,long param_6)

{
  int iVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  if (param_6 != 0) {
    *(undefined2 *)((int)param_6 + 0x18) = param_3;
    *(undefined2 *)((int)param_6 + 0x1a) = param_4;
    *(undefined2 *)((int)param_6 + 0x1c) = param_1;
    *(undefined2 *)((int)param_6 + 0x1e) = param_2;
    uVar4 = param_5;
    iVar1 = FINDRESOURCE(unaff_CS,param_3,param_4,param_1,0);
    if ((iVar1 != 0) && (iVar1 = LOADRESOURCE(0x10b8,iVar1), iVar1 != 0)) {
      lVar2 = LOCKRESOURCE(0x10b8,iVar1,param_5,uVar4);
      if (lVar2 != 0) {
        *(int *)((int)param_6 + 0x24) = iVar1;
        *(undefined2 *)((int)param_6 + 0x20) = (int)lVar2;
        *(undefined2 *)((int)param_6 + 0x22) = (int)((ulong)lVar2 >> 0x10);
        DAT_1008_0e5a = 0;
        DAT_1008_0e58 = 0;
        DAT_1008_0e7a = 0;
        DAT_1008_0e78 = 0;
        uVar3 = GLOBALSIZE(0x10b8,*(undefined2 *)((int)param_6 + 0x24));
        DAT_1008_0e48 = (undefined2)((ulong)uVar3 >> 0x10);
        DAT_1008_0e46 = (undefined2)uVar3;
        DAT_1008_0e50 = param_6;
        *(undefined2 *)((int)param_6 + 0x26) = 0;
        iVar1 = FUN_1000_71e1();
        uVar4 = DAT_1008_0e5a;
        DAT_1008_0e50._2_2_ = 0;
        DAT_1008_0e50._0_2_ = 0;
        if ((iVar1 == 0) && (*(int *)((int)param_6 + 0x26) == 0)) {
          *(undefined2 *)((int)param_6 + 0xe) = DAT_1008_0e58;
          *(undefined2 *)((int)param_6 + 0x10) = uVar4;
          return 1;
        }
      }
    }
  }
  return 0;
}


