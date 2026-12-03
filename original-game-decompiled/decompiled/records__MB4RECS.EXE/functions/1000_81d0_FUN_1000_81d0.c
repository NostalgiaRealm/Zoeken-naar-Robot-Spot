
/* ==== FUN_1000_81d0 @ 1000:81d0 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_81d0(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:81d0-1000:825f
 */

undefined4 __stdcall16far
FUN_1000_81d0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 local_40 [9];
  undefined2 local_2e;
  undefined2 local_2c;
  int local_26;
  int local_24;
  undefined2 local_1e [6];
  int local_12;
  int local_10;
  int local_e;
  int local_4;
  
  local_4 = LOADICON();
  if (local_4 != 0) {
    FUN_1008_a3b4((undefined2 *)CONCAT22(unaff_SS,local_40),0,0x22);
    local_2e = param_4;
    local_2c = param_5;
    puVar1 = (undefined2 *)((int)*param_1 + 0x38);
    (*(code *)*puVar1)(0x1008,param_1,param_2,local_40);
    if (((local_24 != 0 || local_26 != 0) &&
        (iVar2 = GETCLASSINFO(0x1008,local_1e,unaff_SS,local_26,local_24), iVar2 != 0)) &&
       (local_12 != local_4)) {
      uVar3 = FUN_1000_1d22(local_4,local_e,local_10,local_1e[0]);
      return uVar3;
    }
  }
  return 0;
}


