
/* ==== FUN_1010_e32c @ 1010:e32c ==== 
 * signature: undefined2 __stdcall16far FUN_1010_e32c(undefined4 * param_1, undefined2 param_2, int param_3, undefined4 * param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1010:e32c-1010:e3a5
 */

undefined2 __stdcall16far
FUN_1010_e32c(undefined4 *param_1,undefined2 param_2,int param_3,undefined4 *param_4,
             undefined4 *param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 local_4;
  
  local_4 = FUN_1000_531a(param_1,param_2,param_3,(undefined4 *)param_4,param_4._2_2_);
  if ((param_3 == 1) || (param_3 == 0)) {
    iVar3 = GETDLGCTRLID(0x1000,*(undefined2 *)((undefined4 *)param_4 + 5));
    if (iVar3 == -0x7fd5) {
      uVar2 = *param_5;
      puVar1 = (undefined2 *)((int)uVar2 + 0x38);
      (*(code *)*puVar1)(0x1590,param_5,param_6,0xffff,0xff);
      puVar1 = (undefined2 *)((int)uVar2 + 0x34);
      (*(code *)*puVar1)(0x1590,param_5,param_6,0,0);
      local_4 = GETSTOCKOBJECT(0x1590,4);
    }
  }
  return local_4;
}


