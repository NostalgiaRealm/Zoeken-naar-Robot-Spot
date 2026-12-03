
/* ==== FUN_1000_7db6 @ 1000:7db6 ==== 
 * signature: undefined __stdcall16far FUN_1000_7db6(int param_1, undefined2 param_2)
 * body: 1000:7db6-1000:7e14
 */

void __stdcall16far FUN_1000_7db6(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = PEEKMESSAGE(unaff_CS,3,0x367,0x367,*(undefined2 *)(param_1 + 0x14),local_14,unaff_SS);
    if (iVar1 == 0) {
      POSTMESSAGE(0x1190,0,0,0,0x367);
    }
    iVar1 = GETCAPTURE(0x1190);
    if (*(int *)(param_1 + 0x14) == iVar1) {
      RELEASECAPTURE(0x1190);
    }
    *(undefined2 *)(param_1 + 0x28) = 0;
  }
  return;
}


