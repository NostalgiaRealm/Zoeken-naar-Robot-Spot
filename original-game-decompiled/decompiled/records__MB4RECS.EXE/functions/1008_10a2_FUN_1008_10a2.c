
/* ==== FUN_1008_10a2 @ 1008:10a2 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_10a2(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1008:10a2-1008:10f2
 */

undefined2 __stdcall16far
FUN_1008_10a2(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  
  uVar3 = *(undefined2 *)(param_1 + 4);
  uVar1 = DRAWTEXT(unaff_CS,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar2 = GETCURRENTPOSITION(0x1190,*(undefined2 *)(param_1 + 4),uVar3);
  MOVETO(0x1190,(int)((ulong)uVar2 >> 0x10),(int)uVar2);
  return uVar1;
}


