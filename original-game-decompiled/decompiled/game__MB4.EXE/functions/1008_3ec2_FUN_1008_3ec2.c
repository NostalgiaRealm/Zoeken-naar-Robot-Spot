
/* ==== FUN_1008_3ec2 @ 1008:3ec2 ==== 
 * signature: undefined __stdcall16far FUN_1008_3ec2(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:3ec2-1008:3f12
 */

void __stdcall16far FUN_1008_3ec2(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined1 local_42 [64];
  
  uVar1 = LSTRLEN(unaff_CS,param_1);
  if (((uVar1 < 0x41) && (uVar2 = GETWINDOWTEXT(0x1578,0x40,local_42), uVar2 == uVar1)) &&
     (iVar3 = LSTRCMP(0x1578,param_1,param_2,local_42), iVar3 == 0)) {
    return;
  }
  SETWINDOWTEXT(0x1578,param_1,param_2,param_3);
  return;
}


