
/* ==== FUN_1018_bfa4 @ 1018:bfa4 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_bfa4(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 1018:bfa4-1018:bffd
 */

undefined2 __stdcall16far FUN_1018_bfa4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x3c);
  local_4 = (undefined2)((ulong)uVar1 >> 0x10);
  local_6 = (int)uVar1 + param_4 * 0x44;
  if (*(int *)(local_6 + 0x1e) != -1) {
    local_e = param_2 + -3;
    local_c = param_3 + -3;
    local_a = param_2 + 3;
    local_8 = param_3 + 3;
    uVar2 = ANIMOBRECTCOLLIDE(unaff_CS,&local_e,unaff_SS);
    return uVar2;
  }
  return 0;
}


