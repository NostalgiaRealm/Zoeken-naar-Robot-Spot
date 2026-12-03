
/* ==== FUN_1000_69f2 @ 1000:69f2 ==== 
 * signature: undefined __stdcall16far FUN_1000_69f2(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:69f2-1000:6a48
 */

void __stdcall16far FUN_1000_69f2(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  
  if (*(int *)((int)param_1 + 10) == 0 && *(int *)((int)param_1 + 8) == 0) {
    FUN_1008_3ec2(param_2,param_3,*(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 0x14))
    ;
  }
  else if (*(int *)((int)param_1 + 0xe) == 0 && *(int *)((int)param_1 + 0xc) == 0) {
    MODIFYMENU(unaff_CS,param_2,param_3,*(undefined2 *)((int)param_1 + 4),0x400,
               *(undefined2 *)((int)param_1 + 6));
  }
  return;
}


