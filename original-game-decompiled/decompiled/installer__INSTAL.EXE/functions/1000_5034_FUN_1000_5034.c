
/* ==== FUN_1000_5034 @ 1000:5034 ==== 
 * signature: int __cdecl16near FUN_1000_5034(char * param_1)
 * body: 1000:5034-1000:507c;1000:507e-1000:508d
 */

int __cdecl16near FUN_1000_5034(char *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = DAT_1008_0a5a;
  if ((DAT_1008_0a5a != (int *)0x0) && (param_1 != (char *)0x0)) {
    uVar1 = FUN_1000_59e2(param_1);
    for (; *piVar3 != 0; piVar3 = piVar3 + 1) {
      uVar2 = FUN_1000_59e2((char *)*piVar3);
      if (((uVar1 < uVar2) && (((char *)*piVar3)[uVar1] == '=')) &&
         (uVar2 = FUN_1000_59fe((char *)*piVar3,param_1,uVar1), uVar2 == 0)) {
        return *piVar3 + uVar1 + 1;
      }
    }
  }
  return 0;
}


