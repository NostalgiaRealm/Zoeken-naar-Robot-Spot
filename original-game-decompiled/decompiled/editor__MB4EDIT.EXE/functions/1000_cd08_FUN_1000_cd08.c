
/* ==== FUN_1000_cd08 @ 1000:cd08 ==== 
 * signature: undefined __stdcall16far FUN_1000_cd08(int param_1, undefined2 param_2)
 * body: 1000:cd08-1000:cda1
 */

void __stdcall16far FUN_1000_cd08(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined1 local_1a [16];
  int local_a [4];
  
  for (iVar2 = 0; iVar2 < 4; iVar2 = iVar2 + 1) {
    _WSPRINTF(unaff_CS,local_1a);
    puVar3 = FUN_1000_cde2(CONCAT22(param_2,param_1),0,0,local_1a,unaff_SS,0x735d,0x1000,
                           (undefined4 *)local_a,unaff_SS);
    FUN_1000_1bb8((int *)(param_1 + iVar2 * 8 + 0x56),param_2,(undefined2 *)(undefined4 *)puVar3,
                  (int)((ulong)puVar3 >> 0x10));
    unaff_CS = 0x1000;
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a));
  }
  uVar1 = GETPRIVATEPROFILEINT
                    (unaff_CS,*(undefined2 *)(param_1 + 0x34),*(undefined2 *)(param_1 + 0x36),0,
                     0x7340,0x1000,0x734d);
  *(undefined2 *)(param_1 + 0x92) = uVar1;
  return;
}


