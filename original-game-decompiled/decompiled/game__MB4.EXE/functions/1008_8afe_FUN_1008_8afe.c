
/* ==== FUN_1008_8afe @ 1008:8afe ==== 
 * signature: undefined __cdecl16far FUN_1008_8afe(char * param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 1008:8afe-1008:8b4d
 */

void __cdecl16far FUN_1008_8afe(char *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  
  DAT_1048_97a0 = 0x49;
  DAT_1048_979c = param_1;
  DAT_1048_979e = param_2;
  DAT_1048_9796 = param_1;
  DAT_1048_9798 = param_2;
  DAT_1048_979a = FUN_1008_8770((char *)CONCAT22(param_2,param_1));
  FUN_1008_6ff6((int *)&DAT_1048_9796,0x1048,(byte *)CONCAT22(param_4,param_3),
                (undefined2 *)CONCAT22(unaff_SS,&stack0x000c));
  return;
}


