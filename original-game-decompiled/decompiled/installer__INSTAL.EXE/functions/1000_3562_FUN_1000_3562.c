
/* ==== FUN_1000_3562 @ 1000:3562 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3562(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:3562-1000:3665
 */

undefined2 __stdcall16far
FUN_1000_3562(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int *piVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined1 extraout_AH;
  int iVar4;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar5;
  undefined1 local_36 [50];
  undefined2 local_4;
  int iStack_2;
  
  piVar1 = (int *)CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c);
  piVar5 = (int *)CONCAT22(DAT_1008_0990,DAT_1008_098e);
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  DAT_1008_0994 = param_5;
  DAT_1008_0996 = param_6;
  if (DAT_1008_0992 == 0) {
    DAT_1008_0e3a = 0;
    DAT_1008_0e38 = 0;
    if (DAT_1008_0990 == 0 && DAT_1008_098e == (int *)0x0) {
      piVar5 = FUN_1000_2e02(0x91,param_3);
    }
    DAT_1008_0990 = (int)((ulong)piVar5 >> 0x10);
    DAT_1008_098e = (int *)piVar5;
    bVar2 = FUN_1000_444a(param_1,param_2);
    piVar1 = (int *)CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c);
    if (CONCAT11(extraout_AH,bVar2) != 0) {
      DAT_1008_0e38 = FUN_1000_44c2();
      piVar1 = (int *)CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c);
      DAT_1008_0e3a = 0;
      if (DAT_1008_0e38 != 0) {
        piVar5 = FUN_1000_3872(0,0,8,0,param_1,param_2);
        DAT_1008_0e5e = (undefined2)((ulong)piVar5 >> 0x10);
        DAT_1008_0e5c = (int *)piVar5;
        piVar1 = (int *)0x0;
        if (piVar5 != (int *)0x0) {
          FUN_1000_37d8(local_36,unaff_SS);
          iVar4 = FUN_1000_3b66(local_36,unaff_SS,(int *)CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c));
          if (iVar4 == 0) {
            FUN_1000_3c10(local_36,unaff_SS,(int *)CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c));
            FUN_1000_3b66(local_36,unaff_SS,(int *)CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c));
          }
          LSTRCPY(unaff_CS,param_1,param_2,DAT_1008_098e);
          piVar1 = (int *)CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c);
          uVar3 = 1;
          DAT_1008_0992 = 1;
          goto LAB_1000_365d;
        }
      }
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
LAB_1000_365d:
  DAT_1008_0e5e = (undefined2)((ulong)piVar1 >> 0x10);
  DAT_1008_0e5c = (int *)piVar1;
  return uVar3;
}


