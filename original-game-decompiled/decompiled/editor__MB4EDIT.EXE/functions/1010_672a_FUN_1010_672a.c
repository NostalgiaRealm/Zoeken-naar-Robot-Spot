
/* ==== FUN_1010_672a @ 1010:672a ==== 
 * signature: undefined2 __stdcall16far FUN_1010_672a(int param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1010:672a-1010:6844
 */

undefined2 __stdcall16far FUN_1010_672a(int param_1,undefined2 param_2,char *param_3,int param_4)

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
  
  FUN_1000_19d4(&local_e,unaff_SS);
  if (param_4 == 0 && param_3 == (char *)0x0) {
    FUN_1000_1bb8((int *)&local_e,unaff_SS,(undefined2 *)(param_1 + 0x1c),param_2);
    param_4 = local_c;
    param_3 = local_e;
  }
  FUN_1008_7100((char *)CONCAT22(param_4,param_3),(char *)CONCAT22(unaff_SS,local_6),
                (char *)CONCAT22(unaff_SS,local_326),(char *)CONCAT22(unaff_SS,local_226),
                (char *)CONCAT22(unaff_SS,local_126));
  puVar4 = FUN_1000_1b00((undefined4 *)local_16,unaff_SS,(char *)0x17cc,0x1010);
  iVar1 = LSTRCMP(0x1000,local_126,unaff_SS,*(undefined2 *)puVar4);
  if (iVar1 == 0) {
    puVar4 = FUN_1000_1b00((undefined4 *)local_1e,unaff_SS,(char *)0x17d2,0x1010);
    iVar1 = LSTRCMP(0x1000,local_226,unaff_SS,*(undefined2 *)puVar4);
    if (iVar1 == 0) {
LAB_1010_6817:
      bVar2 = false;
    }
    else {
      FUN_1000_1b00((undefined4 *)local_26,unaff_SS,(char *)0x17da,0x1010);
      iVar1 = LSTRCMP();
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_26));
      if (iVar1 == 0) goto LAB_1010_6817;
      bVar2 = true;
    }
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_1e));
    uVar3 = 0;
    if (!bVar2) goto LAB_1010_682a;
  }
  uVar3 = 1;
LAB_1010_682a:
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_16));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_e));
  return uVar3;
}


