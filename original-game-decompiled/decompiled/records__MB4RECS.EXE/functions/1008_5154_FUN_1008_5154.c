
/* ==== FUN_1008_5154 @ 1008:5154 ==== 
 * signature: bool __stdcall16far FUN_1008_5154(uint param_1, int param_2)
 * body: 1008:5154-1008:519c
 */

bool __stdcall16far FUN_1008_5154(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_c [10];
  
  if ((param_2 != 0) && (uVar1 = GETWINDOWLONG(unaff_CS,0xfff0), (uVar1 & 0xf) == param_1)) {
    GETCLASSNAME(0x1190,10,local_c,unaff_SS);
    iVar2 = LSTRCMPI(0x1190,0x3db8,0x1008,local_c);
    return iVar2 == 0;
  }
  return false;
}


