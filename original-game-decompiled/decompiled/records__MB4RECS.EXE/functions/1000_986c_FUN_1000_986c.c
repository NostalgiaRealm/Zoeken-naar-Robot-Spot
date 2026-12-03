
/* ==== FUN_1000_986c @ 1000:986c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_986c(undefined4 * param_1, int param_2, undefined2 param_3)
 * body: 1000:986c-1000:9949
 */

undefined2 __stdcall16far FUN_1000_986c(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 local_4;
  
  puVar6 = param_1;
  puVar5 = FUN_1000_2438(param_1);
  if ((puVar5 == (undefined4 *)0x0) || (*(int *)((undefined4 *)puVar5 + 10) == 0)) {
    if (*(int *)((int)(undefined4 *)param_1 + 0x16) == 0) {
      puVar2 = (undefined4 *)GETPARENT(0x1000);
    }
    else {
      puVar2 = (undefined4 *)puVar6;
    }
    puVar6 = (undefined4 *)FUN_1000_1572((uint)puVar2);
    if ((puVar6 != (undefined4 *)0x0) ||
       (puVar6 = FUN_1000_237e((int)(undefined4 *)param_1,param_1._2_2_),
       puVar6 != (undefined4 *)0x0)) {
      local_4 = (undefined2)((ulong)puVar6 >> 0x10);
      puVar1 = (undefined2 *)((int)*puVar6 + 0x54);
      iVar3 = (*(code *)*puVar1)(0x1000,puVar6,param_2,param_3);
      if ((iVar3 != 0) ||
         ((puVar6 = FUN_1000_237e((int)(undefined4 *)puVar6,local_4), puVar6 != (undefined4 *)0x0 &&
          (puVar1 = (undefined2 *)((int)*puVar6 + 0x54),
          iVar3 = (*(code *)*puVar1)(0x1000,puVar6,param_2,param_3), iVar3 != 0)))) {
        return 1;
      }
    }
    if ((0xff < *(uint *)(param_2 + 2)) && (*(uint *)(param_2 + 2) < 0x109)) {
      uVar4 = ISDIALOGMESSAGE(0x1000,param_2,param_3);
      return uVar4;
    }
  }
  return 0;
}


