
/* ==== FUN_1000_0f5e @ 1000:0f5e ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0f5e(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 1000:0f5e-1000:0f9f
 */

undefined2 __cdecl16near
FUN_1000_0f5e(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
             int param_8)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  
  iVar2 = param_5 - param_1;
  if (iVar2 < 1) {
    if (param_7 <= -iVar2) {
      return 0;
    }
  }
  else if (param_3 <= iVar2) {
    return 0;
  }
  iVar2 = param_6 - param_2;
  if (iVar2 < 1) {
    bVar4 = SBORROW2(param_8,-iVar2);
    iVar1 = param_8 + iVar2;
    bVar3 = iVar1 == 0;
  }
  else {
    bVar4 = SBORROW2(param_4,iVar2);
    iVar1 = param_4 - iVar2;
    bVar3 = param_4 == iVar2;
  }
  if (bVar3 || bVar4 != iVar1 < 0) {
    return 0;
  }
  return 1;
}


