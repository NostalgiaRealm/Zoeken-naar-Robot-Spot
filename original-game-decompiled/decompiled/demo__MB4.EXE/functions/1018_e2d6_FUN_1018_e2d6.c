
/* ==== FUN_1018_e2d6 @ 1018:e2d6 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_e2d6(int param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1018:e2d6-1018:e3c2;1018:e3c4-1018:e3f1
 */

undefined2 __stdcall16far FUN_1018_e2d6(int param_1,undefined2 param_2,char *param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  char local_326 [256];
  char local_226 [256];
  char local_126 [256];
  int local_26 [4];
  int local_1e [4];
  int local_16 [4];
  char *local_e;
  int local_c;
  char local_6 [4];
  
  FUN_1000_367a(&local_e,unaff_SS);
  if (param_4 == 0 && param_3 == (char *)0x0) {
    FUN_1000_385e((int *)&local_e,unaff_SS,(undefined2 *)(param_1 + 0x1c),param_2);
    param_4 = local_c;
    param_3 = local_e;
  }
  FUN_1008_a54a((char *)CONCAT22(param_4,param_3),(char *)CONCAT22(unaff_SS,local_6),
                (char *)CONCAT22(unaff_SS,local_326),(char *)CONCAT22(unaff_SS,local_226),
                (char *)CONCAT22(unaff_SS,local_126));
  puVar4 = FUN_1000_37a6((undefined4 *)local_16,unaff_SS,(char *)0x3ed4,0x1020);
  iVar1 = LSTRCMP(0x1000,local_126,unaff_SS,*(undefined2 *)puVar4);
  if (iVar1 == 0) {
    puVar4 = FUN_1000_37a6((undefined4 *)local_1e,unaff_SS,(char *)0x3eda,0x1020);
    iVar1 = LSTRCMP(0x1000,local_226,unaff_SS,*(undefined2 *)puVar4);
    if (iVar1 == 0) {
LAB_1018_e3c4:
      bVar2 = false;
    }
    else {
      FUN_1000_37a6((undefined4 *)local_26,unaff_SS,(char *)0x3ee2,0x1020);
      iVar1 = LSTRCMP();
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_26));
      if (iVar1 == 0) goto LAB_1018_e3c4;
      bVar2 = true;
    }
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_1e));
    uVar3 = 0;
    if (!bVar2) goto LAB_1018_e3d7;
  }
  uVar3 = 1;
LAB_1018_e3d7:
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_16));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_e));
  return uVar3;
}


