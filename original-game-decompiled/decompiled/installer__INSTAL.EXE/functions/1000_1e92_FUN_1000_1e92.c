
/* ==== FUN_1000_1e92 @ 1000:1e92 ==== 
 * signature: ulong __cdecl16near FUN_1000_1e92(uint param_1, int param_2, uint * param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:1e92-1000:1f51
 */

ulong __cdecl16near
FUN_1000_1e92(uint param_1,int param_2,uint *param_3,undefined2 param_4,undefined2 param_5)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_6c;
  undefined1 local_6a;
  uint local_68 [50];
  int local_4;
  
  local_4 = FUN_1000_1f52(param_1,param_2,local_68,unaff_SS,param_3);
  if (local_4 == 0) {
    uVar1 = thunk_FUN_1000_5a38((byte *)local_68);
    local_4 = FUN_1000_1f52(param_1,param_2,local_68,unaff_SS,param_3);
    if (local_4 == 0) {
      local_4 = FUN_1000_1f52(param_1,param_2,local_68,unaff_SS,param_3);
      if (local_4 == 0) {
        uVar2 = thunk_FUN_1000_5a38((byte *)local_68);
        local_4 = FUN_1000_1f52(param_1,param_2,local_68,unaff_SS,param_3);
        if (local_4 == 0) {
          local_4 = FUN_1000_1f52(param_1,param_2,local_68,unaff_SS,param_3);
          uVar3 = thunk_FUN_1000_5a38((byte *)local_68);
          local_6a = (undefined1)uVar1;
          local_6c = (undefined1)uVar2;
          return (ulong)CONCAT12((char)uVar3,CONCAT11(local_6c,local_6a));
        }
      }
    }
  }
  return CONCAT22(param_5,param_4);
}


