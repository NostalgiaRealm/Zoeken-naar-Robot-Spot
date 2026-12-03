
/* ==== FUN_1010_da48 @ 1010:da48 ==== 
 * signature: undefined __stdcall16far FUN_1010_da48(undefined4 * param_1, undefined2 param_2, undefined2 param_3, uint param_4)
 * body: 1010:da48-1010:da62;1010:da64-1010:db16;1010:db18-1010:db48;1010:db4a-1010:db5a;1010:db5c-1010:db6c
 */

void __stdcall16far
FUN_1010_da48(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if (*(int *)(puVar4 + 0x5d) != 0) {
    *(undefined2 *)((int)puVar4 + 0x176) = 1;
    return;
  }
  if (param_4 == 0x28) {
    iVar3 = *(int *)((int)puVar4 + 0x14e);
  }
  else {
    if (0x28 < param_4) {
LAB_1010_da84:
      FUN_1000_3ecc(puVar4,uVar5);
      return;
    }
    cVar2 = (char)param_4;
    if (cVar2 == '\r') {
      FUN_1010_c4ce(param_1);
      return;
    }
    if (cVar2 == '%') {
      if (*(int *)((int)puVar4 + 0x14e) < 2) {
        return;
      }
      iVar3 = *(int *)((int)puVar4 + 0x14e) + -1;
    }
    else {
      if (cVar2 == '&') {
        if (*(int *)((int)puVar4 + 0x70e) < 1) {
          return;
        }
        if ((((((*(int *)((int)puVar4 + 0x146) == 0) && (*(int *)(puVar4 + 0x52) == 0)) &&
              (*(int *)((int)puVar4 + 0x14a) == 0)) &&
             ((*(int *)((int)puVar4 + 0x152) == 0 && (*(int *)(puVar4 + 0x55) == 0)))) &&
            ((*(int *)((int)puVar4 + 0x156) == 0 &&
             ((*(int *)(puVar4 + 0x57) == 0 && (*(int *)(puVar4 + 0x5a) == 0)))))) &&
           ((*(int *)((int)puVar4 + 0x15e) == 0 &&
            ((*(int *)(puVar4 + 0x59) == 0 && (*(int *)(puVar4 + 0x5b) == 0)))))) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          return;
        }
        *(undefined2 *)(puVar4 + 0x5b) = *(undefined2 *)((int)puVar4 + 0x70e);
        *(undefined2 *)((int)puVar4 + 0x16e) = *(undefined2 *)((int)puVar4 + 0x70e);
        *(undefined2 *)((int)puVar4 + 0x172) = 0;
        *(undefined2 *)(puVar4 + 0x5c) = 0;
        *(undefined2 *)((int)puVar4 + 0x70e) = 0;
        return;
      }
      if (cVar2 != '\'') goto LAB_1010_da84;
      if (4 < *(int *)((int)puVar4 + 0x14e)) {
        return;
      }
      iVar3 = *(int *)((int)puVar4 + 0x14e) + 1;
    }
  }
  FUN_1010_9eea(param_1,iVar3);
  return;
}


