
/* ==== FUN_1000_1830 @ 1000:1830 ==== 
 * signature: undefined1 * __stdcall16near FUN_1000_1830(uint param_1, undefined2 param_2, undefined2 param_3, undefined1 * param_4)
 * body: 1000:1830-1000:18a6;1000:18a8-1000:18f2;1000:18f4-1000:198e;1000:1990-1000:19b8;1000:19ba-1000:19f2
 */

undefined1 * FUN_1000_1830(uint param_1,undefined2 param_2,undefined2 param_3,undefined1 *param_4)

{
  char *pcVar1;
  byte *pbVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte local_ac;
  char local_ab;
  char local_aa;
  byte local_a9;
  byte local_a8 [32];
  char local_88 [32];
  char local_68 [32];
  char local_48 [32];
  char local_28 [33];
  byte local_7;
  byte *local_6;
  
  LSTRCPY(unaff_CS,0x99bf,(undefined2 *)&DAT_1048_1048,&local_ac);
  do {
    FUN_1000_19f4(param_1,CONCAT22(param_3,param_2),(char *)CONCAT22(unaff_SS,&local_ac),local_28,
                  unaff_SS);
    FUN_1000_1b00(param_1,CONCAT22(param_3,param_2),(char *)CONCAT22(unaff_SS,&local_ac),
                  (char *)CONCAT22(unaff_SS,local_48));
    FUN_1000_1e74();
    FUN_1000_1ce4();
    if ((param_1 & 2) == 0) {
      LSTRCPY();
    }
    else {
      *param_4 = 0;
    }
    if (((local_ac == 100) && (local_ab == 'd')) && (local_aa == 'd')) {
      if (local_a9 == 100) {
        pbVar2 = local_a8;
      }
      else {
        pbVar2 = &local_a9;
      }
      local_6 = pbVar2;
      if (*pbVar2 != 0) {
        while ((*pbVar2 != 0x4d && (*pbVar2 != 100))) {
          if ((*pbVar2 == 0x79) || (pbVar2 = pbVar2 + 1, *pbVar2 == 0)) break;
        }
      }
LAB_1000_190b:
      local_7 = *pbVar2;
    }
    else {
      if (local_ac == 0x27) {
        pbVar2 = &local_ac;
        while ((*pbVar2 != 0x4d && (*pbVar2 != 100))) {
          if ((*pbVar2 == 0x79) || (pbVar2 = pbVar2 + 1, *pbVar2 == 0)) break;
        }
        goto LAB_1000_190b;
      }
      local_7 = local_ac;
    }
    if (local_7 == 0x79) {
      LSTRCAT();
      LSTRCAT(0x1590,local_48,unaff_SS,(undefined1 *)param_4);
      pcVar1 = local_88;
      goto LAB_1000_19e1;
    }
    if (local_7 < 0x7a) {
      if (local_7 == 0x4d) {
        LSTRCAT();
        pcVar1 = local_88;
        goto LAB_1000_19a9;
      }
      if (local_7 == 100) {
        LSTRCAT();
        pcVar1 = local_48;
LAB_1000_19a9:
        LSTRCAT(0x1590,pcVar1,unaff_SS,(undefined1 *)param_4);
        pcVar1 = local_68;
LAB_1000_19e1:
        LSTRCAT(0x1590,pcVar1,unaff_SS);
        return param_4;
      }
    }
    LSTRCPY();
  } while( true );
}


