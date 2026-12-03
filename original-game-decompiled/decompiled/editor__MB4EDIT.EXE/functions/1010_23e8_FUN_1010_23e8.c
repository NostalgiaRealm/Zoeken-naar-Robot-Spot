
/* ==== FUN_1010_23e8 @ 1010:23e8 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_23e8(undefined4 * param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1010:23e8-1010:25c8
 */

undefined2 __stdcall16far
FUN_1010_23e8(undefined4 *param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_16 [8];
  int local_e [5];
  undefined2 local_4;
  
  iVar1 = FUN_1008_2d5e(param_1,param_2,(undefined4 *)CONCAT22(param_4,param_3));
  if (iVar1 != -1) {
    uVar2 = CREATEFONT(0x1008,0x344e,0x1010,0x22,0,0,0,0,0,0,0,700,0,0,0);
    FUN_1008_0eba((int)param_1 + 0xbea,param_2,uVar2);
    GETCLIENTRECT(0x1008,local_16,unaff_SS);
    iVar1 = FUN_1000_a5c4((undefined4 *)((int)param_1 + 0x36),param_2,40000,(int)param_1,param_2,
                          local_e,unaff_SS,0x101,0x5040);
    if (iVar1 != 0) {
      if (param_2 == 0 && param_1 == (undefined4 *)0xf416) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined2 *)((int)param_1 + 0xbee);
      }
      SENDMESSAGE(0x1000,0,0,uVar3,0x30);
      FUN_1000_0574();
      iVar1 = FUN_1000_a5c4((undefined4 *)((int)param_1 + 0x52),param_2,0x9c41,(int)param_1,param_2,
                            local_e,unaff_SS,0x101,0x5040);
      if (iVar1 != 0) {
        if (param_2 == 0 && param_1 == (undefined4 *)0xf416) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined2 *)((int)param_1 + 0xbee);
        }
        SENDMESSAGE(0x1000,0,0,uVar3,0x30);
        FUN_1000_05de((int)param_1,param_2);
        FUN_1000_46e6((int *)((int)param_1 + 0xbd2),param_2,0x9d0f);
        FUN_1000_46e6((int *)((int)param_1 + 0xbda),param_2,0x9d10);
        FUN_1000_46e6((int *)((int)param_1 + 0xbe2),param_2,0x9d11);
        uVar2 = GETDC(0x1000,*(undefined2 *)(param_1 + 5));
        uVar4 = FUN_1008_0336(uVar2);
        local_4 = (undefined2)((ulong)uVar4 >> 0x10);
        iVar1 = (int)uVar4;
        uVar3 = *(undefined2 *)(param_1 + 5);
        uVar2 = GETPARENT(0x1008,uVar3,uVar4);
        uVar5 = FUN_1000_226c(uVar2);
        uVar4 = FUN_1010_0b5a((int)uVar5,(int)((ulong)uVar5 >> 0x10),uVar3,(int)uVar4);
        uVar3 = local_4;
        *(int *)(param_1 + 0x2fc) = (int)uVar4;
        *(undefined2 *)((int)param_1 + 0xbf2) = (int)((ulong)uVar4 >> 0x10);
        uVar2 = GETPARENT(0x1010,*(undefined2 *)(param_1 + 5),iVar1,local_4);
        uVar4 = FUN_1000_226c(uVar2);
        uVar4 = FUN_1010_0bb0((int)uVar4,(int)((ulong)uVar4 >> 0x10));
        *(int *)(param_1 + 0x2fd) = (int)uVar4;
        *(undefined2 *)((int)param_1 + 0xbf6) = (int)((ulong)uVar4 >> 0x10);
        RELEASEDC(0x1010,*(undefined2 *)(iVar1 + 4));
        *(undefined2 *)(param_1 + 0x2fe) = 1;
        return 0;
      }
    }
  }
  return 0xffff;
}


