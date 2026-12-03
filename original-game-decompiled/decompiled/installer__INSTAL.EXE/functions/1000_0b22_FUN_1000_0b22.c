
/* ==== FUN_1000_0b22 @ 1000:0b22 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0b22(undefined2 param_1, int param_2)
 * body: 1000:0b22-1000:0b92
 */

undefined2 __cdecl16near FUN_1000_0b22(undefined2 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined1 local_94 [146];
  
  iVar2 = param_2;
  iVar1 = FUN_1000_0a56(param_1,param_2,600,0xc2,0x1008);
  if (iVar1 == 0) {
    uVar3 = 0x810;
  }
  else {
    if (DAT_1008_0e36 == 0) {
      uVar3 = 0xcf;
    }
    else {
      uVar3 = 0xdc;
    }
    LSTRCPY(unaff_CS,uVar3,0x1008,local_94);
    iVar2 = FUN_1000_0a56(param_1,param_2,500,local_94,unaff_SS);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = 0x811;
    uVar3 = 0;
  }
  FUN_1000_0dac(iVar2,uVar3,0);
  return 0;
}


