
/* ==== FUN_1008_a192 @ 1008:a192 ==== 
 * signature: undefined __cdecl16far FUN_1008_a192(char * param_1)
 * body: 1008:a192-1008:a1d6
 */

void __cdecl16far FUN_1008_a192(char *param_1)

{
  uint uVar1;
  uint *puVar2;
  int in_DX;
  
  uVar1 = FUN_1008_af1a(param_1);
  if ((uVar1 + 1 != 0) && (puVar2 = FUN_1008_83c3(uVar1 + 1), puVar2 != (uint *)0x0 || in_DX != 0))
  {
    FUN_1008_af34((char *)CONCAT22(in_DX,puVar2),param_1);
  }
  return;
}


