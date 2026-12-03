
/* ==== FREEANIMOBSTRUCT @ 1000:1826 ==== 
 * signature: undefined __stdcall16far FREEANIMOBSTRUCT(undefined2 * param_1)
 * body: 1000:1826-1000:1849
 */

void __stdcall16far FREEANIMOBSTRUCT(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = 0x1008;
  if (param_1 != (undefined2 *)0x0) {
    DETACHANIMOB((int)param_1);
    LOCALFREE(0x1000,*param_1,uVar1);
  }
  return;
}


