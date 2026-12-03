
/* ==== FUN_1008_6bba @ 1008:6bba ==== 
 * signature: undefined __cdecl16far FUN_1008_6bba(char * param_1)
 * body: 1008:6bba-1008:6bfe
 */

void __cdecl16far FUN_1008_6bba(char *param_1)

{
  uint uVar1;
  uint *puVar2;
  int in_DX;
  
  uVar1 = FUN_1008_68a0(param_1);
  if ((uVar1 + 1 != 0) && (puVar2 = FUN_1008_648b(uVar1 + 1), puVar2 != (uint *)0x0 || in_DX != 0))
  {
    FUN_1008_6864((char *)CONCAT22(in_DX,puVar2),param_1);
  }
  return;
}


