
/* ==== FUN_1010_7da6 @ 1010:7da6 ==== 
 * signature: int * __stdcall16far FUN_1010_7da6(undefined4 param_1, int * param_2)
 * body: 1010:7da6-1010:7de4;1010:7de6-1010:7df4;1010:7df6-1010:7ecb
 */

int * __stdcall16far FUN_1010_7da6(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar3;
  int *piVar4;
  int local_a [2];
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 0xba) = param_2;
  if (*(int *)(iVar1 + 0x20c) == -1) goto LAB_1010_7e14;
  if (*(int *)(iVar1 + 0x20a) == 0) {
    if (*(int *)(iVar1 + 0x210) != 0) {
      param_2 = (int *)Ordinal_15();
      goto LAB_1010_7ddc;
    }
LAB_1010_7df6:
    bVar3 = false;
  }
  else {
    if (*(int *)(iVar1 + 0x20e) == 0) goto LAB_1010_7df6;
    param_2 = (int *)SNDPLAYSOUND(unaff_CS,0x14,0);
LAB_1010_7ddc:
    bVar3 = param_2 == (int *)0x0;
  }
  if (!bVar3) {
    param_2 = (int *)FUN_1010_7c96(iVar1,uVar2,1,*(int *)(*(int *)(iVar1 + 0x20c) * 0x10 + 0x44));
  }
LAB_1010_7e14:
  if (*(int *)(iVar1 + 0x21c) != 0) {
    *(int *)(iVar1 + 0x21c) = *(int *)(iVar1 + 0x21c) + -1;
    if (*(int *)(iVar1 + 0x21e) != 0) {
      *(int *)(iVar1 + 0x21e) = *(int *)(iVar1 + 0x21e) + -1;
    }
    if (*(int *)(iVar1 + 0x21c) == 0) {
      *(undefined2 *)(iVar1 + 0x21e) = 0;
      piVar4 = FUN_1000_388e((int *)(iVar1 + 0x214),uVar2,(char *)0x1952,0x1010);
      param_2 = (int *)piVar4;
    }
    if ((*(int *)(iVar1 + 0x21c) == 0) || (*(int *)(iVar1 + 0x21e) == 0)) {
      FUN_1008_0e60(iVar1 + 0x5e,uVar2,(int *)CONCAT22(unaff_SS,local_a),0);
      FUN_1010_90b6(iVar1 + 0x94,uVar2,1,local_4,local_6,0,0);
      INVALIDATERECT(0x1010,1,local_a,unaff_SS,*(undefined2 *)(iVar1 + 0x72));
      param_2 = (int *)UPDATEWINDOW();
    }
  }
  return param_2;
}


