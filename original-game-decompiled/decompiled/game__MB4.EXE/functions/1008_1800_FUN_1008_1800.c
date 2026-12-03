
/* ==== FUN_1008_1800 @ 1008:1800 ==== 
 * signature: undefined2 __stdcall16near FUN_1008_1800(uint * param_1, int param_2, undefined2 param_3, byte * param_4)
 * body: 1008:1800-1008:18e6
 */

undefined2 FUN_1008_1800(uint *param_1,int param_2,undefined2 param_3,byte *param_4)

{
  char cVar1;
  byte bVar2;
  uint in_DX;
  char *pcVar3;
  undefined2 unaff_SS;
  uint local_a;
  uint local_8;
  uint local_6;
  
  pcVar3 = (char *)(param_2 + 1);
  cVar1 = *pcVar3;
  if (cVar1 == 'l') {
    pcVar3 = (char *)(param_2 + 2);
  }
  while( true ) {
    if ((*param_4 != 0x20) && (*param_4 != 9)) break;
    param_4 = (byte *)CONCAT22(param_4._2_2_,(byte *)param_4 + 1);
  }
  bVar2 = *param_4;
  if (*pcVar3 == 'd') {
    local_8 = FUN_1008_a284(param_4,(undefined2 *)CONCAT22(unaff_SS,&param_4),10);
    local_a = (int)local_8 >> 0xf;
    local_6 = in_DX;
  }
  else {
    local_8 = FUN_1008_a278(param_4,(undefined2 *)CONCAT22(unaff_SS,&param_4),10);
    local_a = 0;
    local_6 = in_DX;
  }
  if ((local_6 != 0 || local_8 != 0) || (bVar2 == 0x30)) {
    while ((*param_4 == 0x20 || (*param_4 == 9))) {
      param_4 = (byte *)CONCAT22(param_4._2_2_,(byte *)param_4 + 1);
    }
    if (*param_4 == 0) {
      if (cVar1 != 'l') {
        if (local_a != local_6) {
          return 0;
        }
        *param_1 = local_8;
      }
      else {
        *param_1 = local_8;
        ((uint *)param_1)[1] = local_6;
      }
      return 1;
    }
  }
  return 0;
}


