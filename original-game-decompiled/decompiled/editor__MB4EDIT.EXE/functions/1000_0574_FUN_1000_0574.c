
/* ==== FUN_1000_0574 @ 1000:0574 ==== 
 * signature: undefined __stdcall16far FUN_1000_0574(void)
 * body: 1000:0574-1000:05dd
 */

void __stdcall16far FUN_1000_0574(void)

{
  uint uVar1;
  undefined2 unaff_SS;
  int local_a;
  undefined2 local_8;
  
  FUN_1000_19d4(&local_a,unaff_SS);
  SENDMESSAGE(0x1000,0,0,0,0x405);
  uVar1 = 0;
  do {
    FUN_1000_46e6(&local_a,unaff_SS,*(undefined2 *)(uVar1 * 2 + 0x470));
    SENDMESSAGE(0x1000,local_a,local_8,0,0x401);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 7);
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_a));
  return;
}


