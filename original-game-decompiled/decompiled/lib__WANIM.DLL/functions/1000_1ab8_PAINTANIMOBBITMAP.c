
/* ==== PAINTANIMOBBITMAP @ 1000:1ab8 ==== 
 * signature: undefined __stdcall16far PAINTANIMOBBITMAP(int param_1, int param_2, int param_3)
 * body: 1000:1ab8-1000:1be6
 */

void __stdcall16far PAINTANIMOBBITMAP(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  code *local_c;
  code *local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_e = *(int *)(param_3 + 6);
  local_10 = *(int *)(local_e + 6);
  local_a = (code *)*(undefined2 *)(local_10 + 6);
  local_4 = *(undefined2 *)(local_10 + 4);
  uVar1 = *(undefined2 *)(local_10 + 8);
  local_6 = *(undefined2 *)(param_3 + 0x10);
  local_8 = *(undefined2 *)(param_3 + 0x12);
  SELECTOBJECT(unaff_CS,*(undefined2 *)(local_e + 0xc));
  BITBLT(0x1010,0x20,0xcc,param_1,param_2,local_a,local_8,local_6,0,0);
  local_c = (code *)*(int *)(param_3 + 8);
  if (local_c != (code *)0x0) {
    SELECTOBJECT(0x1010,*(undefined2 *)(param_3 + 10));
    BITBLT(0x1010,0xc6,0x88,0,0,uVar1,local_8,local_6,0,0);
    SELECTOBJECT(0x1010,local_c);
    BITBLT(0x1010,0x86,0xee,0,0,uVar1,local_8,local_6,0,0);
  }
  local_c = (code *)*(int *)(param_3 + 0x24);
  local_a = (code *)*(int *)(param_3 + 0x26);
  if (local_a != (code *)0x0 || local_c != (code *)0x0) {
    local_18 = 0;
    local_16 = 0;
    local_14 = local_6;
    local_12 = local_8;
    (*local_c)(0x1010,*(undefined2 *)(param_3 + 0x2c),*(undefined2 *)(param_3 + 0x28),
               *(undefined2 *)(param_3 + 0x2a),&local_18);
  }
  BITBLT(0x1010,0x20,0xcc,0,0,local_4,local_8,local_6,*(int *)(local_e + 10) + param_1,
         *(int *)(local_e + 8) + param_2);
  SELECTOBJECT(0x1010,*(undefined2 *)(local_10 + 0x14));
  return;
}


