
/* ==== FUN_1000_aeba @ 1000:aeba ==== 
 * signature: long __stdcall16near FUN_1000_aeba(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:aeba-1000:af29
 */

long FUN_1000_aeba(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  uint extraout_DX;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = param_3;
  while( true ) {
    iVar6 = iVar1;
    SCREENTOCLIENT(unaff_CS,&param_1,unaff_SS);
    iVar5 = iVar1;
    lVar2 = SENDMESSAGE(0x1208,param_1,param_2,0,0x366);
    iVar4 = iVar1;
    CLIENTTOSCREEN(0x1208,&param_1,unaff_SS);
    iVar3 = iVar1;
    GETWINDOWLONG(0x1208,0xfff0);
    if ((extraout_DX & 0x4000) == 0) break;
    unaff_CS = 0x1208;
    iVar1 = GETPARENT(0x1208,iVar1,iVar3,iVar4,iVar5,iVar6);
    if ((iVar1 == 0) || (lVar2 != 0)) break;
  }
  if (lVar2 == 0) {
    lVar2 = -1;
  }
  return lVar2;
}


