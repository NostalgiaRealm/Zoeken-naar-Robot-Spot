
/* ==== FUN_1000_45ee @ 1000:45ee ==== 
 * signature: undefined2 __stdcall16far FUN_1000_45ee(undefined4 param_1)
 * body: 1000:45ee-1000:4695
 */

undefined2 __stdcall16far FUN_1000_45ee(long param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 local_c;
  uint local_8;
  
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    if (*(int *)((uint)param_1 + 0xe) == 0) {
      FUN_1000_2ed6();
    }
    else {
      local_8 = 0;
      while( true ) {
        if (*(uint *)((uint)param_1 + 8) <= local_8) break;
        puVar4 = (undefined2 *)*(undefined2 *)((uint)param_1 + 0x1c + local_8 * 4);
        iVar5 = *(int *)((uint)param_1 + 0x1c + local_8 * 4 + 2);
        local_c = (undefined2 *)CONCAT22(iVar5,puVar4);
        while( true ) {
          if (iVar5 == 0 && (undefined2 *)local_c == (undefined2 *)0x0) break;
          puVar1 = (undefined2 *)*local_c;
          iVar2 = ((undefined2 *)local_c)[1];
          local_c = (undefined2 *)CONCAT22(iVar2,puVar1);
          FUN_1000_2e84((uint)puVar4,iVar5);
          puVar4 = puVar1;
          iVar5 = iVar2;
        }
        local_8 = local_8 + 1;
      }
      FUN_1000_2e84((uint)param_1,param_1._2_2_);
    }
    uVar3 = 1;
  }
  return uVar3;
}


