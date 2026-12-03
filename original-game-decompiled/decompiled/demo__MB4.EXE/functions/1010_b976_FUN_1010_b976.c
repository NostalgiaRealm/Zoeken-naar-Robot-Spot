
/* ==== FUN_1010_b976 @ 1010:b976 ==== 
 * signature: undefined __stdcall16far FUN_1010_b976(int param_1, int param_2)
 * body: 1010:b976-1010:ba79
 */

void __stdcall16far FUN_1010_b976(int param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (param_2 == 0 && param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_1 + 0x14);
  }
  uVar3 = GETWINDOWLONG(unaff_CS,0xfff0);
  SETWINDOWLONG(0x1590,(int)uVar3,(uint)((ulong)uVar3 >> 0x10) & 0xfdff,uVar2);
  if (*(int *)(param_1 + 0x1d6) == 0) {
    if (*(int *)(param_1 + 0x1e0) == 0) {
      pcVar4 = (char *)FUN_1000_46c2(0,0,0,0);
      FUN_1000_388e((int *)(param_1 + 0x1d8),param_2,(char *)pcVar4,(int)((ulong)pcVar4 >> 0x10));
      *(undefined2 *)(param_1 + 0x1e0) = 1;
    }
    uVar3 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                          *(int *)0x6414);
    uVar5 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                          *(uint *)0x6412);
    local_8 = (undefined2)uVar5;
    local_c = 0;
    local_a = 0;
    *(int *)(param_1 + 0x1d2) = param_1;
    *(int *)(param_1 + 0x1d4) = param_2;
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x1b6) + 0x30);
    local_6 = (int)uVar3;
    local_4 = local_8;
    (*(code *)*puVar1)(0x1010,(undefined4 *)(param_1 + 0x1b6),param_2,0,0,1,param_1,param_2,&local_c
                      );
    *(undefined2 *)(param_1 + 0x1d6) = 1;
  }
  return;
}


