
/* ==== FUN_1010_7818 @ 1010:7818 ==== 
 * signature: int * __stdcall16far FUN_1010_7818(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1010:7818-1010:7897
 */

int * __stdcall16far FUN_1010_7818(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int *piVar6;
  int local_10;
  undefined4 local_a;
  undefined4 local_6;
  
  piVar2 = (int *)(param_1 + 0x14a);
  puVar3 = (undefined2 *)(param_3 + 0x92);
  local_6 = (undefined2 *)CONCAT22(param_4,(undefined2 *)(param_3 + 0x6a));
  local_a = (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x122));
  local_10 = 10;
  do {
    uVar4 = (undefined2)((ulong)local_6 >> 0x10);
    uVar1 = ((undefined2 *)local_6)[1];
    uVar5 = (undefined2)((ulong)local_a >> 0x10);
    *local_a = *local_6;
    ((undefined2 *)local_a)[1] = uVar1;
    piVar6 = FUN_1000_385e(piVar2,param_2,puVar3,param_4);
    piVar2 = piVar2 + 4;
    puVar3 = puVar3 + 4;
    local_6 = (undefined2 *)CONCAT22(uVar4,(undefined2 *)local_6 + 2);
    local_a = (undefined2 *)CONCAT22(uVar5,(undefined2 *)local_a + 2);
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return piVar6;
}


