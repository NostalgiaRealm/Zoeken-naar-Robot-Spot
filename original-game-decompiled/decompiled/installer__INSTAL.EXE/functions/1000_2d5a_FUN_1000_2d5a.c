
/* ==== FUN_1000_2d5a @ 1000:2d5a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2d5a(uint param_1, uint param_2, int param_3, undefined2 param_4)
 * body: 1000:2d5a-1000:2e01
 */

undefined2 __stdcall16far FUN_1000_2d5a(uint param_1,uint param_2,int param_3,undefined2 param_4)

{
  byte bVar2;
  int iVar1;
  uint uVar3;
  undefined2 unaff_CS;
  uint local_8;
  uint local_6;
  
  local_6 = 0;
  local_8 = 0;
  while( true ) {
    bVar2 = (byte)(local_8 >> 8);
    uVar3 = local_6 + (0xfb < bVar2);
    if ((param_2 < uVar3) || ((param_2 <= uVar3 && (param_1 <= (uint)(byte)(bVar2 + 4) << 8))))
    break;
    iVar1 = FUN_1000_5170();
    _LREAD(unaff_CS,0x1000,iVar1 + param_3,param_4);
    local_8 = (uint)(byte)(bVar2 + 4) << 8;
    local_6 = local_6 + (0xfb < bVar2);
    unaff_CS = 0x10b8;
  }
  if ((local_8 != param_1) || (local_6 != param_2)) {
    iVar1 = FUN_1000_5170();
    _LREAD(unaff_CS,(param_1 - local_8) * 4,iVar1 + param_3,param_4);
  }
  return 1;
}


