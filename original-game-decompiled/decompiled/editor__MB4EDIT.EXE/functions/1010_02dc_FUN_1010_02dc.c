
/* ==== FUN_1010_02dc @ 1010:02dc ==== 
 * signature: undefined2 __stdcall16far FUN_1010_02dc(undefined4 * param_1, undefined2 param_2)
 * body: 1010:02dc-1010:043e
 */

undefined2 __stdcall16far FUN_1010_02dc(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 uVar5;
  int in_DX;
  undefined2 unaff_SS;
  char local_424 [260];
  char local_320 [256];
  char local_220 [256];
  char local_120 [256];
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 *local_1a;
  undefined2 local_12;
  undefined2 local_10;
  char local_e [8];
  undefined4 local_6;
  
  FUN_1008_7100((char *)CONCAT22(*(undefined2 *)((int)param_1 + 0x2e),*(char **)(param_1 + 0xb)),
                (char *)CONCAT22(unaff_SS,local_e),(char *)CONCAT22(unaff_SS,local_320),
                (char *)CONCAT22(unaff_SS,local_220),(char *)CONCAT22(unaff_SS,local_120));
  FUN_1008_72c2((char *)CONCAT22(unaff_SS,local_424),(char *)CONCAT22(unaff_SS,local_e),
                (char *)CONCAT22(unaff_SS,local_320),(char *)0x72a,0x1010,".HLP");
  uVar2 = FUN_1008_6bba((char *)CONCAT22(unaff_SS,local_424));
  *(undefined2 *)(param_1 + 0xc) = uVar2;
  *(int *)((int)param_1 + 0x32) = in_DX;
  puVar3 = (undefined2 *)FUN_1008_67c4(0x48);
  if (in_DX == 0 && puVar3 == (undefined2 *)0x0) {
    local_6 = (undefined2 *)0x0;
  }
  else {
    local_6 = FUN_1008_289c(puVar3,in_DX,0x5c,0x1018,0x1c,0x1018,0xde,0x1018,2);
  }
  FUN_1000_c740((int)param_1,param_2,(undefined2 *)local_6,(int)((ulong)local_6 >> 0x10));
  local_12 = 2;
  local_10 = 2;
  local_20 = 0;
  local_1e = 0x732;
  local_1c = 0x1010;
  local_1a = &local_12;
  uVar2 = 0x1010;
  uVar4 = LOADMODULE();
  *(uint *)((int)param_1 + 0xae) = uVar4;
  if (uVar4 < 0x20) {
    FUN_1000_ca84();
    uVar2 = 0;
    *(undefined2 *)((int)param_1 + 0xae) = 0;
  }
  else {
    FUN_1000_cd08((int)param_1,param_2);
    FUN_1000_8012((int)param_1,param_2);
    FUN_1000_8086((undefined4 *)CONCAT22(param_2,param_1));
    if (*(char *)param_1[6] == '\0') {
      uVar5 = 0x758;
      local_6._2_2_ = 0x1010;
    }
    else {
      uVar5 = *(undefined2 *)(param_1 + 6);
      local_6._2_2_ = *(undefined2 *)((int)param_1 + 0x1a);
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    (*(code *)*puVar1)(0x1000,param_1,param_2,uVar5,local_6._2_2_,uVar2);
    uVar2 = 1;
  }
  return uVar2;
}


