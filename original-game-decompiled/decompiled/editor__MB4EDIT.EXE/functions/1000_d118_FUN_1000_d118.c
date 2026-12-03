
/* ==== FUN_1000_d118 @ 1000:d118 ==== 
 * signature: undefined __stdcall16far FUN_1000_d118(undefined4 * param_1, undefined2 param_2)
 * body: 1000:d118-1000:d16c
 */

void __stdcall16far FUN_1000_d118(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  int local_a [4];
  
  FUN_1000_19d4(local_a,unaff_SS);
  bVar2 = FUN_1000_d298((undefined4 *)CONCAT22(param_2,param_1),(undefined4 *)0x0,0,1,0x1004,0,
                        0xf000,local_a,unaff_SS);
  if (CONCAT11(extraout_AH,bVar2) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    (*(code *)*puVar1)(0x1000,param_1,param_2,local_a[0]);
  }
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a));
  return;
}


