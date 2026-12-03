
/* ==== FUN_1010_80b4 @ 1010:80b4 ==== 
 * signature: undefined4 * __stdcall16far FUN_1010_80b4(int param_1, undefined2 param_2, int param_3, undefined2 * param_4, int param_5, undefined4 * param_6, undefined2 param_7)
 * body: 1010:80b4-1010:811a;1010:8129-1010:847a;1010:8487-1010:86ea
 */

undefined4 * __stdcall16far
FUN_1010_80b4(int param_1,undefined2 param_2,int param_3,undefined2 *param_4,int param_5,
             undefined4 *param_6,undefined2 param_7)

{
  int iVar1;
  int unaff_SS;
  char local_d6 [100];
  char local_72 [100];
  int local_e [3];
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1008_6864((char *)CONCAT22(unaff_SS,local_72),"");
  iVar1 = *(int *)(param_1 + 0x80);
  local_4 = param_2;
  *param_4 = 0;
  FUN_1000_1be8((int *)(param_1 + 0x5e),param_2,(char *)0x732,0x1010);
  switch(*(undefined2 *)(param_1 + 0x82)) {
  case 0x9ca4:
    if (param_3 == 0) {
      _WSPRINTF(0x1010,local_72);
      *param_4 = 3;
    }
    else {
      _WSPRINTF(0x1010,local_72);
    }
    *(undefined2 *)(param_1 + 0x66) = 0x9cb3;
    break;
  case 0x9ca5:
    if (param_3 == 0) {
      _WSPRINTF(0x1010,local_72);
      *param_4 = 3;
    }
    else {
      _WSPRINTF(0x1010,local_72);
    }
    *(undefined2 *)(param_1 + 0x66) = 0x9cb5;
    break;
  case 0x9ca6:
    if ((*(byte *)(iVar1 * 0x5c + param_1 + 0xb4) & 2) == 0) {
      local_8 = 4;
    }
    else {
      local_8 = param_5 % 5;
    }
    if ((((local_8 == 0) || (local_8 == 1)) || (local_8 == 2)) || ((local_8 == 3 || (local_8 == 4)))
       ) goto LAB_1010_86b9;
    goto switchD_1010_8476_default;
  case 0x9ca7:
    if (param_3 < 2) {
      _WSPRINTF(0x1010,local_72);
      FUN_1000_46e6((int *)(param_1 + 0x5e),param_2,0x9cba);
      _WSPRINTF(0x1000,local_d6);
      FUN_1000_1be8((int *)(param_1 + 0x5e),param_2,local_d6,unaff_SS);
    }
    else {
      _WSPRINTF(0x1010,local_72);
    }
    *(undefined2 *)(param_1 + 0x66) = 0x9cb9;
    break;
  case 0x9ca8:
    if (param_3 == 0) {
      _WSPRINTF(0x1010,local_72);
      *param_4 = 3;
    }
    else {
      _WSPRINTF(0x1010,local_72);
    }
    *(undefined2 *)(param_1 + 0x66) = 0x9cbb;
    break;
  case 0x9ca9:
    if (param_3 == 0) {
      _WSPRINTF(0x1010,local_72);
      *param_4 = 2;
    }
    else {
      _WSPRINTF(0x1010,local_72);
    }
    *(undefined2 *)(param_1 + 0x66) = 0x9cbd;
    break;
  case 0x9caa:
    switch(*(undefined2 *)(param_1 + 0x80)) {
    case 0:
      _WSPRINTF(0x1010,local_72);
      break;
    case 1:
      if (*(int *)(param_1 + 0x4a) != 0) goto LAB_1010_86b9;
LAB_1010_84c6:
      _WSPRINTF(0x1010,local_72);
      break;
    case 2:
      if (param_3 == 0) {
        _WSPRINTF(0x1010,local_72);
        *param_4 = 3;
      }
      else {
        _WSPRINTF(0x1010,local_72);
      }
      break;
    case 3:
      FUN_1010_9224(param_1,param_2,-*(int *)(param_1 + 0x48),*(undefined2 *)(param_1 + 0x46),
                    (undefined4 *)local_e,unaff_SS);
      if (*(int *)(param_1 + 0x44) == 1) {
        local_6 = 0xb01c;
      }
      else {
        local_6 = 0xb020;
      }
      if (param_3 != 0) goto LAB_1010_85ec;
LAB_1010_864c:
      local_4 = 0x1010;
      _WSPRINTF(0x1010,local_72);
      *param_4 = 3;
      goto LAB_1010_8677;
    case 4:
      FUN_1010_9224(param_1,param_2,-*(int *)(param_1 + 0x48),*(undefined2 *)(param_1 + 0x46),
                    (undefined4 *)local_e,unaff_SS);
      if (*(int *)(param_1 + 0x44) == 0) {
        local_6 = 0xb046;
      }
      else {
        local_6 = 0xb04a;
      }
      if (param_3 == 0) goto LAB_1010_864c;
LAB_1010_85ec:
      local_4 = 0x1010;
      _WSPRINTF(0x1010,local_72);
LAB_1010_8677:
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_e));
      break;
    case 5:
      if (*(int *)(param_1 + 0x4a) == 0) goto LAB_1010_84c6;
LAB_1010_86b9:
      _WSPRINTF(0x1010,local_72);
    }
switchD_1010_8476_default:
    *(undefined2 *)(param_1 + 0x66) = 0x9cb7;
  }
  FUN_1000_1b00(param_6,param_7,local_72,unaff_SS);
  return (undefined4 *)CONCAT22(param_7,param_6);
}


