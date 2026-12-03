
/* ==== FUN_1000_4f0e @ 1000:4f0e ==== 
 * signature: undefined2 __cdecl16near FUN_1000_4f0e(int * param_1)
 * body: 1000:4f0e-1000:4f2c;1000:4f2e-1000:4f76;1000:4f78-1000:4fef
 */

undefined2 __cdecl16near FUN_1000_4f0e(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  char local_e [10];
  int local_4;
  
  uVar3 = 0xffff;
  if ((*(byte *)(param_1 + 3) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 3) = 0;
    return 0xffff;
  }
  if ((*(byte *)(param_1 + 3) & 0x83) == 0) goto LAB_1000_4fe4;
  uVar3 = FUN_1000_581e(param_1);
  local_4 = param_1[0x52];
  FUN_1000_567c(param_1);
  if (DAT_1008_0a28 < (int)(uint)*(byte *)((int)param_1 + 7)) {
    iVar2 = FUN_1000_5acb();
    if (iVar2 < 0) goto LAB_1000_4f72;
LAB_1000_4f88:
    bVar1 = false;
  }
  else {
    lVar4 = FUN_1000_5940((uint)*(byte *)((int)param_1 + 7));
    if (-1 < (int)lVar4) goto LAB_1000_4f88;
LAB_1000_4f72:
    bVar1 = true;
  }
  if (!bVar1) {
    if (local_4 == 0) goto LAB_1000_4fe4;
    FUN_1000_59b0(local_e,(char *)0x9f8);
    if (local_e[0] != '\\') {
      FUN_1000_5970(local_e,(char *)0x9fa);
    }
    FUN_1000_5a8c();
    iVar2 = FUN_1000_5aa8();
    if (iVar2 == 0) goto LAB_1000_4fe4;
  }
  uVar3 = 0xffff;
LAB_1000_4fe4:
  *(undefined1 *)(param_1 + 3) = 0;
  return uVar3;
}


