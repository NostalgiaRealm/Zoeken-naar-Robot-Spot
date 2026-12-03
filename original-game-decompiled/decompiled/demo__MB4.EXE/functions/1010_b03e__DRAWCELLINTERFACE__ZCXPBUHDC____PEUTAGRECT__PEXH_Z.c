
/* ==== ?DRAWCELLINTERFACE@@ZCXPBUHDC__@@PEUTAGRECT@@PEXH@Z @ 1010:b03e ==== 
 * signature: undefined __stdcall16far ?DRAWCELLINTERFACE@@ZCXPBUHDC__@@PEUTAGRECT@@PEXH@Z(int param_1, undefined2 param_2, undefined2 param_3, int * param_4, undefined2 param_5)
 * body: 1010:b03e-1010:b078
 */

void __stdcall16far
_DRAWCELLINTERFACE__ZCXPBUHDC____PEUTAGRECT__PEXH_Z
          (int param_1,undefined2 param_2,undefined2 param_3,int *param_4,undefined2 param_5)

{
  FUN_1010_9322(CONCAT22(param_3,param_2),param_1 % 8,(int)(param_1 + (param_1 >> 0xf & 7U)) >> 3,
                (int *)CONCAT22(param_5,param_4));
  return;
}


