
/* ==== FUN_1008_5e00 @ 1008:5e00 ==== 
 * signature: bool __stdcall16far FUN_1008_5e00(int param_1, undefined2 param_2, int param_3)
 * body: 1008:5e00-1008:5e47
 */

bool __stdcall16far FUN_1008_5e00(int param_1,undefined2 param_2,int param_3)

{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int in_DX;
  
  puVar3 = FUN_1008_5c1e(param_1,param_2,0);
  bVar1 = in_DX != 0 || puVar3 != (undefined4 *)0x0;
  if (bVar1) {
    puVar2 = (undefined2 *)((int)*puVar3 + 0x94);
    (*(code *)*puVar2)(0x1008,puVar3,in_DX,param_3 == -0x1eaf);
  }
  return bVar1;
}


