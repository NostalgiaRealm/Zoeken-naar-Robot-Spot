
/* ==== FUN_1008_8994 @ 1008:8994 ==== 
 * signature: int __cdecl16far FUN_1008_8994(char * param_1, int param_2)
 * body: 1008:8994-1008:8a1c;1008:8a1e-1008:8a2e
 */

int __cdecl16far FUN_1008_8994(char *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined4 local_8;
  
  local_8 = (int *)CONCAT22(DAT_1048_812e,DAT_1048_812c);
  if ((DAT_1048_812e != 0 || DAT_1048_812c != (int *)0x0) &&
     (param_2 != 0 || param_1 != (char *)0x0)) {
    uVar1 = FUN_1008_8770((char *)CONCAT22(param_2,param_1));
    while( true ) {
      uVar4 = (undefined2)((ulong)local_8 >> 0x10);
      piVar3 = (int *)local_8;
      if (piVar3[1] == 0 && *local_8 == 0) break;
      uVar2 = FUN_1008_8770((char *)CONCAT22(piVar3[1],(char *)*local_8));
      if (((uVar1 < uVar2) && (*(char *)((int)*(undefined4 *)local_8 + uVar1) == '=')) &&
         (uVar2 = FUN_1008_87b4((char *)CONCAT22(piVar3[1],(char *)*local_8),
                                (char *)CONCAT22(param_2,param_1),uVar1), uVar2 == 0)) {
        return *local_8 + uVar1 + 1;
      }
      local_8 = (int *)CONCAT22(uVar4,piVar3 + 2);
    }
  }
  return 0;
}


