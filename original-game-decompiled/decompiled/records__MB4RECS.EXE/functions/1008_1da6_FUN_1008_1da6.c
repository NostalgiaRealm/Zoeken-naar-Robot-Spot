
/* ==== FUN_1008_1da6 @ 1008:1da6 ==== 
 * signature: undefined __stdcall16far FUN_1008_1da6(undefined2 param_1, int param_2)
 * body: 1008:1da6-1008:1e06
 */

void __stdcall16far FUN_1008_1da6(undefined2 param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int in_DX;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  
  iVar7 = 0x7803;
  uVar5 = 0x1010;
  iVar4 = 0x450;
  uVar6 = param_1;
  iVar2 = param_2;
  puVar1 = (undefined2 *)FUN_1008_9db6(0x12);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = FUN_1008_1d64(puVar1,in_DX);
  }
  iVar2 = FUN_1008_1e08(CONCAT22(param_2,param_1),puVar3,iVar4,uVar5,uVar6,iVar2,iVar7);
  if (iVar2 == 0) {
    FUN_1000_adae(0xffff,0,0xf109);
    FUN_1008_9da4((undefined2 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  }
  return;
}


