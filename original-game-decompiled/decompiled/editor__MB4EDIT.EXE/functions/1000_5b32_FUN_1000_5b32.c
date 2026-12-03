
/* ==== FUN_1000_5b32 @ 1000:5b32 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_5b32(uint param_1, uint param_2, undefined2 * param_3)
 * body: 1000:5b32-1000:5b80
 */

undefined2 * __stdcall16far FUN_1000_5b32(uint param_1,uint param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_2 * (ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)FUN_1008_67c4((int)((ulong)param_2 * (ulong)param_1) + 8);
  puVar2[2] = param_2;
  puVar2[3] = 0;
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  uVar1 = ((undefined2 *)param_3)[1];
  *puVar2 = *param_3;
  puVar2[1] = uVar1;
  *param_3 = puVar2;
  ((undefined2 *)param_3)[1] = uVar3;
  return (undefined2 *)CONCAT22(uVar3,puVar2);
}


