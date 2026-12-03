
/* ==== FUN_1018_a322 @ 1018:a322 ==== 
 * signature: undefined __stdcall16far FUN_1018_a322(int param_1, undefined2 param_2, int param_3, int param_4, byte param_5)
 * body: 1018:a322-1018:a3a5
 */

void __stdcall16far
FUN_1018_a322(int param_1,undefined2 param_2,int param_3,int param_4,byte param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_1010_0e26(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        param_3);
  *(undefined2 *)(param_1 + 0x7ae) = (int)uVar2;
  iVar1 = FUN_1010_0eac(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        param_4);
  *(int *)(param_1 + 0x7b0) = iVar1;
  *(uint *)(param_1 + 0x7b2) = param_5 & 1;
  if (*(int *)(param_1 + 0x7ae) < *(int *)0x6c4a) {
    *(undefined2 *)(param_1 + 0x7ae) = DAT_1038_6c4a;
  }
  if (DAT_1038_6cae < *(int *)(param_1 + 0x7ae)) {
    *(int *)(param_1 + 0x7ae) = DAT_1038_6cae;
  }
  return;
}


