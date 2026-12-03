
/* ==== FUN_1000_80de @ 1000:80de ==== 
 * signature: uint __cdecl16far FUN_1000_80de(uint param_1, uint param_2, int param_3)
 * body: 1000:80de-1000:810c
 */

uint __cdecl16far FUN_1000_80de(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = -param_3;
  uVar2 = (uint)(param_3 == 0);
  if ((param_2 <= uVar2) && ((param_2 < uVar2 || (param_1 < uVar1)))) {
    uVar1 = param_1;
    uVar2 = param_2;
  }
  if ((uVar2 != 0) || (0x4000 < uVar1)) {
    uVar1 = 0x4000;
  }
  return uVar1;
}


