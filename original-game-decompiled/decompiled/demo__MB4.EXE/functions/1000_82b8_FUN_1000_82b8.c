
/* ==== FUN_1000_82b8 @ 1000:82b8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_82b8(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:82b8-1000:8374
 */

undefined2 __stdcall16far
FUN_1000_82b8(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  uint uVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined1 extraout_AH;
  int iVar4;
  undefined2 unaff_SS;
  uint *puVar5;
  undefined1 local_136 [281];
  undefined1 local_1d;
  uint local_1c;
  uint local_1a;
  undefined2 local_18;
  undefined2 local_16;
  uint local_6 [2];
  
  bVar3 = FUN_1008_3e1c(param_3,param_4,param_1 + 9,param_2);
  if (CONCAT11(extraout_AH,bVar3) == 0) {
    *(undefined1 *)(param_1 + 9) = 0;
  }
  else {
    Ordinal_5((undefined2 *)&DAT_1048_1008,local_136);
    iVar4 = FUN_1008_aa6e();
    if (iVar4 == 0) {
      puVar5 = FUN_1000_8660((uint *)CONCAT22(unaff_SS,local_6),local_1c,local_1a);
      uVar1 = ((uint *)puVar5)[1];
      param_1[2] = *puVar5;
      param_1[3] = uVar1;
      uVar2 = param_1[3];
      *param_1 = param_1[2];
      param_1[1] = uVar2;
      uVar2 = param_1[3];
      param_1[4] = param_1[2];
      param_1[5] = uVar2;
      param_1[6] = local_18;
      param_1[7] = local_16;
      *(undefined1 *)(param_1 + 8) = local_1d;
      return 1;
    }
  }
  return 0;
}


