
/* ==== FUN_1008_bf9e @ 1008:bf9e ==== 
 * signature: undefined __stdcall16far FUN_1008_bf9e(undefined4 param_1, int * param_2)
 * body: 1008:bf9e-1008:bffb
 */

void __stdcall16far FUN_1008_bf9e(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
  uVar1 = GETDLGITEM(unaff_CS,0x6c);
  uVar3 = FUN_1000_1572(uVar1);
  if (*param_2 != 0) {
    iVar2 = SENDMESSAGE(0x1000,0,0,0,0x409);
    if (iVar2 != -1) {
      FUN_1008_c106((int)uVar3,(int)((ulong)uVar3 >> 0x10),(int *)((int)param_1 + 0x2c),
                    (int)((ulong)param_1 >> 0x10),iVar2);
    }
  }
  return;
}


