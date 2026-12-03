
/* ==== FREEANIMOB @ 1000:17e6 ==== 
 * signature: undefined __stdcall16far FREEANIMOB(undefined2 * param_1)
 * body: 1000:17e6-1000:1825
 */

void __stdcall16far FREEANIMOB(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = 0x1008;
  if (param_1 != (undefined2 *)0x0) {
    uVar1 = 0x1000;
    DETACHANIMOB((int)param_1);
    if (param_1[4] != 0) {
      uVar1 = 0x1010;
      DELETEOBJECT(0x1000,param_1[4],uVar2);
    }
    uVar2 = uVar1;
    if (param_1[5] != 0) {
      uVar2 = 0x1010;
      DELETEOBJECT(uVar1,param_1[5]);
    }
    LOCALFREE(uVar2,*param_1);
  }
  return;
}


