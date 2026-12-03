
/* ==== FUN_1000_444a @ 1000:444a ==== 
 * signature: bool __stdcall16far FUN_1000_444a(undefined2 param_1, undefined2 param_2)
 * body: 1000:444a-1000:44c0
 */

bool __stdcall16far FUN_1000_444a(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined2 uVar5;
  
  uVar5 = 0x8001;
  SETERRORMODE();
  uVar3 = param_2;
  iVar1 = LOADLIBRARY(0x10b8,param_1);
  SETERRORMODE(0x10b8,0,uVar3,uVar5);
  piVar4 = (int *)CONCAT22(DAT_1008_09e2,DAT_1008_09e0);
  if (0x1f < iVar1) {
    piVar4 = FUN_1000_2e02(0x9b,1);
    uVar3 = (undefined2)((ulong)piVar4 >> 0x10);
    piVar2 = (int *)piVar4;
    LSTRCPY(0x10b8,param_1,param_2,piVar2);
    *(int *)((int)piVar2 + 0x91) = iVar1;
    *(undefined2 *)((int)piVar2 + 0x93) = 0;
  }
  DAT_1008_09e2 = (undefined2)((ulong)piVar4 >> 0x10);
  DAT_1008_09e0 = (int *)piVar4;
  return 0x1f < iVar1;
}


