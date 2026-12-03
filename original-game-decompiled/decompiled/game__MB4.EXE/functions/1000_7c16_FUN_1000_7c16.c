
/* ==== FUN_1000_7c16 @ 1000:7c16 ==== 
 * signature: undefined __stdcall16far FUN_1000_7c16(undefined4 param_1)
 * body: 1000:7c16-1000:7c94
 */

void __stdcall16far FUN_1000_7c16(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if ((*(int *)(iVar4 + 0xe) != 0 || *(int *)(iVar4 + 0xc) != 0) &&
     ((*(byte *)(iVar4 + 6) & 2) == 0)) {
    unaff_CS = 0x1000;
    FUN_1000_7c96(iVar4,uVar5);
  }
  if (*(int *)(iVar4 + 8) == 0) {
    unaff_CS = 0x1008;
    FUN_1008_833a(CONCAT22(*(undefined2 *)(iVar4 + 0x1a),*(undefined2 *)(iVar4 + 0x18)));
    *(undefined2 *)(iVar4 + 0x1a) = 0;
    *(undefined2 *)(iVar4 + 0x18) = 0;
  }
  puVar1 = (undefined4 *)*(int *)(iVar4 + 0x1e);
  iVar2 = *(int *)(iVar4 + 0x20);
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*puVar1 + 4);
    (*(code *)*puVar3)(unaff_CS,puVar1,iVar2,1);
  }
  *(undefined2 *)(iVar4 + 0x20) = 0;
  *(undefined2 *)(iVar4 + 0x1e) = 0;
  return;
}


