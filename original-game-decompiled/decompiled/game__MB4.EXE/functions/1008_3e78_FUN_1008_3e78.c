
/* ==== FUN_1008_3e78 @ 1008:3e78 ==== 
 * signature: bool __stdcall16far FUN_1008_3e78(uint param_1, int param_2)
 * body: 1008:3e78-1008:3ec0
 */

bool __stdcall16far FUN_1008_3e78(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_c [10];
  
  if ((param_2 != 0) && (uVar1 = GETWINDOWLONG(unaff_CS,0xfff0), (uVar1 & 0xf) == param_1)) {
    GETCLASSNAME(0x1578,10,local_c,unaff_SS);
    iVar2 = LSTRCMPI(0x1578,0x2ba8,0x1008,local_c);
    return iVar2 == 0;
  }
  return false;
}


