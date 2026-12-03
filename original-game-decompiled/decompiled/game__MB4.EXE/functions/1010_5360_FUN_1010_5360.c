
/* ==== FUN_1010_5360 @ 1010:5360 ==== 
 * signature: undefined __stdcall16far FUN_1010_5360(int param_1, undefined2 param_2)
 * body: 1010:5360-1010:5e99
 */

void __stdcall16far FUN_1010_5360(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 *puStack_42;
  undefined1 local_22 [20];
  undefined1 *local_e [4];
  undefined1 *local_6;
  
  FUN_1000_3698((undefined4 *)local_e,unaff_SS,(int *)(param_1 + 0xf4),param_2);
  iVar1 = LSTRCMP();
  if (iVar1 != 0) {
    _WSPRINTF();
    puStack_42 = (undefined1 *)0x1578;
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    puStack_42 = (undefined1 *)*(undefined2 *)(param_1 + 0xee);
    WRITEPRIVATEPROFILESTRING();
    local_6 = (undefined1 *)&puStack_42;
    FUN_1000_37a6((undefined4 *)&puStack_42,unaff_SS,(char *)0x9410,0x1010);
    FUN_1010_64ee(CONCAT22(param_2,param_1));
    puStack_42 = (undefined1 *)*(undefined2 *)(param_1 + 0xfc);
    WRITEPRIVATEPROFILESTRING();
    puStack_42 = local_22;
    _WSPRINTF();
    puStack_42 = (undefined1 *)0x942c;
    WRITEPRIVATEPROFILESTRING();
    puStack_42 = (undefined1 *)0x95f8;
    _WSPRINTF();
    puStack_42 = local_e[0];
    WRITEPRIVATEPROFILESTRING();
    puStack_42 = (undefined1 *)*(undefined2 *)(param_1 + 0x108);
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    WRITEPRIVATEPROFILESTRING();
    WRITEPRIVATEPROFILESTRING();
    WRITEPRIVATEPROFILESTRING();
    WRITEPRIVATEPROFILESTRING();
    WRITEPRIVATEPROFILESTRING();
    WRITEPRIVATEPROFILESTRING();
    WRITEPRIVATEPROFILESTRING();
    WRITEPRIVATEPROFILESTRING();
    WRITEPRIVATEPROFILESTRING();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    local_6 = &stack0xff3a;
    FUN_1000_37a6((undefined4 *)&stack0xff3a,unaff_SS,(char *)0x959c,0x1010);
    FUN_1010_61ba(param_1,param_2);
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING();
    WRITEPRIVATEPROFILESTRING();
    _WSPRINTF();
    WRITEPRIVATEPROFILESTRING(0x1578,*(undefined2 *)(param_1 + 0xec));
    local_6 = &stack0xff2c;
    FUN_1000_37a6((undefined4 *)&stack0xff2c,unaff_SS,(char *)0x95dc,0x1010);
    FUN_1010_61ba(param_1,param_2);
    _WSPRINTF(0x1010);
    WRITEPRIVATEPROFILESTRING
              (0x1578,*(undefined2 *)(param_1 + 0xec),*(undefined2 *)(param_1 + 0xee),local_22);
  }
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_e));
  return;
}


