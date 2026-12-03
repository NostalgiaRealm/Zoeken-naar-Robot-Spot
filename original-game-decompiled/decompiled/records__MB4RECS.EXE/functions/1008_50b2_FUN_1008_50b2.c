
/* ==== FUN_1008_50b2 @ 1008:50b2 ==== 
 * signature: bool __stdcall16far FUN_1008_50b2(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:50b2-1008:5111
 */

bool __stdcall16far
FUN_1008_50b2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_8a [8];
  undefined1 local_82 [128];
  
  iVar1 = OPENFILE(unaff_CS,0x100,local_8a,unaff_SS,param_1);
  if (iVar1 == -1) {
    LSTRCPY(0x1190,param_1,param_2,param_3);
    ANSIUPPER(0x1190,param_3);
  }
  else {
    Ordinal_6(0x1190,param_3,param_4,local_82);
    ANSIUPPER(0x1190,param_3);
  }
  return iVar1 != -1;
}


