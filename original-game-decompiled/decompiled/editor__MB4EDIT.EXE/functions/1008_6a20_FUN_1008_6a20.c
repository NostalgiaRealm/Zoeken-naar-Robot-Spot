
/* ==== FUN_1008_6a20 @ 1008:6a20 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_6a20(int param_1)
 * body: 1008:6a20-1008:6a3e;1008:6a40-1008:6a8f
 */

undefined2 __cdecl16far FUN_1008_6a20(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1018_056e <= param_1)) {
    DAT_1018_0558 = 9;
    uVar1 = 0xffff;
  }
  else if (((DAT_1018_077a == 0) || ((param_1 < DAT_1018_056a && (2 < param_1)))) &&
          (0x31d < CONCAT11(DAT_1018_0563,DAT_1018_0562))) {
    iVar2 = DAT_1018_0568;
    if (((*(byte *)(param_1 + 0x570) & 1) != 0) && (iVar2 = FUN_1008_7440(), iVar2 == 0)) {
      return 0;
    }
    DAT_1018_0568 = iVar2;
    DAT_1018_0558 = 9;
    uVar1 = 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


