
/* ==== FUN_1008_a310 @ 1008:a310 ==== 
 * signature: undefined __cdecl16far FUN_1008_a310(char * param_1)
 * body: 1008:a310-1008:a354
 */

void __cdecl16far FUN_1008_a310(char *param_1)

{
  uint uVar1;
  uint *puVar2;
  int in_DX;
  
  uVar1 = FUN_1008_a7f0(param_1);
  if ((uVar1 + 1 != 0) && (puVar2 = FUN_1008_9a7d(uVar1 + 1), puVar2 != (uint *)0x0 || in_DX != 0))
  {
    FUN_1008_a80a((char *)CONCAT22(in_DX,puVar2),param_1);
  }
  return;
}


