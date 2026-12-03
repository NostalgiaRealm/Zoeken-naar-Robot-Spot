
/* ==== FUN_1010_7096 @ 1010:7096 ==== 
 * signature: undefined __stdcall16far FUN_1010_7096(undefined2 * param_1, int param_2)
 * body: 1010:7096-1010:7155
 */

void __stdcall16far FUN_1010_7096(undefined2 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 local_e;
  
  if (param_2 != 0 || param_1 != (undefined2 *)0x0) {
    FUN_1018_af02(param_1,param_2);
    local_e = (undefined2 *)CONCAT22(param_2,param_1 + 0xf2);
    FUN_1000_3d0a(param_1 + 0xf2,param_2);
    *local_e = 0xb2a8;
    param_1[0xf3] = 0x1010;
    iVar2 = 5;
    puVar1 = (undefined2 *)CONCAT11((char)((uint)param_1 >> 8) + '\x02',(char)param_1);
    do {
      FUN_1000_3d0a(puVar1,param_2);
      *puVar1 = 0xb2a8;
      puVar1[1] = 0x1010;
      puVar1 = puVar1 + 0xe;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    param_1[0x37b] = 0x1a74;
    param_1[0x37c] = 0x1010;
    param_1[0x37b] = 0x1a60;
    param_1[0x37c] = 0x1010;
    param_1[0x37d] = 0;
    param_1[0x37b] = 0x7082;
    param_1[0x37c] = 0x1010;
    *param_1 = 0xb318;
    param_1[1] = 0x1010;
  }
  return;
}


