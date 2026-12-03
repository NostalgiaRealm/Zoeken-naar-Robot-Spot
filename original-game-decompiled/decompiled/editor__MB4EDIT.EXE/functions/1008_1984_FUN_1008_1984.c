
/* ==== FUN_1008_1984 @ 1008:1984 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_1984(undefined4 * param_1, int param_2, char * param_3, int param_4)
 * body: 1008:1984-1008:1b40
 */

undefined2 __stdcall16far FUN_1008_1984(undefined4 *param_1,int param_2,char *param_3,int param_4)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 local_2c;
  undefined2 local_2a;
  uint local_28;
  undefined1 local_22 [10];
  int local_18 [2];
  int local_14;
  int local_10;
  undefined2 local_e;
  int local_c;
  undefined4 local_8;
  uint local_4;
  
  FUN_1000_1b00((undefined4 *)&local_10,unaff_SS,param_3,param_4);
  if (local_c == 0) {
    local_8 = (undefined4 *)
              CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x26),
                       *(undefined4 **)((undefined4 *)param_1 + 9));
    FUN_1000_1bb8(&local_10,unaff_SS,(undefined2 *)((undefined4 *)param_1 + 7),param_1._2_2_);
    if ((param_2 != 0) && (local_c == 0)) {
      FUN_1000_1bb8(&local_10,unaff_SS,(undefined2 *)((undefined4 *)param_1 + 5),param_1._2_2_);
      if (8 < local_c) {
        FUN_1000_1e44((undefined4 *)CONCAT22(unaff_SS,&local_10),8);
      }
      local_4 = FUN_1000_1f08((int *)CONCAT22(unaff_SS,&local_10),(byte *)0xc9e6,0x1010);
      if (local_4 != 0xffff) {
        FUN_1000_1e44((undefined4 *)CONCAT22(unaff_SS,&local_10),local_4);
      }
      FUN_1000_19d4(local_18,unaff_SS);
      puVar1 = (undefined2 *)((int)*local_8 + 0x40);
      iVar3 = (*(code *)*puVar1)(0x1000,(undefined4 *)local_8,(int)((ulong)local_8 >> 0x10),4,
                                 local_18);
      if ((iVar3 != 0) && (local_14 != 0)) {
        FUN_1000_67be(&local_10,unaff_SS,local_18,unaff_SS);
      }
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_18));
    }
    bVar2 = FUN_1000_d298(CONCAT22(DAT_1018_0514,DAT_1018_0512),(undefined4 *)local_8,local_8._2_2_,
                          0,0x804,0,(-(uint)(param_2 == 0) & 3) - 0xfff,&local_10,unaff_SS);
    if (CONCAT11(extraout_AH,bVar2) != 0) goto LAB_1008_1a94;
  }
  else {
LAB_1008_1a94:
    FUN_1000_4bdc();
    puVar1 = (undefined2 *)((int)*param_1 + 0x50);
    iVar3 = (*(code *)*puVar1)(0x1000,param_1,local_10,local_e);
    if (iVar3 != 0) {
      if (param_2 != 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0x34);
        (*(code *)*puVar1)(0x1000,param_1,1,local_10,local_e);
      }
      FUN_1000_4bee();
      local_4 = 1;
      goto LAB_1008_1b2c;
    }
    if (param_4 == 0 && param_3 == (char *)0x0) {
      FUN_1000_5cd2(&local_2c);
      iVar3 = CATCH(0x1000,local_22);
      if (iVar3 == 0) {
        FUN_1000_18f4();
      }
      else {
        local_8 = (undefined4 *)CONCAT22(local_2a,(undefined4 *)local_8);
        local_4 = local_28;
      }
      FUN_1000_5cf6();
    }
    FUN_1000_4bee();
  }
  local_4 = 0;
LAB_1008_1b2c:
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_10));
  return local_4;
}


