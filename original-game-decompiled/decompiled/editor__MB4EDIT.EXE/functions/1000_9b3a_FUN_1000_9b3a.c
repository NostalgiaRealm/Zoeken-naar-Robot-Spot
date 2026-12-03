
/* ==== FUN_1000_9b3a @ 1000:9b3a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_9b3a(undefined4 * param_1, undefined2 param_2, undefined1 * param_3, int param_4, int param_5)
 * body: 1000:9b3a-1000:9bc7
 */

undefined2 __stdcall16far
FUN_1000_9b3a(undefined4 *param_1,undefined2 param_2,undefined1 *param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  int unaff_SS;
  long lVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined1 local_10a [256];
  undefined1 *local_a;
  int iVar6;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x88);
  puVar4 = param_1;
  uVar5 = param_2;
  lVar3 = (*(code *)*puVar1)();
  if (lVar3 != 0) {
    iVar6 = 0;
    local_a = (undefined1 *)0x0;
    if (param_4 == 0 && param_3 == (undefined1 *)0x0) {
      if (param_5 != 0) {
        unaff_CS = 0x1000;
        iVar2 = FUN_1000_471e(local_10a,unaff_SS,param_5);
        if (iVar2 != 0) {
          local_a = local_10a;
          iVar6 = unaff_SS;
        }
      }
    }
    else {
      local_a = param_3;
      iVar6 = param_4;
    }
    SETWINDOWTEXT(unaff_CS,local_a,iVar6,*(undefined2 *)((int)lVar3 + 0x14),puVar4,uVar5);
  }
  uVar5 = *(undefined2 *)((int)param_1 + 0x3e);
  *(int *)((int)param_1 + 0x3e) = param_5;
  *(int *)(param_1 + 0xf) = param_5;
  return uVar5;
}


