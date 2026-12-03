
/* ==== FUN_1000_3ece @ 1000:3ece ==== 
 * signature: undefined2 __cdecl16near FUN_1000_3ece(int * param_1)
 * body: 1000:3ece-1000:3fa4
 */

undefined2 __cdecl16near FUN_1000_3ece(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 local_16;
  undefined4 local_12;
  
  piVar3 = FUN_1000_3dec(param_1,(int)(int *)param_1 + 0x93,param_1._2_2_,0x3e9,100);
  iVar2 = (int)((ulong)piVar3 >> 0x10);
  piVar1 = (int *)piVar3;
  if (piVar3 != (int *)0x0) {
    if ((*piVar3 == -0x735) && (piVar1[1] == -0x58dd)) {
      local_12 = (int *)CONCAT22(iVar2,piVar1 + 4);
      ((int *)param_1)[0x98] = *local_12;
      local_16 = (byte *)CONCAT22(iVar2,piVar1 + 5);
      ((int *)param_1)[0x9b] = (uint)*local_16;
      puVar4 = (uint *)FUN_1000_420c((byte *)CONCAT22(iVar2,(byte *)((int)piVar1 + 0xb)),param_1);
      if ((puVar4 != (uint *)0x0) && (puVar4 = FUN_1000_3fae(puVar4,param_1), puVar4 != (uint *)0x0)
         ) {
        FUN_1000_2e84((uint)piVar1,iVar2);
        return 1;
      }
    }
    else {
      FUN_1000_43f0(0xfecf);
    }
  }
  return 0;
}


