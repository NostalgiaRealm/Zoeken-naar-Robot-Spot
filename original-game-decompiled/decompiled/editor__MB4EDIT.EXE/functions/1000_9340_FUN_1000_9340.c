
/* ==== FUN_1000_9340 @ 1000:9340 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_9340(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1000:9340-1000:93dd
 */

undefined2 __stdcall16far
FUN_1000_9340(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5,
             undefined2 param_6,uint param_7,int param_8)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_1000_9804((undefined4 *)CONCAT22(param_2,param_1));
  if ((((puVar4 == (undefined4 *)0x0) ||
       (puVar1 = (undefined2 *)((int)*puVar4 + 0x14),
       iVar2 = (*(code *)*puVar1)(0x1000,puVar4,param_3,param_4,param_5,param_6,param_7), iVar2 == 0
       )) && (uVar3 = FUN_1000_4aea(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8)
             , uVar3 == 0)) &&
     ((DAT_1018_0514 == 0 && DAT_1018_0512 == (undefined4 *)0x0 ||
      (puVar1 = (undefined2 *)((int)*DAT_1018_0512 + 0x14),
      iVar2 = (*(code *)*puVar1)(0x1000,DAT_1018_0512,DAT_1018_0514,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar2 == 0)))) {
    return 0;
  }
  return 1;
}


