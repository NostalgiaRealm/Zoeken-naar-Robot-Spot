
/* ==== FUN_1010_759a @ 1010:759a ==== 
 * signature: undefined __stdcall16far FUN_1010_759a(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1010:759a-1010:75be;1010:75c0-1010:75e5;1010:75fa-1010:7608;1010:760a-1010:7610;1010:7612-1010:7618;1010:761a-1010:762c;1010:762e-1010:765e;1010:7660-1010:7688;1010:768a-1010:76a0
 */

void __stdcall16far FUN_1010_759a(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar4 + 0xda) = param_2;
  if ((param_3 == 0) && (*(int *)((int)puVar4 + 0x10a) != 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (*(int *)(puVar4 + 0x2d) != -0x639a) {
    FUN_1010_69c0(param_1);
    goto LAB_1010_7691;
  }
  switch(*(undefined2 *)((int)puVar4 + 0xb6)) {
  case 0x9c66:
    iVar3 = -0x6399;
    break;
  case 0x9c67:
    iVar3 = -0x6398;
    break;
  case 0x9c68:
    iVar3 = (-(uint)!bVar2 & 0xfffb) + 0x9c6e;
    break;
  case 0x9c69:
    iVar3 = -0x6396;
    break;
  case 0x9c6a:
    iVar3 = (-(uint)!bVar2 & 0xfffc) + 0x9c6b;
    break;
  case 0x9c6b:
    iVar3 = (-(uint)!bVar2 & 0xfffb) + 0x9c6c;
    break;
  case 0x9c6c:
    iVar3 = (-(uint)!bVar2 & 0xfffa) + 0x9c6d;
    break;
  case 0x9c6d:
    iVar3 = (-(uint)!bVar2 & 1) + 0x9c66;
    break;
  case 0x9c6e:
    iVar3 = (-(uint)!bVar2 & 0xfffa) + 0x9c6f;
    break;
  case 0x9c6f:
    iVar3 = -0x6397;
    break;
  default:
    *(undefined2 *)(puVar4 + 0x2d) = 0x9c6b;
    goto LAB_1010_7679;
  }
  *(int *)((int)puVar4 + 0xb6) = iVar3;
LAB_1010_7679:
  puVar4 = puVar4 + 0x31;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 2);
    *(undefined2 *)puVar1 = 0;
  }
LAB_1010_7691:
  FUN_1010_6b9e(param_1);
  return;
}


