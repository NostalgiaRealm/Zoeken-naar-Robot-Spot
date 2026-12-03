
/* ==== FUN_1000_25fa @ 1000:25fa ==== 
 * signature: int __cdecl16near FUN_1000_25fa(undefined2 param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5, undefined2 param_6, int param_7)
 * body: 1000:25fa-1000:2634
 */

int __cdecl16near
FUN_1000_25fa(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,
             undefined2 param_6,int param_7)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 uVar2;
  
  if (((param_3 == 4) && (param_7 == 6)) && (param_4 != 0)) {
    uVar2 = param_5;
    SETTEXTCOLOR(unaff_CS,0,0);
    uVar1 = GETSYSCOLOR(0x10b8,0xf,param_5,uVar2);
    SETBKCOLOR(0x10b8,uVar1);
    return param_4;
  }
  return 0;
}


