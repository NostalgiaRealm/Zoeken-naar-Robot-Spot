
/* ==== FUN_1010_430a @ 1010:430a ==== 
 * signature: bool __stdcall16far FUN_1010_430a(undefined4 * param_1, int param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1010:430a-1010:43d6
 */

bool __stdcall16far
FUN_1010_430a(undefined4 *param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined1 extraout_AH;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  *(uint *)((int)puVar2 + 0x2a) = (uint)((*(byte *)(param_2 + 0x48) & 2) != 0);
  *(undefined2 *)((int)puVar2 + 0x2e) = *(undefined2 *)(param_2 + 0x3c);
  *(undefined2 *)(puVar2 + 0xc) = *(undefined2 *)(param_2 + 0x3e);
  *(undefined2 *)((int)puVar2 + 0x32) = *(undefined2 *)(param_2 + 0x40);
  *(undefined2 *)(puVar2 + 0xd) = *(undefined2 *)(param_2 + 0x42);
  *(undefined2 *)((int)puVar2 + 0x36) = *(undefined2 *)(param_2 + 0x44);
  *(undefined2 *)(puVar2 + 0xe) = *(undefined2 *)(param_2 + 0x46);
  *(undefined2 *)((int)puVar2 + 0x3a) = 0;
  *(undefined2 *)(puVar2 + 0xf) = 0x2649;
  *(undefined2 *)((int)puVar2 + 0x3e) = 1;
  *(undefined2 *)(puVar2 + 0x10) = 99;
  *(undefined2 *)((int)puVar2 + 0x42) = 0;
  *(undefined2 *)(puVar2 + 0x11) = 99;
  bVar1 = FUN_1000_40de(puVar2,uVar3,param_4,param_5,0x66,0);
  bVar1 = CONCAT11(extraout_AH,bVar1) != 0;
  if (bVar1) {
    FUN_1010_393c((int)puVar2,uVar3,3);
    FUN_1000_37b6(puVar2,uVar3,0);
  }
  return bVar1;
}


