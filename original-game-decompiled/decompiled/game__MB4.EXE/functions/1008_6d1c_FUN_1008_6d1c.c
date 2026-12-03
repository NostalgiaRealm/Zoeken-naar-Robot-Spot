
/* ==== FUN_1008_6d1c @ 1008:6d1c ==== 
 * signature: uint __cdecl16far FUN_1008_6d1c(uint param_1, int * param_2)
 * body: 1008:6d1c-1008:6e15
 */

uint __cdecl16far FUN_1008_6d1c(uint param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_BP;
  uint uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  piVar1 = param_2;
  uVar6 = unaff_BP + 1;
  bVar2 = *(byte *)(param_2 + 5);
  if (((bVar2 & 0x82) != 0) && ((bVar2 & 0x40) == 0)) {
    param_2[2] = 0;
    if ((bVar2 & 1) != 0) {
      if ((bVar2 & 0x10) == 0) goto LAB_1008_6d9d;
      *param_2 = param_2[3];
      bVar2 = bVar2 & 0xfe;
    }
    *(byte *)(param_2 + 5) = bVar2 & 0xef | 2;
    uVar5 = (uint)*(byte *)((int)param_2 + 0xb);
    if (((bVar2 & 8) == 0) &&
       (((bVar2 & 4) != 0 ||
        (((*(byte *)(param_2 + 0x78) & 1) == 0 &&
         (((DAT_1048_8516 != 0 &&
           (((param_2 == (int *)0x85dc || (param_2 == (int *)0x85e8)) &&
            ((*(byte *)(uVar5 + 0x80fe) & 0x40) != 0)))) ||
          (FUN_1008_6e4e(param_2), (*(byte *)(piVar1 + 5) & 8) == 0)))))))) {
      uVar3 = FUN_1008_816c(unaff_CS,uVar5,(char *)CONCAT22(unaff_SS,&param_1),1);
      uVar6 = 1;
    }
    else {
      iVar4 = *piVar1 - piVar1[3];
      *piVar1 = piVar1[3] + 1;
      piVar1[2] = piVar1[0x79] + -1;
      if (iVar4 == 0) {
        uVar3 = 0;
        uVar6 = 0;
        if ((*(byte *)(uVar5 + 0x80fe) & 0x20) != 0) {
          FUN_1008_7f20(unaff_CS,uVar5,0,0,2);
          uVar3 = 0;
          uVar6 = 0;
        }
      }
      else {
        uVar3 = FUN_1008_816c(unaff_CS,uVar5,(char *)CONCAT22(piVar1[4],(char *)piVar1[3]),iVar4);
      }
      **(undefined1 **)(piVar1 + 3) = (char)param_1;
    }
    if (uVar3 == uVar6) {
      return param_1 & 0xff;
    }
  }
LAB_1008_6d9d:
  *(byte *)(piVar1 + 5) = *(byte *)(piVar1 + 5) | 0x20;
  return 0xffff;
}


