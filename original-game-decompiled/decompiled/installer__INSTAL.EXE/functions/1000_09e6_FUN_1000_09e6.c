
/* ==== FUN_1000_09e6 @ 1000:09e6 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_09e6(byte * param_1, uint param_2, undefined2 param_3)
 * body: 1000:09e6-1000:0a47
 */

/* WARNING: Removing unreachable block (ram,0x10000a3e) */

undefined2 __cdecl16near FUN_1000_09e6(byte *param_1,uint param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined2 local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  uVar1 = *param_1 - 0x40;
  if (0x1a < uVar1) {
    uVar1 = *param_1 - 0x60;
  }
  if ((((uVar1 != 0) && (uVar1 < 0x1b)) && (iVar2 = FUN_1000_5100(uVar1,&local_a), iVar2 == 0)) &&
     (uVar3 = FUN_1000_513e((uint)((ulong)local_8 * (ulong)local_6),
                            (int)((ulong)local_8 * (ulong)local_6 >> 0x10),local_4,0),
     CONCAT22(param_3,param_2) < uVar3)) {
    return 1;
  }
  return 0;
}


