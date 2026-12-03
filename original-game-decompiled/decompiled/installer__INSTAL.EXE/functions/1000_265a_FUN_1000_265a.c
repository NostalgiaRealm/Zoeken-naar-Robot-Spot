
/* ==== FUN_1000_265a @ 1000:265a ==== 
 * signature: undefined2 __cdecl16near FUN_1000_265a(int * param_1, undefined2 * param_2, undefined2 * param_3)
 * body: 1000:265a-1000:26f7
 */

undefined2 __cdecl16near FUN_1000_265a(int *param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  byte local_52 [20];
  undefined1 local_3e [60];
  
  iVar2 = FUN_1000_37c4();
  if (iVar2 != 0) {
    iVar2 = FUN_1000_3abe(CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c));
    *param_1 = iVar2;
    if (iVar2 == 9) {
      return 1;
    }
    iVar2 = FUN_1000_39d0((undefined2 *)0x0,local_3e,unaff_SS,5);
    if (((iVar2 != 0) && (*param_1 != 8)) &&
       (iVar2 = FUN_1000_39d0((undefined2 *)0x0,local_52,unaff_SS,5), iVar2 != 0)) {
      uVar3 = thunk_FUN_1000_5a38(local_52);
      *param_3 = (int)uVar3;
      uVar1 = DAT_1008_0e3a;
      *param_2 = DAT_1008_0e38;
      ((undefined2 *)param_2)[1] = uVar1;
      return 1;
    }
  }
  return 0;
}


