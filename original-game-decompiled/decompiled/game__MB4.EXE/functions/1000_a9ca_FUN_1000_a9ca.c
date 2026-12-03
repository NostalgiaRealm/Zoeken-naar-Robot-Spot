
/* ==== FUN_1000_a9ca @ 1000:a9ca ==== 
 * signature: undefined2 __stdcall16far FUN_1000_a9ca(undefined4 * param_1, uint param_2, uint param_3, int param_4)
 * body: 1000:a9ca-1000:aa51
 */

undefined2 __stdcall16far FUN_1000_a9ca(undefined4 *param_1,uint param_2,uint param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  long lVar3;
  
  puVar2 = FUN_1000_4dd8(param_1);
  if ((((*(int *)((undefined4 *)puVar2 + 10) == 0) || (param_2 != 0)) || (param_4 == -0x1ebb)) ||
     ((param_4 == -0x1eba || (param_4 == -0x1ebc)))) {
    uVar1 = FUN_1000_4c7e(param_1,param_2,param_3,param_4);
  }
  else {
    lVar3 = SENDMESSAGE(0x1000,param_4,1,0,0x365);
    if (lVar3 == 0) {
      SENDMESSAGE(0x1578,0,0,0xe146,0x111);
    }
    uVar1 = 1;
  }
  return uVar1;
}


