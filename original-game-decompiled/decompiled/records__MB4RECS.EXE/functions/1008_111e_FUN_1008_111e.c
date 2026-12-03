
/* ==== FUN_1008_111e @ 1008:111e ==== 
 * signature: undefined2 __stdcall16far FUN_1008_111e(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, int param_8)
 * body: 1008:111e-1008:11a1
 */

undefined2 __stdcall16far
FUN_1008_111e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,int param_8)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (((param_8 < 3) || (SBORROW2(param_8,3))) ||
     ((param_8 != 8 && 4 < param_8 + -3 &&
      ((param_8 + -8 < 4 ||
       ((param_8 != 0xe && 0 < param_8 + -0xd &&
        ((param_8 + -0xf < 1 ||
         ((param_8 != 0x12 && 0 < param_8 + -0x11 &&
          ((param_8 + -0x13 < 1 ||
           ((param_8 != 0x18 && 3 < param_8 + -0x14 &&
            ((param_8 + -0x19 < 1 ||
             ((param_8 != 0x20 && 5 < param_8 + -0x1a &&
              ((param_8 + -0x21 < 1 ||
               ((param_8 != 0x23 && 0 < param_8 + -0x22 &&
                ((param_8 + -0x23 < 0xdd ||
                 ((param_8 != 0x103 && 2 < param_8 + -0x100 &&
                  ((param_8 + -0x103 < 0x1fd ||
                   (((param_8 != 0x304 && 3 < param_8 + -0x300 && (param_8 != 0x1007)) &&
                    ((param_8 + -0x1008 < 1 || (1 < param_8 + -0x1009)))))))))))))))))))))))))))))))
      ))) {
    uVar1 = 0;
  }
  else {
    uVar1 = ESCAPE(unaff_CS,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar1;
}


