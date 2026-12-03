
/* ==== FUN_1008_aab0 @ 1008:aab0 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_aab0(undefined4 * param_1, undefined2 param_2)
 * body: 1008:aab0-1008:abd0
 */

undefined2 __stdcall16far FUN_1008_aab0(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int in_DX;
  int unaff_SS;
  long lVar4;
  undefined1 local_126 [250];
  char local_2c [30];
  int local_e;
  int local_c;
  undefined2 *local_6;
  
  puVar2 = (undefined2 *)FUN_1008_9db6(0x48);
  if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
    local_6 = (undefined2 *)0x0;
  }
  else {
    local_6 = FUN_1008_67a4(puVar2,in_DX,0x9a,0x1010,0x4a,0x1010,0x80,0x1010,2);
  }
  FUN_1000_aa3e((int)param_1,param_2,(undefined2 *)local_6,(int)((ulong)local_6 >> 0x10));
  iVar3 = FUN_1008_9f2a(*(char **)(param_1 + 6),*(undefined2 *)((int)param_1 + 0x1a),
                        (byte *)s__s__s__d__d__d__u__u__d__d__d__d_1010_0016,0x1010);
  if (iVar3 == 0xf) {
    *(undefined2 *)(param_1 + 0x2f) = 0x16;
    FUN_1000_1014((int *)((int)param_1 + 0xae),param_2,local_2c,unaff_SS);
    *(int *)((int)param_1 + 0xba) = local_e + -0x638b;
    *(int *)(param_1 + 0x2e) = local_c + -0x6394;
    FUN_1000_7232((int)param_1,param_2);
    FUN_1000_72a6((undefined4 *)CONCAT22(param_2,param_1));
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    lVar4 = (*(code *)*puVar1)(0x1000,param_1,param_2,local_126);
    if (lVar4 != 0) {
      return 1;
    }
  }
  return 0;
}


