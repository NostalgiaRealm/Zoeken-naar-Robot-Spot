
/* ==== FUN_1010_1d04 @ 1010:1d04 ==== 
 * signature: undefined __stdcall16far FUN_1010_1d04(int param_1, undefined2 param_2)
 * body: 1010:1d04-1010:1d7e;1010:1d80-1010:1dca
 */

void __stdcall16far FUN_1010_1d04(int param_1,undefined2 param_2)

{
  int iVar1;
  int unaff_SS;
  undefined2 local_6c;
  undefined2 local_6a;
  uint local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a [14];
  undefined2 local_1e [14];
  
  FUN_1020_0e50((undefined2 *)CONCAT22(unaff_SS,&local_6c),0,0,0x93);
  FUN_1020_b738(local_3a,unaff_SS);
  FUN_1020_b738(local_1e,unaff_SS);
  local_6c = 0x9932;
  local_6a = 0x1010;
  local_40 = (uint)(*(int *)(param_1 + 0x118) != 0);
  local_3e = *(undefined2 *)(param_1 + 0x11a);
  local_3c = *(undefined2 *)(param_1 + 0x11c);
  iVar1 = FUN_1000_5e04((undefined2 *)CONCAT22(unaff_SS,&local_6c));
  if (iVar1 == 1) {
    *(uint *)(param_1 + 0x118) = (uint)(local_40 == 1);
    *(undefined2 *)(param_1 + 0x11a) = local_3e;
    *(undefined2 *)(param_1 + 0x11c) = local_3c;
    *(undefined2 *)(param_1 + 0x1ae) = 1;
    FUN_1010_7084(param_1,param_2);
  }
  FUN_1020_b76e(local_1e,unaff_SS);
  FUN_1020_b76e(local_3a,unaff_SS);
  FUN_1000_5c28(&local_6c,unaff_SS);
  return;
}


