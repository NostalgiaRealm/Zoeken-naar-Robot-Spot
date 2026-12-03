
/* ==== FUN_1000_3dec @ 1000:3dec ==== 
 * signature: int * __cdecl16near FUN_1000_3dec(int * param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1000:3dec-1000:3ec5
 */

int * __cdecl16near
FUN_1000_3dec(int *param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined2 local_16;
  
  uVar8 = 0x8001;
  SETERRORMODE();
  uVar1 = LOADLIBRARY(0x10b8,param_2);
  SETERRORMODE(0x10b8,0,param_3,uVar8);
  if (0x1f < uVar1) {
    uVar7 = uVar1;
    iVar2 = FINDRESOURCE(0x10b8,param_4,param_4 >> 0xf,param_5,param_5 >> 0xf);
    if (iVar2 == 0) {
      FREELIBRARY(0x10b8,uVar1);
    }
    else {
      uVar6 = uVar1;
      uVar8 = LOADRESOURCE(0x10b8,iVar2);
      uVar3 = LOCKRESOURCE(0x10b8,uVar8,uVar6,uVar7);
      uVar4 = GLOBALSIZE(0x10b8,uVar8);
      piVar5 = FUN_1000_2e02((uint)uVar4 + 2,*param_1);
      if (piVar5 != (int *)0x0) {
        for (local_16 = 0; ((int)((ulong)uVar4 >> 0x10) != 0 || (local_16 < (uint)uVar4));
            local_16 = local_16 + 1) {
          *(undefined1 *)((int)(int *)piVar5 + local_16) = *(undefined1 *)((int)uVar3 + local_16);
        }
        GLOBALUNLOCK(0x10b8,uVar8);
        FREERESOURCE(0x10b8,uVar8);
        FREELIBRARY(0x10b8,uVar1);
        return piVar5;
      }
    }
  }
  return (int *)0x0;
}


