
/* ==== FUN_1000_6c00 @ 1000:6c00 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_6c00(undefined4 * param_1, undefined2 param_2)
 * body: 1000:6c00-1000:6c57
 */

undefined2 __stdcall16far FUN_1000_6c00(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SI;
  undefined2 unaff_CS;
  
  iVar2 = GETMESSAGE(unaff_CS,0,0,0,param_1 + 0xe,param_2,unaff_SI);
  uVar3 = 0;
  if (iVar2 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    iVar2 = (*(code *)*puVar1)(0x1578,param_1,param_2,param_1 + 0xe,param_2);
    if (iVar2 == 0) {
      TRANSLATEMESSAGE(0x1578,param_1 + 0xe);
      DISPATCHMESSAGE(0x1578,param_1 + 0xe);
    }
    uVar3 = 1;
  }
  return uVar3;
}


