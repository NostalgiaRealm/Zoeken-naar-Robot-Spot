
/* ==== FUN_1010_1742 @ 1010:1742 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_1742(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1010:1742-1010:1777
 */

undefined2 __stdcall16far FUN_1010_1742(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000_704a(CONCAT22(param_2,param_1),param_3,param_4);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_1010_593a(*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x20)),
     iVar1 == 0)) {
    return 0;
  }
  return 1;
}


