
/* ==== FUN_1008_1c80 @ 1008:1c80 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_1c80(undefined4 * param_1, char * param_2, undefined2 param_3)
 * body: 1008:1c80-1008:1d1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1008_1c80(undefined4 *param_1,char *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  char *pcVar6;
  undefined2 uVar7;
  
  uVar3 = FUN_1008_ad76((char *)CONCAT22(param_3,param_2),"[open(\"",7);
  if (uVar3 == 0) {
    pcVar6 = FUN_1000_3c64('\"',param_2 + 7,param_3);
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '\0';
      puVar1 = (undefined2 *)((int)*param_1 + 0x30);
      (*(code *)*puVar1)(0x1000,param_1,param_2 + 7,param_3);
      uVar2 = *(undefined4 *)((int)_DAT_1048_80a0 + 0x1e);
      iVar4 = ISWINDOWVISIBLE(0x1000,*(undefined2 *)((int)uVar2 + 0x14));
      if (iVar4 == 0) {
        uVar5 = (undefined2)((ulong)_DAT_1048_80a0 >> 0x10);
        uVar2 = *(undefined4 *)((int)_DAT_1048_80a0 + 0x1e);
        uVar7 = *(undefined2 *)((int)uVar2 + 0x14);
        SHOWWINDOW(0x1578,*(undefined2 *)((int)_DAT_1048_80a0 + 0x1c));
        uVar2 = *(undefined4 *)((int)_DAT_1048_80a0 + 0x1e);
        UPDATEWINDOW(0x1578,*(undefined2 *)((int)uVar2 + 0x14),uVar7);
      }
      return 1;
    }
  }
  return 0;
}


