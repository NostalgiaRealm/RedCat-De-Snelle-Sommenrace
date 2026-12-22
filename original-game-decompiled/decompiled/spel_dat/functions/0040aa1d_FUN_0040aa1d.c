
/* ==== FUN_0040aa1d @ 0040aa1d ==== 
 * signature: undefined __stdcall FUN_0040aa1d(float * param_1)
 * body: 0040aa1d-0040aa1f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040aa1d(float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar5 = DAT_005304e8 +
          *(int *)(DAT_00509728 + 0xc + *(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1) * 0xc4) *
          0xa9;
  iVar3 = FUN_0043cb70(*(int *)((int)&DAT_004c9f80 + (int)param_1 * 0xe1));
  fVar1 = *(float *)(&DAT_0050493c +
                    (*(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1) + iVar3 * 0x34) * 0x10) -
          *(float *)(iVar5 + 0x50);
  iVar3 = *(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1);
  iVar5 = DAT_005304e8 +
          *(int *)(DAT_00509728 + 0xc + *(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1) * 0xc4) *
          0xa9;
  iVar4 = FUN_0043cb70(*(int *)((int)&DAT_004c9f80 + (int)param_1 * 0xe1));
  fVar2 = *(float *)(&DAT_00504944 + (iVar3 + iVar4 * 0x34) * 0x10) - *(float *)(iVar5 + 0x58);
  fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  if ((_DAT_004a6afc < fVar1) && (fVar1 < 75.0)) {
    _DAT_004a6afc = 3.4028235e+38;
    *(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1) = iVar3 + 1;
    iVar3 = FUN_0043cb70(*(int *)((int)&DAT_004c9f80 + (int)param_1 * 0xe1));
    if (*(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1) == *(int *)(&DAT_00504934 + iVar3 * 0x340)) {
      *(undefined4 *)(&DAT_004c9f90 + (int)param_1 * 0xe1) = 0xffffffff;
      iVar3 = FUN_0043cb70(*(int *)((int)&DAT_004c9f80 + (int)param_1 * 0xe1));
      if ((&DAT_00504928)[iVar3 * 0xd0] == 8) {
        *(undefined4 *)((int)&DAT_004c9f74 + (int)param_1 * 0xe1) = 0xe;
      }
      else {
        *(undefined4 *)((int)&DAT_004c9f74 + (int)param_1 * 0xe1) = 3;
      }
    }
  }
  _DAT_004a6afc = fVar1;
  iVar3 = FUN_0043cb70(*(int *)((int)&DAT_004c9f80 + (int)param_1 * 0xe1));
  fStack_c = *(float *)(&DAT_0050493c +
                       (*(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1) + iVar3 * 0x34) * 0x10);
  iVar3 = FUN_0043cb70(*(int *)((int)&DAT_004c9f80 + (int)param_1 * 0xe1));
  uStack_8 = *(undefined4 *)
              (&DAT_00504940 + (*(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1) + iVar3 * 0x34) * 0x10
              );
  iVar3 = FUN_0043cb70(*(int *)((int)&DAT_004c9f80 + (int)param_1 * 0xe1));
  uStack_4 = *(undefined4 *)
              (&DAT_00504944 + (*(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1) + iVar3 * 0x34) * 0x10
              );
  iVar3 = FUN_0043cb70(*(int *)((int)&DAT_004c9f80 + (int)param_1 * 0xe1));
  if ((&DAT_00504928)[iVar3 * 0xd0] == 8) {
    iVar3 = FUN_0043cb70(*(int *)((int)&DAT_004c9f80 + (int)param_1 * 0xe1));
    if (*(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1) ==
        *(int *)(&DAT_00504934 + iVar3 * 0x340) + -1) {
      *(undefined4 *)(&DAT_004c9fa8 + (int)param_1 * 0xe1) = 0;
      *(undefined4 *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = 0;
      *(undefined4 *)(&DAT_004c9fac + (int)param_1 * 0xe1) = 0;
      *(undefined4 *)(&DAT_004c9fb4 + (int)param_1 * 0xe1) = 1;
      goto LAB_0040acae;
    }
  }
  FUN_004010c0((int)param_1,&fStack_c);
LAB_0040acae:
  FUN_004011d0(param_1,(int)&fStack_c);
  return;
}


