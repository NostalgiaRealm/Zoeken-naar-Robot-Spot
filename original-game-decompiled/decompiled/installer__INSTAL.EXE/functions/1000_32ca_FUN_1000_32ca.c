
/* ==== FUN_1000_32ca @ 1000:32ca ==== 
 * signature: int * __stdcall16far FUN_1000_32ca(int param_1)
 * body: 1000:32ca-1000:3341
 */

int * __stdcall16far FUN_1000_32ca(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  bool bVar3;
  int *piVar4;
  
  if (DAT_1008_0984 == 0) {
    FUN_1000_34f6();
  }
  piVar4 = FUN_1000_2e02(0x16,DAT_1008_0e4e);
  uVar2 = (undefined2)((ulong)piVar4 >> 0x10);
  piVar1 = (int *)piVar4;
  if (piVar4 == (int *)0x0) {
    piVar1 = (int *)0x0;
    uVar2 = 0;
  }
  else {
    *piVar4 = 0;
    piVar1[8] = DAT_1008_0e4e;
    piVar1[1] = param_1;
    piVar1[3] = 0;
    piVar1[2] = 0;
    piVar1[5] = 0;
    piVar1[4] = 0;
    piVar1[7] = 0;
    piVar1[6] = 0;
    bVar3 = 0xfffe < DAT_1008_0986;
    DAT_1008_0986 = DAT_1008_0986 + 1;
    DAT_1008_0988 = DAT_1008_0988 + (uint)bVar3;
  }
  return (int *)CONCAT22(uVar2,piVar1);
}


