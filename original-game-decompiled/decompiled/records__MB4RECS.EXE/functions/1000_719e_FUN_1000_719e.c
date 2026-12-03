
/* ==== FUN_1000_719e @ 1000:719e ==== 
 * signature: undefined __stdcall16far FUN_1000_719e(int param_1, undefined2 param_2)
 * body: 1000:719e-1000:7231
 */

void __stdcall16far FUN_1000_719e(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_12 [16];
  
  iVar2 = 0;
  while ((iVar2 < 4 && (*(int *)(iVar2 * 8 + param_1 + 0x5a) != 0))) {
    _WSPRINTF();
    iVar1 = param_1 + iVar2 * 8;
    WRITEPRIVATEPROFILESTRING
              (0x1190,*(undefined2 *)(param_1 + 0x34),*(undefined2 *)(param_1 + 0x36),
               *(undefined2 *)(iVar1 + 0x56),*(undefined2 *)(iVar1 + 0x58),local_12,unaff_SS,0x657d)
    ;
    iVar2 = iVar2 + 1;
  }
  if (*(int *)(param_1 + 0x92) != 0) {
    FUN_1000_b006(CONCAT22(param_2,param_1),*(undefined2 *)(param_1 + 0x92),0x6560,0x1000,0x656d);
  }
  return;
}


