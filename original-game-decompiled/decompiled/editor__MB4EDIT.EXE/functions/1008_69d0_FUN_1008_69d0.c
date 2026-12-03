
/* ==== FUN_1008_69d0 @ 1008:69d0 ==== 
 * signature: undefined __cdecl16far FUN_1008_69d0(char * param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 1008:69d0-1008:6a1f
 */

void __cdecl16far FUN_1008_69d0(char *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  
  DAT_1018_16e6 = 0x49;
  DAT_1018_16e2 = param_1;
  DAT_1018_16e4 = param_2;
  DAT_1018_16dc = param_1;
  DAT_1018_16de = param_2;
  DAT_1018_16e0 = FUN_1008_68a0((char *)CONCAT22(param_2,param_1));
  FUN_1008_5126((int *)&DAT_1018_16dc,0x1018,(byte *)CONCAT22(param_4,param_3),
                (undefined2 *)CONCAT22(unaff_SS,&stack0x000c));
  return;
}


