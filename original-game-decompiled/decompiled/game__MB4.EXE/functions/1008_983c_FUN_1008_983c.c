
/* ==== FUN_1008_983c @ 1008:983c ==== 
 * signature: int __cdecl16far FUN_1008_983c(char * param_1, uint param_2, char * param_3, int * param_4)
 * body: 1008:983c-1008:9bea;1008:9bee-1008:9cb2;1008:9cb6-1008:9ce3;1008:9ce7-1008:9cf5
 */

int __cdecl16far FUN_1008_983c(char *param_1,uint param_2,char *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int unaff_BP;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_12;
  int local_e;
  int local_c;
  uint local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1048;
  local_a = param_2;
  local_8 = DAT_1048_8474;
  local_6 = DAT_1048_8476;
LAB_1008_985a:
  while( true ) {
    if ((local_a == 0) || (*param_3 == '\0')) {
      if (local_a == 0) {
        iVar3 = 0;
      }
      else {
        *param_1 = '\0';
        iVar3 = param_2 - local_a;
      }
      return iVar3;
    }
    if (*param_3 == '%') break;
    *param_1 = *param_3;
    param_3 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
    param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
    local_a = local_a - 1;
  }
  local_12 = (byte *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
  param_3 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 2);
  bVar1 = *local_12;
  if (bVar1 != 0x7a) goto LAB_1008_9bf6;
  goto LAB_1008_9bac;
LAB_1008_9bf6:
  if (bVar1 < 0x7b) {
    if (bVar1 == 0x25) {
      *param_1 = '%';
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
      local_a = local_a - 1;
    }
    else {
      piVar4 = (int *)param_4;
      uVar5 = (undefined2)((ulong)param_4 >> 0x10);
      if (bVar1 == 0x41) {
        FUN_1008_9cf6((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                      (char *)CONCAT22(local_6,(char *)(piVar4[6] * 10 + local_8 + 0x1c)));
      }
      else if (bVar1 == 0x42) {
        FUN_1008_9cf6((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                      (char *)CONCAT22(local_6,(char *)(piVar4[4] * 10 + local_8 + 0x92)));
      }
      else if (bVar1 == 0x48) {
        FUN_1008_9d3d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2,
                      piVar4[2]);
      }
      else if (bVar1 == 0x49) {
        local_c = piVar4[2] % 0xc;
        if (local_c == 0) {
          local_c = 0xc;
        }
        FUN_1008_9d3d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2,
                      local_c);
      }
      else if (bVar1 == 0x4d) {
        FUN_1008_9d3d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2,
                      piVar4[1]);
      }
      else if (bVar1 == 0x53) {
        FUN_1008_9d3d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2,
                      *param_4);
      }
      else {
        if (bVar1 == 0x55) {
          local_e = piVar4[6];
        }
        else {
          if (bVar1 != 0x57) {
            if (bVar1 == 0x58) {
              FUN_1008_9db4((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                            param_4);
            }
            else if (bVar1 == 0x59) {
              FUN_1008_9d3d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),4
                            ,piVar4[5] % 100 + (piVar4[5] / 100 + 0x13) * 100);
            }
            else if (bVar1 == 0x5a) {
LAB_1008_9bac:
              FUN_1008_91b4();
              uVar2 = (uint)(((int *)param_4)[8] != 0);
              FUN_1008_9cf6((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                            (char *)CONCAT22(((undefined2 *)&DAT_1048_835e)[uVar2 * 2],
                                             (char *)((undefined2 *)&DAT_1048_835c)[uVar2 * 2]));
            }
            else if (bVar1 == 0x61) {
              FUN_1008_9cf6((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                            (char *)CONCAT22(local_6,(char *)(piVar4[6] * 4 + local_8)));
            }
            else if (bVar1 == 0x62) {
              FUN_1008_9cf6((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                            (char *)CONCAT22(local_6,(char *)(piVar4[4] * 4 + local_8 + 0x62)));
            }
            else if (bVar1 == 99) {
              if (local_a < 0x12) {
                local_a = 0;
              }
              else {
                FUN_1008_9e52((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1)
                              ,param_4);
                *param_1 = ' ';
                param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
                local_a = local_a - 1;
                FUN_1008_9db4((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1)
                              ,param_4);
              }
            }
            else if (bVar1 == 100) {
              FUN_1008_9d3d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2
                            ,piVar4[3]);
            }
            else if (bVar1 == 0x6a) {
              FUN_1008_9d3d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),3
                            ,piVar4[7] + 1);
            }
            else if (bVar1 == 0x6d) {
              FUN_1008_9d3d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2
                            ,piVar4[4] + 1);
            }
            else if (bVar1 == 0x70) {
              if (piVar4[2] < 0xc) {
                FUN_1008_9cf6((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                              (char *)CONCAT22(local_6,(char *)(local_8 + 0x10a)));
              }
              else {
                FUN_1008_9cf6((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                              (char *)CONCAT22(local_6,(char *)(local_8 + 0x10d)));
              }
            }
            else if (bVar1 == 0x77) {
              FUN_1008_9d3d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),1
                            ,piVar4[6]);
            }
            else if (bVar1 == 0x78) {
              FUN_1008_9e52((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                            param_4);
            }
            else if (bVar1 == 0x79) {
              FUN_1008_9d3d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2
                            ,piVar4[5] % 100);
            }
            goto LAB_1008_985a;
          }
          if (piVar4[6] == 0) {
            local_e = 6;
          }
          else {
            local_e = piVar4[6] + -1;
          }
        }
        if (piVar4[7] < local_e) {
          local_c = 0;
        }
        else {
          local_c = piVar4[7] / 7;
          if (local_e <= piVar4[7] % 7) {
            local_c = local_c + 1;
          }
        }
        FUN_1008_9d3d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2,
                      local_c);
      }
    }
  }
  goto LAB_1008_985a;
}


