
/* ==== FUN_1000_01ae @ 1000:01ae ==== 
 * signature: undefined2 __stdcall16far FUN_1000_01ae(int param_1, undefined2 param_2)
 * body: 1000:01ae-1000:02df
 */

undefined2 __stdcall16far FUN_1000_01ae(int param_1,undefined2 param_2)

{
  bool bVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  bVar1 = FUN_1000_6748((undefined4 *)(param_1 + 0x5e),param_2,0xe801,0x8200,0x5000,param_1,param_2)
  ;
  if ((CONCAT11(extraout_AH,bVar1) != 0) &&
     (iVar2 = FUN_1000_67a6(CONCAT22(param_2,param_1 + 0x5e),4,(int *)&UNK_1000_003c), iVar2 != 0))
  {
    iVar2 = param_1 + 0x5e;
    FUN_1000_a014(CONCAT22(param_2,iVar2),(undefined2 *)CONCAT22(unaff_SS,&local_8),
                  (undefined2 *)CONCAT22(unaff_SS,&local_6),
                  (undefined2 *)CONCAT22(unaff_SS,&local_4),3);
    FUN_1000_a054(CONCAT22(param_2,iVar2),0,0,local_4,3);
    FUN_1000_a014(CONCAT22(param_2,iVar2),(undefined2 *)CONCAT22(unaff_SS,&local_8),
                  (undefined2 *)CONCAT22(unaff_SS,&local_6),
                  (undefined2 *)CONCAT22(unaff_SS,&local_4),2);
    FUN_1000_a054(CONCAT22(param_2,iVar2),0,0,local_4,2);
    FUN_1000_a014(CONCAT22(param_2,iVar2),(undefined2 *)CONCAT22(unaff_SS,&local_8),
                  (undefined2 *)CONCAT22(unaff_SS,&local_6),
                  (undefined2 *)CONCAT22(unaff_SS,&local_4),1);
    FUN_1000_a054(CONCAT22(param_2,iVar2),0,0,local_4,1);
    FUN_1000_a014(CONCAT22(param_2,iVar2),(undefined2 *)CONCAT22(unaff_SS,&local_8),
                  (undefined2 *)CONCAT22(unaff_SS,&local_6),
                  (undefined2 *)CONCAT22(unaff_SS,&local_4),0);
    FUN_1000_a054(CONCAT22(param_2,iVar2),0,0x800,local_4,0);
    uVar3 = *(undefined2 *)(param_1 + 0x72);
    SHOWWINDOW(0x1000,1);
    UPDATEWINDOW(0x1190,*(undefined2 *)(param_1 + 0x72),uVar3);
    return 1;
  }
  return 0;
}


