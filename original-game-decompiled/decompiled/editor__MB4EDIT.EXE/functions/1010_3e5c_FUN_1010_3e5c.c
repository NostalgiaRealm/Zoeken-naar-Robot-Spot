
/* ==== FUN_1010_3e5c @ 1010:3e5c ==== 
 * signature: bool __stdcall16far FUN_1010_3e5c(undefined4 * param_1, int param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1010:3e5c-1010:3f3e
 */

bool __stdcall16far
FUN_1010_3e5c(undefined4 *param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined1 extraout_AH;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  *(uint *)(puVar2 + 10) = (uint)((*(byte *)(param_2 + 0x1a) & 1) != 0);
  *(uint *)((int)puVar2 + 0x2a) = (uint)((*(byte *)(param_2 + 0x1a) & 2) != 0);
  *(undefined2 *)((int)puVar2 + 0x2e) = *(undefined2 *)(param_2 + 0xe);
  *(undefined2 *)(puVar2 + 0xc) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)((int)puVar2 + 0x32) = *(undefined2 *)(param_2 + 0x12);
  *(undefined2 *)(puVar2 + 0xd) = *(undefined2 *)(param_2 + 0x14);
  *(undefined2 *)((int)puVar2 + 0x36) = *(undefined2 *)(param_2 + 0x16);
  *(undefined2 *)(puVar2 + 0xe) = *(undefined2 *)(param_2 + 0x18);
  *(undefined2 *)((int)puVar2 + 0x3a) = 0;
  *(undefined2 *)(puVar2 + 0xf) = 0xc6;
  *(undefined2 *)((int)puVar2 + 0x3e) = 0;
  *(undefined2 *)(puVar2 + 0x10) = 99;
  *(undefined2 *)((int)puVar2 + 0x42) = 0;
  *(undefined2 *)(puVar2 + 0x11) = 99;
  bVar1 = FUN_1000_40de(puVar2,uVar3,param_4,param_5,0x6e,0);
  bVar1 = CONCAT11(extraout_AH,bVar1) != 0;
  if (bVar1) {
    FUN_1010_393c((int)puVar2,uVar3,3);
    FUN_1000_37b6(puVar2,uVar3,0);
  }
  return bVar1;
}


