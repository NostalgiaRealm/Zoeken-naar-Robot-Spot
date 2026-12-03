
/* ==== FUN_1008_9f2c @ 1008:9f2c ==== 
 * signature: undefined __cdecl16far FUN_1008_9f2c(char * param_1)
 * body: 1008:9f2c-1008:9f70
 */

void __cdecl16far FUN_1008_9f2c(char *param_1)

{
  uint uVar1;
  uint *puVar2;
  int in_DX;
  
  uVar1 = FUN_1008_8770(param_1);
  if ((uVar1 + 1 != 0) && (puVar2 = FUN_1008_835b(uVar1 + 1), puVar2 != (uint *)0x0 || in_DX != 0))
  {
    FUN_1008_8734((char *)CONCAT22(in_DX,puVar2),param_1);
  }
  return;
}


