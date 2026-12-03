
/* ==== FUN_1000_1a14 @ 1000:1a14 ==== 
 * signature: undefined __cdecl16near FUN_1000_1a14(void)
 * body: 1000:1a14-1000:1b81
 */

void __cdecl16near FUN_1000_1a14(void)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar4;
  int *local_132;
  undefined2 local_130;
  char *local_12a;
  char local_126 [146];
  char local_94 [146];
  
  if (*DAT_1008_0e86 == '\0') {
    LSTRCPY(unaff_CS,DAT_1008_0e42,DAT_1008_0e44,local_94);
    FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_94));
    LSTRCAT(0x10b8,0x91e,0x1008,local_94);
  }
  else {
    LSTRCPY(unaff_CS,(char *)DAT_1008_0e86,(int)((ulong)DAT_1008_0e86 >> 0x10),local_94);
  }
  DAT_1008_0e7c = 0;
  piVar4 = FUN_1000_32ca(0);
  if (piVar4 == (int *)0x0) {
    return;
  }
  piVar1 = (int *)FUN_1000_5018(local_94,(byte *)0x928);
  if (piVar1 == (int *)0x0) {
    LSTRCPY();
    FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_94));
    LSTRCAT(0x10b8,0x92a,0x1008,local_94);
    piVar1 = (int *)FUN_1000_5018(local_94,(byte *)0x936);
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  while (pcVar3 = FUN_1000_508e(local_126,0x91,piVar1), pcVar3 != (char *)0x0) {
    _local_12a = (char *)CONCAT22(unaff_SS,local_126);
    while (*_local_12a != '\0') {
      if ((*_local_12a == '\n') || (*_local_12a == '\r')) {
        *_local_12a = '\0';
      }
      _local_12a = (char *)ANSINEXT(0x10b8,local_12a);
    }
    iVar2 = LSTRCMP();
    if (iVar2 == 0) {
      LSTRCPY(0x10b8,0x939,0x1008,local_126);
    }
    FUN_1000_3064((char *)CONCAT22(unaff_SS,local_126),piVar4);
  }
  FUN_1000_4f0e(piVar1);
  local_130 = (undefined2)((ulong)piVar4 >> 0x10);
  local_132 = (int *)piVar4;
  FUN_1000_1b84(local_132,local_130);
  return;
}


