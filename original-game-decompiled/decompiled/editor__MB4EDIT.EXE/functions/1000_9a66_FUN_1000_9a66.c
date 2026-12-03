
/* ==== FUN_1000_9a66 @ 1000:9a66 ==== 
 * signature: undefined __stdcall16far FUN_1000_9a66(undefined4 * param_1, undefined2 param_2, uint param_3, uint param_4)
 * body: 1000:9a66-1000:9b38
 */

void __stdcall16far FUN_1000_9a66(undefined4 *param_1,undefined2 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined4 *puVar2;
  long lVar3;
  
  if (param_3 == 0xffff) {
    puVar2 = FUN_1000_3132(param_1);
    *(uint *)((undefined4 *)param_1 + 0xf) =
         -0x1ffe - (uint)(*(int *)((undefined4 *)puVar2 + 10) == 0);
    unaff_CS = 0x1208;
    SENDMESSAGE(0x1000,0,0,*(undefined2 *)((undefined4 *)param_1 + 0xf),0x362);
  }
  else if ((param_4 == 0) || ((param_3 & 0x870) != 0)) {
    *(undefined2 *)((undefined4 *)param_1 + 0xf) = 0;
  }
  else if ((param_4 < 0xf000) || (0xf1ef < param_4)) {
    if (0xfeff < param_4) {
      param_4 = 0xef1f;
    }
    *(uint *)((undefined4 *)param_1 + 0xf) = param_4;
  }
  else {
    *(uint *)((undefined4 *)param_1 + 0xf) = (param_4 + 0x1000 >> 4) + 0xef00;
  }
  if (*(int *)((undefined4 *)param_1 + 0xf) != *(int *)((int)(undefined4 *)param_1 + 0x3e)) {
    uVar1 = GETPARENT(unaff_CS,*(undefined2 *)((undefined4 *)param_1 + 5));
    lVar3 = FUN_1000_226c(uVar1);
    if (lVar3 != 0) {
      POSTMESSAGE(0x1000,0,0,0,0);
    }
  }
  return;
}


