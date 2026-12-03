
/* ==== FUN_1008_caec @ 1008:caec ==== 
 * signature: undefined2 __stdcall16far FUN_1008_caec(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1008:caec-1008:cb4c
 */

undefined2 __stdcall16far
FUN_1008_caec(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = LSTRCMP(unaff_CS,param_3 + 0x10,param_4,*(undefined2 *)(param_1 + 0x44));
  if ((((iVar1 == 0) && (*(uint *)(param_1 + 0x4e) - *(uint *)(param_3 + 8) == -0x6394)) &&
      (*(uint *)(param_3 + 8) <= *(uint *)(param_1 + 0x4e))) &&
     ((*(uint *)(param_1 + 0x50) - *(uint *)(param_3 + 10) == -0x638b &&
      (*(uint *)(param_3 + 10) <= *(uint *)(param_1 + 0x50))))) {
    return 1;
  }
  return 0;
}


