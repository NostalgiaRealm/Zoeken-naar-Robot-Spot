
/* ==== FUN_1010_01d6 @ 1010:01d6 ==== 
 * signature: undefined __stdcall16far FUN_1010_01d6(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, int param_5, int param_6, uint param_7)
 * body: 1010:01d6-1010:0273
 */

void __stdcall16far
FUN_1010_01d6(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             int param_5,int param_6,uint param_7)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 local_40c;
  int local_40a;
  undefined1 local_408 [1024];
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  uVar1 = *(uint *)((int)*param_3 + 0x20);
  local_40a = (uVar1 - param_7 & -(uint)(uVar1 < param_7)) + param_7;
  local_40c = 0x300;
  local_8 = 0;
  if (local_40a != 0) {
    puVar2 = local_408;
    local_4 = 0;
    iVar3 = 0;
    local_6 = local_40a;
    do {
      *puVar2 = *(undefined1 *)((int)*param_3 + iVar3 + 0x2a);
      puVar2[1] = *(undefined1 *)((int)*param_3 + iVar3 + 0x29);
      puVar2[2] = *(undefined1 *)((int)*param_3 + iVar3 + 0x28);
      puVar2[3] = 0;
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + 4;
      local_6 = local_6 + -1;
    } while (local_6 != 0);
  }
  uVar1 = CREATEPALETTE(unaff_CS,&local_40c);
  FUN_1008_3aec(param_5,param_6,uVar1);
  return;
}


