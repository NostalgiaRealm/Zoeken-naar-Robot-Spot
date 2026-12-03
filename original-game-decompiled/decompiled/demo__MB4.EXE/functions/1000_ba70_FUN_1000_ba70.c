
/* ==== FUN_1000_ba70 @ 1000:ba70 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_ba70(undefined4 * param_1, undefined2 param_2, char * param_3, int param_4, int param_5)
 * body: 1000:ba70-1000:bb23
 */

undefined2 __stdcall16far
FUN_1000_ba70(undefined4 *param_1,undefined2 param_2,char *param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  int unaff_SS;
  long lVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  char local_10e [256];
  char *local_e;
  int iVar7;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x88);
  puVar5 = param_1;
  uVar6 = param_2;
  lVar3 = (*(code *)*puVar1)();
  if (lVar3 != 0) {
    iVar7 = 0;
    local_e = (char *)0x0;
    if (param_4 == 0 && param_3 == (char *)0x0) {
      if (param_5 != 0) {
        unaff_CS = 0x1000;
        iVar2 = FUN_1000_62ae(local_10e,unaff_SS,param_5);
        if (iVar2 != 0) {
          local_e = local_10e;
          iVar7 = unaff_SS;
        }
      }
    }
    else {
      local_e = param_3;
      iVar7 = param_4;
    }
    if (iVar7 != 0 || local_e != (char *)0x0) {
      unaff_CS = 0x1000;
      pcVar4 = FUN_1000_3c64('\n',local_10e,unaff_SS);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
    }
    SETWINDOWTEXT(unaff_CS,local_e,iVar7,*(undefined2 *)((int)lVar3 + 0x14),puVar5,uVar6);
  }
  uVar6 = *(undefined2 *)((int)param_1 + 0x3e);
  *(int *)((int)param_1 + 0x3e) = param_5;
  *(int *)(param_1 + 0xf) = param_5;
  return uVar6;
}


