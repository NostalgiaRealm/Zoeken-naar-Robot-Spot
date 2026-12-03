
/* ==== FUN_1010_46ca @ 1010:46ca ==== 
 * signature: bool __stdcall16far FUN_1010_46ca(undefined4 * param_1, int param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1010:46ca-1010:475a
 */

bool __stdcall16far
FUN_1010_46ca(undefined4 *param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined1 extraout_AH;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar2 + 0x2e) = *(undefined2 *)(param_2 + 0x4a);
  *(undefined2 *)(puVar2 + 0xc) = *(undefined2 *)(param_2 + 0x4c);
  *(undefined2 *)((int)puVar2 + 0x32) = *(undefined2 *)(param_2 + 0x4e);
  *(undefined2 *)(puVar2 + 0xd) = *(undefined2 *)(param_2 + 0x50);
  *(undefined2 *)((int)puVar2 + 0x3a) = 2;
  *(undefined2 *)(puVar2 + 0xf) = 99;
  *(undefined2 *)((int)puVar2 + 0x3e) = 4;
  *(undefined2 *)(puVar2 + 0x10) = 99;
  bVar1 = FUN_1000_40de(puVar2,uVar3,param_4,param_5,0x67,0);
  bVar1 = CONCAT11(extraout_AH,bVar1) != 0;
  if (bVar1) {
    FUN_1010_393c((int)puVar2,uVar3,2);
    FUN_1000_37b6(puVar2,uVar3,0);
  }
  return bVar1;
}


