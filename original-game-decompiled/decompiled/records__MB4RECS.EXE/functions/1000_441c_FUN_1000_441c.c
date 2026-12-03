
/* ==== FUN_1000_441c @ 1000:441c ==== 
 * signature: undefined __stdcall16far FUN_1000_441c(undefined4 * param_1, undefined2 param_2)
 * body: 1000:441c-1000:449f
 */

void __stdcall16far FUN_1000_441c(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  bool bVar3;
  uint local_6;
  int local_4;
  
  if (*(int *)(param_1 + 8) == 0 && *(int *)((int)param_1 + 0x1e) == 0) {
    unaff_CS = 0x1000;
    iVar2 = FUN_1000_96ea();
    if (iVar2 != 0) {
      unaff_CS = 0x1190;
      POSTQUITMESSAGE(0x1000,0);
    }
  }
  do {
    local_4 = 0;
    local_6 = 0;
    do {
      iVar2 = PEEKMESSAGE(unaff_CS,0,0,0,0,param_1 + 0xe,param_2);
      if (iVar2 != 0) break;
      bVar3 = 0xfffe < local_6;
      puVar1 = (undefined2 *)((int)*param_1 + 0x48);
      iVar2 = (*(code *)*puVar1)(0x1190,param_1,param_2,local_6,local_4);
      unaff_CS = 0x1190;
      local_6 = local_6 + 1;
      local_4 = local_4 + (uint)bVar3;
    } while (iVar2 != 0);
    unaff_CS = 0x1000;
    iVar2 = FUN_1000_43c4(param_1,param_2);
    if (iVar2 == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x50);
      (*(code *)*puVar1)(0x1000,param_1,param_2);
      return;
    }
  } while( true );
}


