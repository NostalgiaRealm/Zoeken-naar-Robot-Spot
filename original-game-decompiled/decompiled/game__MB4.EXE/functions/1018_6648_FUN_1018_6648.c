
/* ==== FUN_1018_6648 @ 1018:6648 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_6648(undefined4 param_1, int * param_2, undefined2 param_3, int * param_4, undefined4 param_5)
 * body: 1018:6648-1018:66ac;1018:66ae-1018:66c8;1018:66ca-1018:6722;1018:6724-1018:67c2;1018:67c4-1018:6844
 */

undefined2 __stdcall16far
FUN_1018_6648(undefined4 param_1,int *param_2,undefined2 param_3,int *param_4,long param_5)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined2 uVar6;
  undefined4 uVar5;
  undefined2 uVar7;
  char local_8a [110];
  undefined1 local_1c [2];
  int local_1a;
  undefined2 local_18;
  int *local_e;
  int local_c;
  int local_a;
  undefined2 *puStack_8;
  undefined2 local_6;
  int local_4;
  
  if (*(int *)((int)param_1 + 0x7fa) == 0) {
    if ((*(int *)((int)param_1 + 0x7ec) != 0) && (*(int *)((int)param_1 + 0x7fa) == 0)) {
      iVar3 = *param_4;
      local_c = 1;
      local_e = (int *)0x1072;
      do {
        if (((*(int *)((int)param_1 + 0x7ec) >> ((byte)local_c & 0x1f) & 1U) != 0) &&
           (local_4 = *local_e, local_4 != 0)) {
          uVar4 = (undefined2)((ulong)param_4 >> 0x10);
          piVar2 = (int *)param_4;
          if (iVar3 < piVar2[2]) {
            local_a = *(int *)*(undefined4 *)(local_4 * 0x44 + 0x5226) * 0x10;
            puStack_8 = (undefined2 *)&DAT_1048_1038;
            GETOBJECT(unaff_CS,local_1c,unaff_SS,0xe);
            if (local_1a + iVar3 <= piVar2[2]) {
              if (param_5 == 0) {
                local_6 = 0;
              }
              else {
                local_6 = *(undefined2 *)((int)param_5 + 4);
              }
              uVar7 = local_6;
              uVar1 = CREATECOMPATIBLEDC();
              uVar6 = uVar1;
              local_4 = SELECTOBJECT(0x1578,*(undefined2 *)(local_a + 10));
              uVar5 = CONCAT22(uVar6,local_6);
              BITBLT(0x1578,0x20,0xcc,0,0,uVar1,local_18,local_1a,piVar2[1],iVar3);
              uVar4 = uVar1;
              SELECTOBJECT(0x1578,local_4);
              DELETEDC(0x1578,uVar1,uVar4,uVar5,uVar7);
            }
            unaff_CS = 0x1578;
            iVar3 = iVar3 + ((int)(local_1a * 5 + (local_1a * 5 >> 0xf & 3U)) >> 2);
          }
        }
        local_c = local_c + 1;
        local_e = local_e + 10;
      } while (local_e < (int *)0x10c2);
    }
    return 0;
  }
  FUN_1000_367a(&local_a,unaff_SS);
  iVar3 = LSTRCMP(0x1000,0x1952,0x1010,*(undefined2 *)((int)param_1 + 0x7fc));
  if (iVar3 == 0) {
    if (*(int *)((int)param_1 + 0x164) == 0) {
      FUN_1000_6264(param_2,param_3,0x9d4e);
    }
    else {
      FUN_1000_6264(&local_a,unaff_SS,0x9d53);
      _WSPRINTF(0x1000,local_8a);
      FUN_1000_388e(param_2,param_3,local_8a,unaff_SS);
    }
  }
  else {
    FUN_1000_385e(param_2,param_3,(undefined2 *)((int)param_1 + 0x7fc),param_1._2_2_);
  }
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_a));
  return 1;
}


