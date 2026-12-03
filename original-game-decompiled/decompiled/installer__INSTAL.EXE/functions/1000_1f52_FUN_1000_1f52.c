
/* ==== FUN_1000_1f52 @ 1000:1f52 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1f52(uint param_1, int param_2, uint * param_3, undefined2 param_4, uint * param_5)
 * body: 1000:1f52-1000:2082
 */

undefined2 __cdecl16near
FUN_1000_1f52(uint param_1,int param_2,uint *param_3,undefined2 param_4,uint *param_5)

{
  bool bVar1;
  uint uVar2;
  undefined2 unaff_CS;
  undefined4 local_c;
  undefined4 local_8;
  
  bVar1 = false;
  uVar2 = *param_5;
  local_8 = (uint *)CONCAT22(((int)uVar2 >> 0xf) + param_2 + (uint)CARRY2(uVar2,param_1),
                             (uint *)(uVar2 + param_1));
  local_c = (uint *)CONCAT22(param_4,param_3);
  while( true ) {
    uVar2 = *local_8 & 0xff;
    if ((((uVar2 == 0) || (uVar2 == 0x3e)) || (uVar2 == 0x3c)) ||
       (((uVar2 == 0x3d || (uVar2 == 0x23)) || (uVar2 == 0x2c)))) break;
    *local_c = *local_8;
    *(char *)((int)(uint *)local_c + 1) = *(char *)((int)(uint *)local_8 + 1);
    local_8 = (uint *)ANSINEXT(unaff_CS,(uint *)local_8);
    unaff_CS = 0x10b8;
    local_c = (uint *)ANSINEXT(0x10b8,(uint *)local_c);
    bVar1 = true;
  }
  *local_c = 0;
  *param_5 = (int)(uint *)local_8 - param_1;
  if ((char)*local_8 == '\0') {
    return 1;
  }
  if (!bVar1) {
    *local_c = *local_8;
    *(char *)((int)(uint *)local_c + 1) = *(char *)((int)(uint *)local_8 + 1);
    local_c = (uint *)ANSINEXT(unaff_CS,(uint *)local_c);
    uVar2 = ANSINEXT(0x10b8,(uint *)local_8);
    local_8 = (uint *)(ulong)uVar2;
    *local_c = 0;
  }
  *param_5 = (int)(uint *)local_8 - param_1;
  return 0;
}


