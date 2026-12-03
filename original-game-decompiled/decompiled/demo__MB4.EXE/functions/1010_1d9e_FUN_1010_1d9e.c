
/* ==== FUN_1010_1d9e @ 1010:1d9e ==== 
 * signature: undefined __stdcall16far FUN_1010_1d9e(undefined4 * param_1, undefined2 param_2)
 * body: 1010:1d9e-1010:1e2b
 */

void __stdcall16far FUN_1010_1d9e(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_SS;
  undefined2 local_36;
  undefined2 local_34;
  int local_a [4];
  
  *(undefined2 *)((int)param_1 + 0x10e) = 0;
  FUN_1018_d4ce((undefined2 *)CONCAT22(unaff_SS,&local_36),0,0,0xa4);
  FUN_1000_367a(local_a,unaff_SS);
  local_36 = 0x6e62;
  local_34 = 0x1010;
  *(undefined2 *)(param_1 + 0x2d) = 0x9c66;
  *(undefined2 *)((int)param_1 + 0x1ba) = 0;
  *(undefined2 *)((int)param_1 + 0x1e2) = 0;
  *(undefined2 *)((int)param_1 + 0xb6) = 0x9c6b;
  puVar3 = param_1 + 0x31;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 2);
    *(undefined2 *)puVar1 = 0;
  }
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  FUN_1000_5c3a(&local_36,unaff_SS);
  FUN_1010_4368((undefined4 *)CONCAT22(param_2,param_1));
  return;
}


