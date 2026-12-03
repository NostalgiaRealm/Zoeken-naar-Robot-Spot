
/* ==== FREEANIMZONE @ 1000:1778 ==== 
 * signature: undefined __stdcall16far FREEANIMZONE(undefined2 * param_1)
 * body: 1000:1778-1000:17e5
 */

void __stdcall16far FREEANIMZONE(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  if (param_1 != (undefined2 *)0x0) {
    if ((param_1[6] != 0) && (param_1[2] == 1)) {
      uVar3 = *(undefined2 *)(param_1[3] + 6);
      SELECTOBJECT(unaff_CS,*(undefined2 *)(param_1[3] + 0x12));
      unaff_CS = 0x1010;
      DELETEOBJECT(0x1010,param_1[6],uVar3);
    }
    iVar1 = param_1[0xb];
    if (iVar1 != 0) {
      for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
        *(undefined2 *)(param_1[iVar2 + 0xc] + 6) = 0;
      }
    }
    LOCALFREE(unaff_CS,*param_1);
  }
  return;
}


