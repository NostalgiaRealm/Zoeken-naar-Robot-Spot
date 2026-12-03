
/* ==== FUN_1020_0abe @ 1020:0abe ==== 
 * signature: undefined2 __stdcall16far FUN_1020_0abe(int param_1, undefined2 param_2)
 * body: 1020:0abe-1020:0af8;1020:0afa-1020:0b1b
 */

undefined2 __stdcall16far FUN_1020_0abe(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar3;
  undefined1 local_e [10];
  undefined2 local_4;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    uVar2 = *(undefined2 *)(param_1 + 0x14);
    GETCLIENTRECT(unaff_CS,local_e,unaff_SS);
    uVar1 = GETSTOCKOBJECT(0x1578,4,uVar2);
    lVar3 = FUN_1008_3a94(uVar1);
    local_4 = (undefined2)((ulong)lVar3 >> 0x10);
    if (lVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined2 *)((int)lVar3 + 4);
    }
    FILLRECT(0x1008,uVar2,local_e,unaff_SS);
  }
  return 1;
}


