
/* ==== FUN_1000_5126 @ 1000:5126 ==== 
 * signature: undefined __cdecl16far FUN_1000_5126(undefined2 * param_1, int param_2, undefined2 param_3, int * param_4, undefined2 param_5)
 * body: 1000:5126-1000:51dc
 */

void __cdecl16far
FUN_1000_5126(undefined2 *param_1,int param_2,undefined2 param_3,int *param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined2 local_4;
  
  local_4 = GETPARENT();
  GETWINDOWRECT(0x1578,local_c,unaff_SS);
  SCREENTOCLIENT(0x1578,local_c,unaff_SS);
  SCREENTOCLIENT(0x1578,local_8,unaff_SS);
  iVar1 = EQUALRECT(0x1578,param_4,param_5,local_c);
  if (iVar1 == 0) {
    if (param_2 == 0 && param_1 == (undefined2 *)0x0) {
      SETWINDOWPOS(0x1578,0x14,param_4[3] - param_4[1],param_4[2] - *param_4,param_4[1],*param_4,0);
    }
    else {
      uVar2 = DEFERWINDOWPOS(0x1578,0x14,param_4[3] - param_4[1],param_4[2] - *param_4,param_4[1],
                             *param_4,0,param_3);
      *param_1 = uVar2;
    }
  }
  return;
}


