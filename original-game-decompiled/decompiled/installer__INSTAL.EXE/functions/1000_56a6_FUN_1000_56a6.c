
/* ==== FUN_1000_56a6 @ 1000:56a6 ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_56a6(undefined2 param_1, byte * param_2, char param_3, undefined2 * param_4)
 * body: 1000:56a6-1000:56d2;1000:56d4-1000:5716;1000:5718-1000:5720;1000:5722-1000:5726;1000:5728-1000:57cf
 */

undefined2 * __cdecl16near
FUN_1000_56a6(undefined2 param_1,byte *param_2,char param_3,undefined2 *param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined1 local_c;
  byte local_6;
  undefined1 local_4;
  
  local_6 = DAT_1008_0a82;
  bVar3 = false;
  bVar1 = *param_2;
  if (bVar1 == 0x77) {
    uVar4 = 0x301;
  }
  else {
    if (0x77 < bVar1) {
      return (undefined2 *)0x0;
    }
    if (bVar1 != 0x61) {
      if (bVar1 != 0x72) {
        return (undefined2 *)0x0;
      }
      uVar4 = 0;
      local_4 = 1;
      goto LAB_1000_56da;
    }
    uVar4 = 0x109;
  }
  local_4 = 2;
LAB_1000_56da:
  bVar2 = true;
LAB_1000_56df:
  param_2 = param_2 + 1;
  if ((*param_2 == 0) || (!bVar2)) {
    uVar4 = FUN_1000_5bb4(param_1,uVar4,param_3,0x1a4);
    if ((int)uVar4 < 0) {
      return (undefined2 *)0x0;
    }
    DAT_1008_0a80 = DAT_1008_0a80 + 1;
    *(undefined1 *)(param_4 + 3) = local_4;
    *param_4 = 0;
    param_4[2] = 0;
    local_c = (undefined1)uVar4;
    *(undefined1 *)((int)param_4 + 7) = local_c;
    *(byte *)(param_4 + 0x50) = local_6;
    param_4[1] = 0;
    param_4[0x52] = 0;
    return param_4;
  }
  bVar1 = *param_2;
  if (bVar1 == 0x74) {
    if ((uVar4 & 0xc000) == 0) {
      uVar4 = uVar4 | 0x4000;
      goto LAB_1000_56df;
    }
  }
  else {
    if (0x74 < bVar1) goto LAB_1000_5710;
    if (bVar1 == 0x2b) {
      if ((uVar4 & 2) != 0) goto LAB_1000_5710;
      uVar4 = uVar4 & 0xfffe | 2;
      local_4 = 0x80;
      goto LAB_1000_56df;
    }
    if (bVar1 == 0x62) {
      if ((uVar4 & 0xc000) == 0) {
        uVar4 = uVar4 | 0x8000;
        goto LAB_1000_56df;
      }
    }
    else {
      if (bVar1 != 99) {
        if ((bVar1 != 0x6e) || (bVar3)) goto LAB_1000_5710;
        bVar3 = true;
        local_6 = local_6 & 0xbf;
        goto LAB_1000_56df;
      }
      if (!bVar3) {
        bVar3 = true;
        local_6 = local_6 | 0x40;
        goto LAB_1000_56df;
      }
    }
  }
LAB_1000_5710:
  bVar2 = false;
  goto LAB_1000_56df;
}


