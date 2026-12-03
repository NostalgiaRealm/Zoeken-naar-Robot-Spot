
/* ==== FUN_1000_691c @ 1000:691c ==== 
 * signature: undefined __stdcall16far FUN_1000_691c(undefined4 param_1, int param_2)
 * body: 1000:691c-1000:6995
 */

void __stdcall16far FUN_1000_691c(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined2 unaff_CS;
  
  if (*(int *)((int)param_1 + 10) == 0 && *(int *)((int)param_1 + 8) == 0) {
    uVar1 = SENDMESSAGE(unaff_CS,0,0,0,0x87);
    if ((uVar1 & 0x2000) != 0) {
      SENDMESSAGE(0x1590,0,0,param_2,0x401);
    }
  }
  else if (*(int *)((int)param_1 + 0xe) == 0 && *(int *)((int)param_1 + 0xc) == 0) {
    CHECKMENUITEM(unaff_CS,CONCAT11(4,-(param_2 != 0) & 8),*(undefined2 *)((int)param_1 + 6));
  }
  return;
}


