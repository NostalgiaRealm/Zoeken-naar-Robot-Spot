
/* ==== FUN_1008_9f2a @ 1008:9f2a ==== 
 * signature: undefined __cdecl16far FUN_1008_9f2a(char * param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 1008:9f2a-1008:9f79
 */

void __cdecl16far FUN_1008_9f2a(char *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  
  DAT_1010_1604 = 0x49;
  DAT_1010_1600 = param_1;
  DAT_1010_1602 = param_2;
  DAT_1010_15fa = param_1;
  DAT_1010_15fc = param_2;
  DAT_1010_15fe = FUN_1008_9e92((char *)CONCAT22(param_2,param_1));
  FUN_1008_8cf2((int *)&DAT_1010_15fa,0x1010,(byte *)CONCAT22(param_4,param_3),
                (undefined2 *)CONCAT22(unaff_SS,&stack0x000c));
  return;
}


