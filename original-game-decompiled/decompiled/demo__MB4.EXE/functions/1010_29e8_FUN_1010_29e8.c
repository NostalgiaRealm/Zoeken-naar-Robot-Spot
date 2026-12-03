
/* ==== FUN_1010_29e8 @ 1010:29e8 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_29e8(undefined4 * param_1, undefined2 * param_2, undefined2 param_3)
 * body: 1010:29e8-1010:2c84;1010:2c86-1010:2d5d
 */

undefined2 __stdcall16far FUN_1010_29e8(undefined4 *param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 local_62;
  char local_5a [64];
  int local_1a [4];
  int local_12 [4];
  int local_a [4];
  
  uVar2 = FUN_1008_918a((int *)0x0);
  FUN_1008_a4fe(uVar2);
  uVar2 = DAT_1048_8072;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x5a) = DAT_1048_8070;
  *(undefined2 *)((undefined4 *)param_1 + 0x17) = uVar2;
  iVar3 = WAVEOUTGETNUMDEVS((undefined2 *)&DAT_1048_1008);
  *(uint *)((int)(undefined4 *)param_1 + 0x20a) = (uint)(iVar3 != 0);
  uVar2 = FUN_1010_0fbe(CONCAT22(*(undefined2 *)((undefined4 *)param_1 + 0x17),
                                 *(undefined2 *)((int)(undefined4 *)param_1 + 0x5a)));
  *(undefined2 *)((undefined4 *)param_1 + 0x2e) = uVar2;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0xba) = uVar2;
  *(undefined2 *)((undefined4 *)param_1 + 0x2f) = 1;
  puVar5 = FUN_1008_2390(CONCAT22(*(undefined2 *)((undefined4 *)param_1 + 0x17),
                                  *(undefined2 *)((int)(undefined4 *)param_1 + 0x5a)),0x1944,0x1010,
                         0x6a74,0x1010,0x1966,0x1010,(undefined4 *)local_a,unaff_SS);
  FUN_1000_385e((int *)((undefined4 *)param_1 + 0x37),param_1._2_2_,
                (undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  puVar5 = FUN_1008_2390(CONCAT22(*(undefined2 *)((undefined4 *)param_1 + 0x17),
                                  *(undefined2 *)((int)(undefined4 *)param_1 + 0x5a)),0x1944,0x1010,
                         0x1954,0x1010,0x1966,0x1010,(undefined4 *)local_a,unaff_SS);
  FUN_1000_385e((int *)((undefined4 *)param_1 + 0x39),param_1._2_2_,
                (undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  puVar5 = FUN_1000_3994((char *)0x6a86,0x1010,
                         (int *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0x37),
                         (undefined4 *)local_a,unaff_SS);
  FUN_1000_385e((int *)((undefined4 *)param_1 + 0x3b),param_1._2_2_,
                (undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  puVar5 = FUN_1008_2390(CONCAT22(*(undefined2 *)((undefined4 *)param_1 + 0x17),
                                  *(undefined2 *)((int)(undefined4 *)param_1 + 0x5a)),0x1944,0x1010,
                         0x6a8e,0x1010,0x1966,0x1010,(undefined4 *)local_a,unaff_SS);
  FUN_1000_385e((int *)((undefined4 *)param_1 + 0x3d),param_1._2_2_,
                (undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  FUN_1010_2d5e(param_1);
  *(undefined2 *)((undefined4 *)param_1 + 0x2d) = 0x9c66;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0xb6) = 0x9c6b;
  FUN_1000_6276((int *)((int)(undefined4 *)param_1 + 0x1b2),param_1._2_2_,0x9d1e);
  *(undefined2 *)((undefined4 *)param_1 + 0x83) = 0xffff;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x20e) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x84) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x212) = 1;
  FUN_1000_388e((int *)((undefined4 *)param_1 + 0x85),param_1._2_2_,(char *)0x1944,0x1010);
  *(undefined2 *)((undefined4 *)param_1 + 0x87) = 0;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x21e) = 0;
  iVar3 = FUN_1000_ae3e((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
  if ((iVar3 != -1) && (iVar3 = FUN_1000_0438((int)(undefined4 *)param_1,param_1._2_2_), iVar3 != 0)
     ) {
    puVar4 = (undefined4 *)param_1 + 0x25;
    local_62 = (undefined4 *)CONCAT22(param_1._2_2_,puVar4);
    FUN_1020_4228((undefined4 *)CONCAT22(param_1._2_2_,puVar4),(undefined4 *)param_1,param_1._2_2_);
    FUN_1008_0ea6((int)(undefined4 *)param_1 + 0x5e,param_1._2_2_,(int *)CONCAT22(unaff_SS,local_12)
                  ,0);
    puVar1 = (undefined2 *)((int)*local_62 + 0x30);
    iVar3 = (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,puVar4,param_1._2_2_,0,0,1,
                               (int)(undefined4 *)param_1 + 0x5e,param_1._2_2_,local_12);
    if (iVar3 != 0) {
      uVar2 = *(undefined2 *)((undefined4 *)param_1 + 0x2a);
      SHOWWINDOW((undefined2 *)&DAT_1048_1008,1);
      UPDATEWINDOW(0x1590,*(undefined2 *)((undefined4 *)param_1 + 0x2a),uVar2);
      FUN_1000_367a(local_12,unaff_SS);
      FUN_1000_367a(local_1a,unaff_SS);
      if (*(int *)((int)(undefined4 *)param_1 + 0x106) == -0x6356) {
        uVar2 = 0x9cac;
      }
      else {
        uVar2 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x106);
      }
      FUN_1000_6276(local_12,unaff_SS,uVar2);
      FUN_1000_6276(local_1a,unaff_SS,*(undefined2 *)((undefined4 *)param_1 + 0x41));
      FUN_1010_4206(param_1,(int *)CONCAT22(unaff_SS,local_12),1);
      FUN_1010_4206(param_1,(int *)CONCAT22(unaff_SS,local_1a),2);
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_1a));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
      _WSPRINTF(0x1000,local_5a);
      FUN_1010_4206(param_1,(int *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0x3d),3);
      iVar3 = 4;
      piVar6 = (int *)FUN_1000_37a6((undefined4 *)local_a,unaff_SS,local_5a,unaff_SS);
      FUN_1010_4206(param_1,piVar6,iVar3);
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
      Ordinal_9(0x1000,1,*(undefined2 *)((undefined4 *)param_1 + 5));
      return 0;
    }
  }
  return 0xffff;
}


