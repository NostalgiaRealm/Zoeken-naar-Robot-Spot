
/* ==== FUN_1000_0908 @ 1000:0908 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0908(int param_1, uint param_2, undefined2 param_3, byte * param_4)
 * body: 1000:0908-1000:0973
 */

undefined2 __cdecl16near FUN_1000_0908(int param_1,uint param_2,undefined2 param_3,byte *param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined2 uVar3;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  pbVar2 = (byte *)param_4;
  *param_4 = 0;
  pbVar2[1] = 0x3a;
  pbVar2[2] = 0x5c;
  pbVar2[3] = 0;
  local_4 = 0;
  do {
    if (0x19 < local_4) {
      return 0xffff;
    }
    iVar1 = FUN_1000_0a48();
    if (iVar1 == param_1) {
      *param_4 = (char)local_4 + 0x61;
      iVar1 = FUN_1000_09e6(param_4,param_2,param_3);
      if (iVar1 != 0) {
        iVar1 = FUN_1000_0974(pbVar2,uVar3);
        if (iVar1 != 0) {
          return 0;
        }
      }
    }
    local_4 = local_4 + 1;
  } while( true );
}


