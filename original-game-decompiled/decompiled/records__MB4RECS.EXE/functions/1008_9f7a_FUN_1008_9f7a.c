
/* ==== FUN_1008_9f7a @ 1008:9f7a ==== 
 * signature: undefined2 __cdecl16far FUN_1008_9f7a(int param_1)
 * body: 1008:9f7a-1008:9f98;1008:9f9a-1008:9fe9
 */

undefined2 __cdecl16far FUN_1008_9f7a(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1010_04f6 <= param_1)) {
    DAT_1010_04e0 = 9;
    uVar1 = 0xffff;
  }
  else if (((DAT_1010_069a == 0) || ((param_1 < DAT_1010_04f2 && (2 < param_1)))) &&
          (0x31d < CONCAT11(DAT_1010_04eb,DAT_1010_04ea))) {
    iVar2 = DAT_1010_04f0;
    if (((*(byte *)(param_1 + 0x4f8) & 1) != 0) && (iVar2 = FUN_1008_a4fc(), iVar2 == 0)) {
      return 0;
    }
    DAT_1010_04f0 = iVar2;
    DAT_1010_04e0 = 9;
    uVar1 = 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


