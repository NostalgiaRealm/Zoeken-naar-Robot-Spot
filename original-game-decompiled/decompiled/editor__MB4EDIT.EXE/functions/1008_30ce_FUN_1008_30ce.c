
/* ==== FUN_1008_30ce @ 1008:30ce ==== 
 * signature: undefined4 __stdcall16far FUN_1008_30ce(undefined4 param_1, int param_2)
 * body: 1008:30ce-1008:3172
 */

undefined4 __stdcall16far FUN_1008_30ce(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint extraout_DX;
  int iVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  undefined2 uVar5;
  
  if (param_2 == 0) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = 0x20;
  }
  uVar5 = *(undefined2 *)((int)param_1 + 0x14);
  GETWINDOWLONG(unaff_CS,0xfff0);
  uVar2 = extraout_DX & uVar2;
  if ((((uVar2 == 0) &&
       (puVar1 = FUN_1008_305e((int)param_1,param_1._2_2_,1),
       uVar2 != 0 || puVar1 != (undefined4 *)0x0)) &&
      (uVar2 = GETDLGCTRLID(0x1008,*(undefined2 *)((int)param_1 + 0x14),uVar5), 0xe8ff < uVar2)) &&
     (uVar2 < 0xea00)) {
    if (param_2 == 0) {
      iVar3 = (uVar2 & 0xf) + 0xea00;
    }
    else {
      iVar3 = (uVar2 + 0x1700 >> 4) + 0xea10;
    }
    uVar2 = GETDLGITEM(0x1208,iVar3);
    uVar4 = FUN_1000_226c(uVar2);
    return uVar4;
  }
  return 0;
}


