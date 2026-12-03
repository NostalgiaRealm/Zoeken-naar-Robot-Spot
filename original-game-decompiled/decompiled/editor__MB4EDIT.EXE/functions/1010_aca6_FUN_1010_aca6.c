
/* ==== FUN_1010_aca6 @ 1010:aca6 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_aca6(undefined4 * param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1010:aca6-1010:ace5
 */

undefined2 __stdcall16far
FUN_1010_aca6(undefined4 *param_1,undefined2 param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1010_672a((int)param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    FUN_1000_cab0(0xffff,0,0x9d1a);
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_1008_1ee6((undefined4 *)CONCAT22(param_2,param_1),param_3);
  }
  return uVar2;
}


