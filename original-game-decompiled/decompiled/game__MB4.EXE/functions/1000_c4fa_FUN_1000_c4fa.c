
/* ==== FUN_1000_c4fa @ 1000:c4fa ==== 
 * signature: undefined2 __stdcall16far FUN_1000_c4fa(undefined4 * param_1, uint param_2)
 * body: 1000:c4fa-1000:c550
 */

undefined2 __stdcall16far FUN_1000_c4fa(undefined4 *param_1,uint param_2)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined1 extraout_AH;
  undefined2 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  bVar2 = FUN_1000_3f4a((int)(undefined4 *)param_1,param_1._2_2_,param_2);
  uVar3 = 0;
  if (CONCAT11(extraout_AH,bVar2) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
    piVar4 = (int *)(*(code *)*puVar1)(0x1000,param_1);
    uVar3 = (undefined2)((ulong)piVar4 >> 0x10);
    uVar5 = SETWINDOWLONG(0x1000,0x3fb4,0x1000,0xfffc);
    if (((int *)piVar4)[1] == 0 && *piVar4 == 0) {
      *piVar4 = (int)uVar5;
      ((int *)piVar4)[1] = (int)((ulong)uVar5 >> 0x10);
    }
    uVar3 = 1;
  }
  return uVar3;
}


