
/* ==== FUN_1000_3bae @ 1000:3bae ==== 
 * signature: int __stdcall16far FUN_1000_3bae(int * param_1, byte * param_2, undefined2 param_3)
 * body: 1000:3bae-1000:3c63
 */

int __stdcall16far FUN_1000_3bae(int *param_1,byte *param_2,undefined2 param_3)

{
  int iVar1;
  byte *pbVar2;
  int in_DX;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_1048_973c == 0) {
    pbVar2 = FUN_1008_a06c((byte *)CONCAT22(((int *)param_1)[1],(byte *)*param_1),
                           (byte *)CONCAT22(param_3,param_2));
    if (in_DX != 0 || pbVar2 != (byte *)0x0) {
      return (int)pbVar2 - *param_1;
    }
  }
  else {
    pbVar4 = (byte *)CONCAT22(((int *)param_1)[1],(byte *)*param_1);
    while( true ) {
      pbVar3 = (byte *)CONCAT22(param_3,param_2);
      if (*pbVar4 == 0) break;
      while( true ) {
        if (*pbVar3 == 0) break;
        if ((*pbVar3 == *pbVar4) &&
           ((iVar1 = FUN_1000_6354(*pbVar4), iVar1 == 0 ||
            (((byte *)pbVar3)[1] == ((byte *)pbVar4)[1])))) {
          return (int)(byte *)pbVar4 - *param_1;
        }
        pbVar3 = (byte *)ANSINEXT();
      }
      pbVar4 = (byte *)ANSINEXT();
    }
  }
  return -1;
}


