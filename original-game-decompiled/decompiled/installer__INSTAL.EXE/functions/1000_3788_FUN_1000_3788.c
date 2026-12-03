
/* ==== FUN_1000_3788 @ 1000:3788 ==== 
 * signature: bool __stdcall16far FUN_1000_3788(undefined1 * param_1)
 * body: 1000:3788-1000:37c2
 */

bool __stdcall16far FUN_1000_3788(undefined1 *param_1)

{
  undefined2 unaff_CS;
  bool bVar1;
  
  *param_1 = 0;
  bVar1 = DAT_1008_0992 != 0;
  if (bVar1) {
    LSTRCPY(unaff_CS,DAT_1008_098e,DAT_1008_0990,(undefined1 *)param_1);
  }
  return bVar1;
}


