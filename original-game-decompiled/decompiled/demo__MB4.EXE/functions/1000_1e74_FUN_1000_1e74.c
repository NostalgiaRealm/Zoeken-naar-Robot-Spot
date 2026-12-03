
/* ==== FUN_1000_1e74 @ 1000:1e74 ==== 
 * signature: undefined __stdcall16near FUN_1000_1e74(void)
 * body: 1000:1e74-1000:1f0a;1000:1f0c-1000:1f3e;1000:1f40-1000:1fda;1000:1fdc-1000:201c
 */

void FUN_1000_1e74(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *in_stack_00000008;
  undefined1 *puStack000c;
  undefined2 uStack000e;
  undefined4 local_6;
  
  iVar6 = (int)((ulong)in_stack_00000008 >> 0x10);
  pcVar4 = (char *)in_stack_00000008;
  if (((*in_stack_00000008 == 'd') && (pcVar4[1] == 'd')) && (pcVar4[2] == 'd')) {
    cVar1 = *in_stack_00000008;
    while ((cVar1 != '\0' && (((*pcVar4 == 'M' || (*pcVar4 == 'd')) || (*pcVar4 == 'y'))))) {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
  }
  if (*pcVar4 != '\0') {
    bVar2 = false;
    do {
      if (*pcVar4 == '\'') {
        bVar2 = !bVar2;
      }
      else if ((!bVar2) && (*pcVar4 == 'y')) break;
      pcVar4 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
  }
  if (*pcVar4 == '\0') {
    *_puStack000c = 0;
  }
  else {
    _WSPRINTF();
    iVar3 = LSTRLEN(0x1590,puStack000c);
    pcVar5 = puStack000c + iVar3;
    if (*pcVar4 != '\0') {
      _puStack000c = (undefined1 *)((ulong)_puStack000c & 0xffff0000);
      do {
        if (((*pcVar4 != 'M') && (*pcVar4 != 'd')) && (*pcVar4 != 'y')) break;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
    }
    local_6 = (char *)CONCAT22(iVar6,pcVar4);
    if (iVar6 != 0 || pcVar4 != (char *)0x0) {
      if (*local_6 == '\'') {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        while ((cVar1 != '\'' && (*pcVar4 != '\0'))) {
          *pcVar5 = *pcVar4;
          pcVar5 = pcVar5 + 1;
          *pcVar5 = '\0';
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar4;
        }
      }
      else {
        cVar1 = *local_6;
        while (((cVar1 != '\'' && (*pcVar4 != 'y')) &&
               ((*pcVar4 != 'M' && ((*pcVar4 != 'd' && (*pcVar4 != '\0'))))))) {
          *pcVar5 = *pcVar4;
          pcVar5 = pcVar5 + 1;
          *pcVar5 = '\0';
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar4;
        }
      }
    }
  }
  return;
}


