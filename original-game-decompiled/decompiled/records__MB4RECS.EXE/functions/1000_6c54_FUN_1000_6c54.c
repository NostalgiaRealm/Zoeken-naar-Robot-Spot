
/* ==== FUN_1000_6c54 @ 1000:6c54 ==== 
 * signature: undefined __stdcall16far FUN_1000_6c54(undefined2 * param_1, undefined2 param_2)
 * body: 1000:6c54-1000:6d4d
 */

void __stdcall16far FUN_1000_6c54(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  *param_1 = 0xe990;
  param_1[1] = 0x1008;
  while (param_1[0x41] != 0) {
    puVar5 = (undefined4 *)FUN_1000_4ce4((int)(param_1 + 0x3b),param_2);
    if (puVar5 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar5 + 4);
      (*(code *)*puVar1)(0x1000,puVar5,1);
    }
  }
  FUN_1000_4a74((int)(param_1 + 0x3b),param_2);
  iVar2 = 0;
  do {
    uVar3 = 0x1000;
    FUN_1000_0e94(param_1 + iVar2 * 4 + 0x2b,param_2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  if (param_1[0x25] != 0) {
    uVar3 = 0x1190;
    GLOBALFREE(0x1000,param_1[0x25]);
  }
  uVar4 = uVar3;
  if (param_1[0x26] != 0) {
    uVar4 = 0x1190;
    GLOBALFREE(uVar3,param_1[0x26]);
  }
  uVar3 = uVar4;
  if (param_1[0x47] != 0) {
    uVar3 = 0x1190;
    GLOBALDELETEATOM(uVar4,param_1[0x47]);
  }
  if (param_1[0x48] != 0) {
    GLOBALDELETEATOM(uVar3,param_1[0x48]);
  }
  FUN_1000_4ac0(param_1 + 0x3b,param_2);
  FUN_1008_a846((undefined *)0xebc,0x1000,4,8,param_1 + 0x2b,param_2);
  FUN_1000_3d04(param_1,param_2);
  return;
}


