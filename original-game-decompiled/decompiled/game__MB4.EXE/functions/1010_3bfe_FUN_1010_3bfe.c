
/* ==== FUN_1010_3bfe @ 1010:3bfe ==== 
 * signature: undefined __stdcall16far FUN_1010_3bfe(int param_1, undefined2 param_2)
 * body: 1010:3bfe-1010:3c7c;1010:3c7e-1010:3ce2
 */

void __stdcall16far FUN_1010_3bfe(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  int local_12 [4];
  int local_a [2];
  undefined2 local_6;
  undefined2 local_4;
  
  if (*(int *)(param_1 + 0x106) != -0x6359) {
    local_4 = *(undefined2 *)(param_1 + 0x104);
    puVar4 = (undefined4 *)FUN_1000_b476(CONCAT22(param_2,param_1));
    local_6 = (undefined2)((ulong)puVar4 >> 0x10);
    puVar1 = (undefined2 *)((int)*puVar4 + 0xb8);
    iVar2 = (*(code *)*puVar1)(0x1000,puVar4,0,0,local_4,0x9ca7);
    if (iVar2 != 0) {
      *(undefined2 *)(param_1 + 0x106) = 0x9ca7;
      *(undefined2 *)(param_1 + 0x19e) = 1;
      FUN_1000_367a(local_a,unaff_SS);
      FUN_1000_367a(local_12,unaff_SS);
      if (*(int *)(param_1 + 0x106) == -0x6356) {
        uVar3 = 0x9cac;
      }
      else {
        uVar3 = *(undefined2 *)(param_1 + 0x106);
      }
      FUN_1000_6264(local_a,unaff_SS,uVar3);
      FUN_1000_6264(local_12,unaff_SS,*(undefined2 *)(param_1 + 0x104));
      FUN_1010_661c(CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,local_a),1);
      FUN_1010_661c(CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,local_12),2);
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
      FUN_1010_7084(param_1,param_2);
    }
  }
  return;
}


