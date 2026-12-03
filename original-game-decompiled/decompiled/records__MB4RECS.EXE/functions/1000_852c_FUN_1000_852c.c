
/* ==== FUN_1000_852c @ 1000:852c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_852c(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1000:852c-1000:85c9
 */

undefined2 __stdcall16far
FUN_1000_852c(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5,
             undefined2 param_6,uint param_7,int param_8)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_1000_89f0((undefined4 *)CONCAT22(param_2,param_1));
  if ((((puVar4 == (undefined4 *)0x0) ||
       (puVar1 = (undefined2 *)((int)*puVar4 + 0x14),
       iVar2 = (*(code *)*puVar1)(0x1000,puVar4,param_3,param_4,param_5,param_6,param_7), iVar2 == 0
       )) && (uVar3 = FUN_1000_3e2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8)
             , uVar3 == 0)) &&
     ((DAT_1010_049c == 0 && DAT_1010_049a == (undefined4 *)0x0 ||
      (puVar1 = (undefined2 *)((int)*DAT_1010_049a + 0x14),
      iVar2 = (*(code *)*puVar1)(0x1000,DAT_1010_049a,DAT_1010_049c,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar2 == 0)))) {
    return 0;
  }
  return 1;
}


