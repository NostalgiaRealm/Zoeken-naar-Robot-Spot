
/* ==== FUN_1008_09a0 @ 1008:09a0 ==== 
 * signature: int __cdecl16far FUN_1008_09a0(int param_1, uint param_2, int * param_3, undefined2 param_4, int param_5, int param_6)
 * body: 1008:09a0-1008:09d9
 */

int __cdecl16far
FUN_1008_09a0(int param_1,uint param_2,int *param_3,undefined2 param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (param_2 <= uVar2) {
      iVar1 = ((param_1 - param_5) / param_6 + 1) * param_6;
LAB_1008_09d4:
      return iVar1 + param_5;
    }
    if (param_1 - param_5 < *param_3) {
      iVar1 = *param_3;
      goto LAB_1008_09d4;
    }
    uVar2 = uVar2 + 1;
    param_3 = param_3 + 1;
  } while( true );
}


