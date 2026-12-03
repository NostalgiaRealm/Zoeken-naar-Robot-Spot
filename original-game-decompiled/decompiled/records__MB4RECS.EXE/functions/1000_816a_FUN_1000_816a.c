
/* ==== FUN_1000_816a @ 1000:816a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_816a(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:816a-1000:81ce
 */

undefined2 __stdcall16far
FUN_1000_816a(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = FUN_1000_152c((undefined4 *)param_1,param_1._2_2_);
  if ((iVar2 != -1) &&
     (puVar1 = (undefined2 *)((int)*param_1 + 0x84),
     iVar2 = (*(code *)*puVar1)(0x1000,param_1,param_2,param_3,param_4,param_5), iVar2 != 0)) {
    uVar3 = *(undefined2 *)((undefined4 *)param_1 + 5);
    POSTMESSAGE(0x1000,0,0,0xe001,0x362);
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)(0x1190,param_1,1,uVar3);
    return 0;
  }
  return 0xffff;
}


