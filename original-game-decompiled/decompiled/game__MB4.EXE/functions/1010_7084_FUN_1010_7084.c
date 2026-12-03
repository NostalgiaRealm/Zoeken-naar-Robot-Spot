
/* ==== FUN_1010_7084 @ 1010:7084 ==== 
 * signature: undefined __stdcall16far FUN_1010_7084(int param_1, undefined2 param_2)
 * body: 1010:7084-1010:71c4
 */

void __stdcall16far FUN_1010_7084(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined2 local_100;
  undefined2 local_fe;
  int local_f6;
  int local_dc [4];
  int local_d4 [4];
  int local_cc [4];
  int local_c4 [4];
  int local_bc [8];
  undefined2 local_ac;
  undefined2 local_aa;
  undefined2 local_6e [53];
  
  FUN_1000_367a(local_dc,unaff_SS);
  FUN_1000_367a(local_d4,unaff_SS);
  FUN_1000_367a(local_cc,unaff_SS);
  FUN_1000_367a(local_c4,unaff_SS);
  FUN_1000_367a(local_bc,unaff_SS);
  iVar3 = 10;
  puVar2 = local_6e;
  do {
    FUN_1000_367a(puVar2,unaff_SS);
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_1010_8da8((undefined2 *)CONCAT22(unaff_SS,&local_100),
                (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0xb8)));
  local_fe = local_100;
  if (local_f6 == 0) {
    local_ac = 0;
  }
  else {
    local_aa = 1;
  }
  puVar4 = (undefined4 *)FUN_1000_b476(CONCAT22(param_2,param_1));
  puVar1 = (undefined2 *)((int)*puVar4 + 0xb4);
  (*(code *)*puVar1)();
  *(undefined2 *)(param_1 + 0x19a) = 0;
  *(undefined2 *)(param_1 + 0x19c) = 0;
  *(undefined2 *)(param_1 + 0x19e) = 0;
  *(undefined2 *)(param_1 + 0x1a0) = 0;
  *(undefined2 *)(param_1 + 0x1a2) = 0;
  *(undefined2 *)(param_1 + 0x1a4) = 0;
  *(undefined2 *)(param_1 + 0x1a6) = 0;
  *(undefined2 *)(param_1 + 0x1a8) = 0;
  *(undefined2 *)(param_1 + 0x1aa) = 0;
  *(undefined2 *)(param_1 + 0x1ac) = 0;
  *(undefined2 *)(param_1 + 0x1ae) = 0;
  *(undefined2 *)(param_1 + 0x1b0) = 0;
  FUN_1008_af4e((undefined *)0x3736,0x1000,10,8,local_6e,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_bc));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_c4));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_cc));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_d4));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_dc));
  return;
}


