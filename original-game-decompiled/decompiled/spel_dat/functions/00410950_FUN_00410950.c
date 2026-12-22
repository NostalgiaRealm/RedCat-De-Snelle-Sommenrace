
/* ==== FUN_00410950 @ 00410950 ==== 
 * signature: undefined8 __fastcall FUN_00410950(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 00410950-00410a29
 */

undefined8 __fastcall FUN_00410950(undefined4 param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  int local_20;
  int local_1c;
  float local_c;
  float local_8;
  float local_4;
  
  local_20 = 100000;
  local_1c = -1;
  piVar3 = &DAT_004c9f70;
  do {
    if (*piVar3 != param_3) {
      pfVar1 = (float *)(*(int *)(param_3 * 0xc4 + 0x24 + DAT_00509728) * 0x50 + 8 + DAT_0050b3e0);
      local_c = *pfVar1;
      local_8 = pfVar1[1];
      local_4 = pfVar1[2];
      iVar2 = FUN_00468330(*(int *)(param_3 * 0xc4 + 0x1c + DAT_00509728),
                           *(int *)(DAT_00509728 + 0x1c + *piVar3 * 0xc4));
      uVar4 = FUN_00405eb0(*piVar3,&local_c);
      param_2 = (int)((ulonglong)uVar4 >> 0x20);
      if ((((int)uVar4 != 0) && (iVar2 < local_20)) && (param_4 < iVar2)) {
        param_2 = *piVar3;
        local_20 = iVar2;
        local_1c = param_2;
      }
    }
    piVar3 = (int *)((int)piVar3 + 0xe1);
  } while ((int)piVar3 < 0x4ca213);
  return CONCAT44(param_2,local_1c);
}


