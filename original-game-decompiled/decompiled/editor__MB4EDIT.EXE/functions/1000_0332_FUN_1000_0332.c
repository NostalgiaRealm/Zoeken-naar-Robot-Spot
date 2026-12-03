
/* ==== FUN_1000_0332 @ 1000:0332 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_0332(int param_1, undefined2 param_2)
 * body: 1000:0332-1000:0463
 */

undefined2 __stdcall16far FUN_1000_0332(int param_1,undefined2 param_2)

{
  bool bVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  bVar1 = FUN_1000_7528((undefined4 *)(param_1 + 0x5a),param_2,0xe801,0x8200,0x5000,param_1,param_2)
  ;
  if ((CONCAT11(extraout_AH,bVar1) != 0) &&
     (iVar2 = FUN_1000_7586(CONCAT22(param_2,param_1 + 0x5a),4,(int *)0x10000135), iVar2 != 0)) {
    iVar2 = param_1 + 0x5a;
    FUN_1000_b98c(CONCAT22(param_2,iVar2),(undefined2 *)CONCAT22(unaff_SS,&local_8),
                  (undefined2 *)CONCAT22(unaff_SS,&local_6),
                  (undefined2 *)CONCAT22(unaff_SS,&local_4),3);
    FUN_1000_b9cc(CONCAT22(param_2,iVar2),0,0,local_4,3);
    FUN_1000_b98c(CONCAT22(param_2,iVar2),(undefined2 *)CONCAT22(unaff_SS,&local_8),
                  (undefined2 *)CONCAT22(unaff_SS,&local_6),
                  (undefined2 *)CONCAT22(unaff_SS,&local_4),2);
    FUN_1000_b9cc(CONCAT22(param_2,iVar2),0,0,local_4,2);
    FUN_1000_b98c(CONCAT22(param_2,iVar2),(undefined2 *)CONCAT22(unaff_SS,&local_8),
                  (undefined2 *)CONCAT22(unaff_SS,&local_6),
                  (undefined2 *)CONCAT22(unaff_SS,&local_4),1);
    FUN_1000_b9cc(CONCAT22(param_2,iVar2),0,0,local_4,1);
    FUN_1000_b98c(CONCAT22(param_2,iVar2),(undefined2 *)CONCAT22(unaff_SS,&local_8),
                  (undefined2 *)CONCAT22(unaff_SS,&local_6),
                  (undefined2 *)CONCAT22(unaff_SS,&local_4),0);
    FUN_1000_b9cc(CONCAT22(param_2,iVar2),0,0x800,local_4,0);
    uVar3 = *(undefined2 *)(param_1 + 0x6e);
    SHOWWINDOW(0x1000,1);
    UPDATEWINDOW(0x1208,*(undefined2 *)(param_1 + 0x6e),uVar3);
    return 1;
  }
  return 0;
}


