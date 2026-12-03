
/* ==== FUN_1008_418c @ 1008:418c ==== 
 * signature: undefined __stdcall16far FUN_1008_418c(undefined4 * param_1, int param_2, undefined2 param_3)
 * body: 1008:418c-1008:41e7
 */

void __stdcall16far FUN_1008_418c(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  
  if (DAT_1010_15d0 == 0) {
    uVar4 = 10;
    uVar3 = *(undefined2 *)(param_2 + 4);
    uVar2 = LSTRLEN(unaff_CS,*(undefined2 *)(param_2 + 2));
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)(0x1190,param_1,0,0,*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4),
                       uVar2,uVar3,uVar4);
  }
  else {
    STARTDOC(unaff_CS,param_2,param_3);
  }
  return;
}


