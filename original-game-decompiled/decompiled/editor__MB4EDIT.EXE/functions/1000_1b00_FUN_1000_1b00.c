
/* ==== FUN_1000_1b00 @ 1000:1b00 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_1b00(undefined4 * param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1000:1b00-1000:1b63
 */

undefined4 * __stdcall16far
FUN_1000_1b00(undefined4 *param_1,undefined2 param_2,char *param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 == 0 && param_3 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1008_68a0((char *)CONCAT22(param_4,param_3));
  }
  if (uVar1 == 0) {
    FUN_1000_1996((undefined2 *)param_1,param_2);
  }
  else {
    FUN_1000_1a20(param_1,param_2,uVar1);
    FUN_1008_6e58((undefined2 *)CONCAT22(*(undefined2 *)((int)param_1 + 2),*(undefined2 **)param_1),
                  (undefined2 *)CONCAT22(param_4,param_3),uVar1);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


