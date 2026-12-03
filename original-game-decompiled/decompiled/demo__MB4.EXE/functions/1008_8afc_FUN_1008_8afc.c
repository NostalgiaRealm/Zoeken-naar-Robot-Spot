
/* ==== FUN_1008_8afc @ 1008:8afc ==== 
 * signature: undefined __cdecl16far FUN_1008_8afc(char * param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 1008:8afc-1008:8b4b
 */

void __cdecl16far FUN_1008_8afc(char *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  
  DAT_1048_976a = 0x49;
  DAT_1048_9766 = param_1;
  DAT_1048_9768 = param_2;
  DAT_1048_9760 = param_1;
  DAT_1048_9762 = param_2;
  DAT_1048_9764 = FUN_1008_87d8((char *)CONCAT22(param_2,param_1));
  FUN_1008_705e((int *)&DAT_1048_9760,(undefined2 *)&DAT_1048_1048,(byte *)CONCAT22(param_4,param_3)
                ,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c));
  return;
}


