
/* ==== FUN_1008_af8e @ 1008:af8e ==== 
 * signature: undefined2 __stdcall16far FUN_1008_af8e(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1008:af8e-1008:b013
 */

undefined2 __stdcall16far
FUN_1008_af8e(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  
  *(undefined2 *)((int)param_1 + 0xd2) = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  uVar2 = DAT_1010_049c;
  uVar1 = DAT_1010_049a;
  *(undefined2 *)((int)param_1 + 0x5a) = DAT_1010_049a;
  *(undefined2 *)(param_1 + 0x17) = uVar2;
  FUN_1008_aa4a(CONCAT22(uVar2,uVar1),(int *)CONCAT22(param_2,param_1 + 0x25));
  iVar3 = FUN_1000_8144(param_1,param_2,param_3,param_4);
  if ((iVar3 != -1) && (iVar3 = FUN_1000_01ae((int)param_1,param_2), iVar3 != 0)) {
    FUN_1008_b06c((int)param_1,param_2);
    FUN_1008_b0c0((int)param_1,param_2);
    FUN_1008_b106((int)param_1,param_2);
    Ordinal_9();
    return 0;
  }
  return 0xffff;
}


