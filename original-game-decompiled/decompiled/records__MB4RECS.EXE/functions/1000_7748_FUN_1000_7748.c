
/* ==== FUN_1000_7748 @ 1000:7748 ==== 
 * signature: bool __stdcall16far FUN_1000_7748(int param_1, undefined2 param_2, undefined2 * param_3, uint param_4)
 * body: 1000:7748-1000:7788
 */

bool __stdcall16far FUN_1000_7748(int param_1,undefined2 param_2,undefined2 *param_3,uint param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 *puVar3;
  uint local_8 [3];
  
  puVar3 = FUN_1000_76d2(param_1,param_2,(uint *)CONCAT22(unaff_SS,local_8),param_4);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  if (puVar3 != (undefined2 *)0x0) {
    uVar1 = ((undefined2 *)puVar3)[5];
    *param_3 = ((undefined2 *)puVar3)[4];
    ((undefined2 *)param_3)[1] = uVar1;
  }
  return puVar3 != (undefined2 *)0x0;
}


