
/* ==== FUN_1020_3da8 @ 1020:3da8 ==== 
 * signature: undefined4 * __stdcall16far FUN_1020_3da8(undefined4 param_1, int param_2, undefined2 * param_3, undefined2 param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1020:3da8-1020:3dd5;1020:3de4-1020:3de8;1020:3dea-1020:3e1a;1020:3e1c-1020:3e2e;1020:3e30-1020:3e56;1020:3e58-1020:3e6e;1020:3e70-1020:3ef3
 */

undefined4 * __stdcall16far
FUN_1020_3da8(undefined4 param_1,int param_2,undefined2 *param_3,undefined2 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)((int)param_1 + 0x80) * 0x5c + (int)param_1;
  switch(*(undefined2 *)((int)param_1 + 0x82)) {
  case 0x9ca4:
    *(undefined2 *)((int)param_1 + 0x44) = *(undefined2 *)(iVar1 + 0x92);
    *(undefined2 *)((int)param_1 + 0x46) = *(undefined2 *)(iVar1 + 0x96);
    uVar2 = *(undefined2 *)(iVar1 + 0x9a);
    break;
  case 0x9ca5:
    *(undefined2 *)((int)param_1 + 0x44) = *(undefined2 *)(iVar1 + 0xa0);
    *(undefined2 *)((int)param_1 + 0x46) = *(undefined2 *)(iVar1 + 0xa4);
    uVar2 = *(undefined2 *)(iVar1 + 0xa8);
    break;
  case 0x9ca6:
    *(undefined2 *)((int)param_1 + 0x44) = *(undefined2 *)(iVar1 + 0xae);
    *(undefined2 *)((int)param_1 + 0x46) = *(undefined2 *)(iVar1 + 0xb2);
    goto switchD_1020_3dd1_default;
  case 0x9ca7:
    *(undefined2 *)((int)param_1 + 0x44) = *(undefined2 *)(iVar1 + 0xb8);
    iVar1 = *(int *)(iVar1 + 0xba);
    *(int *)((int)param_1 + 0x46) = iVar1;
    if (iVar1 == 0) {
      *(undefined2 *)((int)param_1 + 0x46) = 10;
    }
    *(undefined2 *)((int)param_1 + 0x48) = 1000;
    goto switchD_1020_3dd1_default;
  case 0x9ca8:
    *(undefined2 *)((int)param_1 + 0x44) = *(undefined2 *)(iVar1 + 0xc0);
    *(undefined2 *)((int)param_1 + 0x46) = *(undefined2 *)(iVar1 + 0xc4);
    uVar2 = *(undefined2 *)(iVar1 + 200);
    break;
  case 0x9ca9:
    *(undefined2 *)((int)param_1 + 0x44) = *(undefined2 *)(iVar1 + 0xce);
    *(undefined2 *)((int)param_1 + 0x46) = *(undefined2 *)(iVar1 + 0xd2);
    uVar2 = *(undefined2 *)(iVar1 + 0xd6);
    break;
  case 0x9caa:
    *(undefined2 *)((int)param_1 + 0x4c) = 99;
    *(undefined2 *)((int)param_1 + 0x4a) = 99;
    *(undefined2 *)((int)param_1 + 0x48) = 99;
    *(undefined2 *)((int)param_1 + 0x46) = 99;
    *(undefined2 *)((int)param_1 + 0x44) = 99;
    FUN_1000_388e((int *)((int)param_1 + 0x4e),param_1._2_2_,(char *)0x68de,0x1020);
    iVar1 = *(int *)((int)param_1 + 0x80) + 1;
    if (((3 < iVar1) && (!SBORROW2(iVar1,4))) && (*(int *)((int)param_1 + 0x80) + -3 < 2)) {
      *(undefined2 *)((int)param_1 + 0x48) = 1;
    }
  default:
    goto switchD_1020_3dd1_default;
  }
  *(undefined2 *)((int)param_1 + 0x48) = uVar2;
switchD_1020_3dd1_default:
  FUN_1020_3712(param_1,param_2,(undefined2 *)CONCAT22(param_4,param_3),0,param_5,param_6);
  return (undefined4 *)CONCAT22(param_6,param_5);
}


