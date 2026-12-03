
/* ==== FUN_1008_09f4 @ 1008:09f4 ==== 
 * signature: undefined __stdcall16far FUN_1008_09f4(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1008:09f4-1008:0a84
 */

void __stdcall16far
FUN_1008_09f4(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  uint extraout_DX;
  uint unaff_CS;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = *(undefined2 *)(param_1 + 5);
  GETWINDOWLONG(unaff_CS,0xfff0);
  if ((extraout_DX & 0x1000) != 0) {
    if (*(int *)((int)param_1 + 0x16) == 0) {
      uVar4 = *(undefined2 *)(param_1 + 5);
      unaff_CS = GETPARENT(0x1578,uVar4,uVar5);
    }
    else {
      uVar4 = *(undefined2 *)((int)param_1 + 0x16);
    }
    puVar3 = (undefined4 *)FUN_1000_3f12(unaff_CS);
    if ((puVar3 == (undefined4 *)0x0) ||
       (puVar1 = (undefined2 *)((int)*puVar3 + 0x68),
       iVar2 = (*(code *)*puVar1)(0x1000,puVar3,uVar4), iVar2 == 0)) {
      puVar3 = FUN_1000_4d1e((int)param_1,param_2);
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x7c);
      (*(code *)*puVar1)(0x1000,param_1,param_2,param_5,puVar3);
    }
    return;
  }
  return;
}


