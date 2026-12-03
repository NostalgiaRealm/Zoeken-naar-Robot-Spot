
/* ==== FUN_1008_050c @ 1008:050c ==== 
 * signature: undefined __stdcall16far FUN_1008_050c(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:050c-1008:054d
 */

void __stdcall16far
FUN_1008_050c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  
  if (DAT_1018_16a8 == 0) {
    ESCAPE(unaff_CS,0,0,param_3,param_4,0,9);
  }
  else {
    SETABORTPROC(unaff_CS,param_3,param_4);
  }
  return;
}


