
/* ==== FUN_1000_0974 @ 1000:0974 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0974(undefined2 param_1, undefined2 param_2)
 * body: 1000:0974-1000:09e5
 */

undefined2 __cdecl16near FUN_1000_0974(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined4 uVar2;
  undefined1 local_11c [136];
  char local_94 [146];
  
  LSTRCPY(unaff_CS,param_1,param_2,local_94);
  FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_94));
  uVar3 = unaff_SS;
  LSTRCAT(0x10b8,0xb5,0x1008,local_94);
  uVar2 = CONCAT22(uVar3,unaff_SS);
  iVar1 = OPENFILE(0x10b8,0x1002,local_11c,unaff_SS,local_94);
  if (iVar1 < 0) {
    return 0;
  }
  _LCLOSE(0x10b8,iVar1,uVar2);
  OPENFILE(0x10b8,0x200,local_11c,unaff_SS,local_94);
  return 1;
}


