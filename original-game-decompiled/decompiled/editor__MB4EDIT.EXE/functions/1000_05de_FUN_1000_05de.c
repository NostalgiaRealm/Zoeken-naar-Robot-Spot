
/* ==== FUN_1000_05de @ 1000:05de ==== 
 * signature: undefined __stdcall16far FUN_1000_05de(int param_1, undefined2 param_2)
 * body: 1000:05de-1000:0777
 */

void __stdcall16far FUN_1000_05de(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 *puVar4;
  int local_22 [4];
  int local_1a [4];
  int local_12;
  undefined2 local_10;
  undefined4 local_a;
  undefined4 *local_6;
  
  FUN_1000_19d4(&local_12,unaff_SS);
  FUN_1000_19d4(local_1a,unaff_SS);
  uVar1 = GETDC(0x1000,*(undefined2 *)(param_1 + 0x66));
  local_6 = (undefined4 *)FUN_1008_0336(uVar1);
  FUN_1000_1be8(&local_12,unaff_SS,(char *)0x344a,0x1010);
  while( true ) {
    uVar2 = LSTRLEN();
    uVar3 = GETTEXTEXTENT(0x1208,uVar2,local_12,local_10);
    local_a = uVar3;
    if (*(int *)(param_1 + 0xbd0) <= (int)uVar3) break;
    FUN_1000_6756(&local_12,unaff_SS,(char *)0x344c,0x1010);
  }
  puVar4 = FUN_1000_67ee((int *)CONCAT22(unaff_SS,&local_12),1,(undefined4 *)local_22,unaff_SS);
  FUN_1000_1bb8(&local_12,unaff_SS,(undefined2 *)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_22));
  RELEASEDC(0x1000,*(undefined2 *)((undefined4 *)local_6 + 1));
  SENDMESSAGE();
  SENDMESSAGE(0x1208,0,0,0,0x405);
  uVar1 = 0;
  do {
    FUN_1000_46e6(local_1a,unaff_SS,*(undefined2 *)(uVar1 * 2 + 0x464));
    local_6 = FUN_1000_1c8c(local_1a,unaff_SS,&local_12,unaff_SS,(undefined4 *)local_22,unaff_SS);
    SENDMESSAGE(0x1000,*(undefined2 *)local_6,*(undefined2 *)((int)(undefined4 *)local_6 + 2),0,
                0x401);
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_22));
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  SENDMESSAGE(0x1000,0,0,*(undefined2 *)(param_1 + 0xba8),0x407);
  SENDMESSAGE(0x1208,0,0,1,0xb);
  INVALIDATERECT(0x1208,1,0,0,*(undefined2 *)(param_1 + 0x66));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_1a));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_12));
  return;
}


