
/* ==== FUN_1000_0148 @ 1000:0148 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_0148(undefined2 * param_1)
 * body: 1000:0148-1000:01eb
 */

undefined2 FUN_1000_0148(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_20 [11];
  char *local_a;
  undefined2 local_8;
  int local_6;
  
  FUN_1000_cde2(CONCAT22(DAT_1018_0514,DAT_1018_0512),0,0,0x122,unaff_CS,300,unaff_CS,
                (undefined4 *)&local_a,unaff_SS);
  if ((local_6 != 0) &&
     (iVar3 = FUN_1008_69d0(local_a,local_8,(byte *)s__u__u__d__d__d__d__d__d__d__d_1018_0036,0x1018
                           ), iVar3 == 10)) {
    local_20[0] = 0x16;
    puVar4 = local_20;
    puVar5 = (undefined2 *)param_1;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_a));
    return 1;
  }
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_a));
  return 0;
}


