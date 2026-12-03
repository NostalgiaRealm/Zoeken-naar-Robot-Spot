
/* ==== FUN_1008_a114 @ 1008:a114 ==== 
 * signature: undefined __cdecl16far FUN_1008_a114(char * param_1)
 * body: 1008:a114-1008:a158
 */

void __cdecl16far FUN_1008_a114(char *param_1)

{
  uint uVar1;
  uint *puVar2;
  int in_DX;
  
  uVar1 = FUN_1008_9e92(param_1);
  if ((uVar1 + 1 != 0) && (puVar2 = FUN_1008_9a7d(uVar1 + 1), puVar2 != (uint *)0x0 || in_DX != 0))
  {
    FUN_1008_9e56((char *)CONCAT22(in_DX,puVar2),param_1);
  }
  return;
}


