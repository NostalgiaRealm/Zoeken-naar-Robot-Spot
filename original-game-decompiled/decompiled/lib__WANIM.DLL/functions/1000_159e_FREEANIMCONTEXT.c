
/* ==== FREEANIMCONTEXT @ 1000:159e ==== 
 * signature: undefined __stdcall16far FREEANIMCONTEXT(undefined2 * param_1)
 * body: 1000:159e-1000:160e
 */

void __stdcall16far FREEANIMCONTEXT(undefined2 *param_1)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0x1008;
  if (param_1 != (undefined2 *)0x0) {
    uVar2 = param_1[2];
    SELECTOBJECT(unaff_CS,param_1[8]);
    uVar1 = param_1[2];
    SELECTCLIPRGN(0x1010,0);
    DELETEOBJECT(0x1010,param_1[6],uVar1,uVar2,uVar3);
    DELETEOBJECT(0x1010,param_1[1]);
    DELETEDC(0x1010,param_1[2]);
    uVar3 = param_1[3];
    SELECTOBJECT(0x1010,param_1[9]);
    DELETEDC(0x1010,param_1[3],uVar3);
    uVar3 = param_1[4];
    SELECTOBJECT(0x1010,param_1[10]);
    DELETEDC(0x1010,param_1[4],uVar3);
    LOCALFREE(0x1010,*param_1);
  }
  return;
}


