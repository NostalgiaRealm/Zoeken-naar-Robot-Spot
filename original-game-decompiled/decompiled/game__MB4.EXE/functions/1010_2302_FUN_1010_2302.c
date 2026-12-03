
/* ==== FUN_1010_2302 @ 1010:2302 ==== 
 * signature: undefined __stdcall16far FUN_1010_2302(int param_1, undefined2 param_2)
 * body: 1010:2302-1010:2417
 */

void __stdcall16far FUN_1010_2302(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined1 local_f4 [200];
  undefined2 local_2c;
  uint local_2a;
  undefined2 local_28;
  int local_16 [4];
  int local_e;
  undefined2 local_c;
  undefined4 *local_6;
  
  local_2c = 0x16;
  uVar2 = *(undefined2 *)(param_1 + 0x14);
  GETWINDOWPLACEMENT(unaff_CS,&local_2c,unaff_SS);
  local_2a = 0;
  iVar1 = ISZOOMED(0x1578,*(undefined2 *)(param_1 + 0x14),uVar2);
  if (iVar1 != 0) {
    local_2a = local_2a | 2;
  }
  FUN_1000_367a(&local_e,unaff_SS);
  FUN_1000_6264(&local_e,unaff_SS,0x9d20);
  LSTRCMP(0x1000,local_e,local_c,*(undefined2 *)(param_1 + 0xf4));
  local_6 = FUN_1000_3994((char *)0x93c0,0x1010,
                          (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0xdc)),
                          (undefined4 *)local_16,unaff_SS);
  FUN_1008_8a90(local_f4,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_16));
  WINEXEC(0x1000,local_28,local_f4);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_e));
  return;
}


