
/* ==== FUN_1020_3ce4 @ 1020:3ce4 ==== 
 * signature: undefined2 __stdcall16far FUN_1020_3ce4(undefined4 * param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1020:3ce4-1020:3d12;1020:3d14-1020:3d28
 */

undefined2 __stdcall16far
FUN_1020_3ce4(undefined4 *param_1,undefined2 param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1018_e2d6((int)param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    uVar2 = FUN_1008_4aea((undefined4 *)CONCAT22(param_2,param_1),param_3);
    return uVar2;
  }
  FUN_1008_20d2(0xffff,0,0x9d1a);
  return 1;
}


