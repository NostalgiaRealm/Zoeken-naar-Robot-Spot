
/* ==== FUN_1008_244a @ 1008:244a ==== 
 * signature: undefined2 __stdcall16far FUN_1008_244a(undefined4 * param_1, undefined2 param_2, int * param_3, char * param_4, int param_5)
 * body: 1008:244a-1008:254d
 */

undefined2 __stdcall16far
FUN_1008_244a(undefined4 *param_1,undefined2 param_2,int *param_3,char *param_4,int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int *piVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 local_1a [2];
  int local_12;
  undefined2 local_10;
  int local_e;
  long local_a;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  ((int *)param_3)[1] = 0;
  *param_3 = 0;
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  local_a = (*(code *)*puVar1)();
  do {
    if (local_a == 0) {
      FUN_1000_19d4(&local_12,unaff_SS);
      puVar1 = (undefined2 *)((int)*param_1 + 0x40);
      iVar2 = (*(code *)*puVar1)(0,param_1,param_2,4,&local_12);
      uVar7 = (undefined1)((uint)unaff_SS >> 8);
      if ((iVar2 != 0) && (local_e != 0)) {
        cVar6 = '.';
        piVar5 = (int *)FUN_1000_1b00(local_1a,unaff_SS,param_4,param_5);
        iVar2 = FUN_1000_6946(piVar5,cVar6);
        FUN_1000_1a90((int *)CONCAT13(uVar7,CONCAT12((char)unaff_SS,local_1a)));
        if (-1 < iVar2) {
          iVar2 = LSTRCMPI(0x1000,local_12,local_10,param_4 + iVar2);
          if (iVar2 == 0) {
            FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_12));
            return 4;
          }
        }
      }
      FUN_1000_1a90((int *)CONCAT13(uVar7,CONCAT12((char)unaff_SS,&local_12)));
      return 3;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    uVar4 = (*(code *)*puVar1)(unaff_CS,param_1,param_2,&local_a);
    local_4 = (int)((ulong)uVar4 >> 0x10);
    iVar2 = LSTRCMP(unaff_CS,param_4,param_5,*(undefined2 *)((int)uVar4 + 0x1c));
    unaff_CS = 0x1208;
  } while (iVar2 != 0);
  *param_3 = (int)uVar4;
  ((int *)param_3)[1] = local_4;
  return 5;
}


