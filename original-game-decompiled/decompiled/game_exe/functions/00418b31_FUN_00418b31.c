
/* ==== FUN_00418b31 @ 00418b31 ==== 
 * signature: undefined __cdecl FUN_00418b31(float param_1, int param_2)
 * body: 00418b31-00418fd9
 */

void __cdecl FUN_00418b31(float param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (((int)param_1 < 0) || (6 < (int)param_1)) {
    FUN_004611f0(s__s__d____Illegal_car_type___d__00485a54);
  }
  iVar6 = param_2 * 0xb0;
  iVar5 = *(int *)(DAT_004de6c8 + 8 + iVar6);
  FUN_004177c0();
  iVar5 = iVar5 * 0xa9;
  FUN_00441bf0(param_2,*(undefined4 *)(DAT_005054c0 + 4 + iVar5),3,-local_48,local_44,local_40,0,0,0
              );
  iVar4 = FUN_00440210((void *)(DAT_004de6c8 + iVar6),*(int *)(DAT_004de6c8 + 0x6c + iVar6) + -1);
  *(undefined4 *)(DAT_005054c0 + iVar4 * 0xa9 + 0xa5) = 1;
  FUN_00441bf0(param_2,*(undefined4 *)(DAT_005054c0 + 4 + iVar5),3,local_48,local_44,local_40,0,0,0)
  ;
  iVar4 = FUN_00440210((void *)(DAT_004de6c8 + iVar6),*(int *)(DAT_004de6c8 + iVar6 + 0x6c) + -1);
  *(undefined4 *)(DAT_005054c0 + iVar4 * 0xa9 + 0xa5) = 1;
  FUN_00441bf0(param_2,*(undefined4 *)(DAT_005054c0 + 4 + iVar5),3,-local_18,local_14,local_10,0,0,0
              );
  iVar4 = FUN_00440210((void *)(DAT_004de6c8 + iVar6),*(int *)(DAT_004de6c8 + 0x6c + iVar6) + -1);
  *(undefined4 *)(DAT_005054c0 + iVar4 * 0xa9 + 0xa5) = 1;
  iVar5 = *(int *)(DAT_005054c0 + 4 + iVar5);
  iVar4 = *(int *)(*(int *)(*(int *)(iVar5 * 9 + 4 + DAT_00505800) + 8) * 0x10 + DAT_005057b8);
  param_1 = 0.0;
  FUN_00441bf0(param_2,iVar5,2,0,0,0,0,0,0);
  iVar5 = FUN_00440210((void *)(DAT_004de6c8 + iVar6),*(int *)(DAT_004de6c8 + iVar6 + 0x6c) + -1);
  *(undefined4 *)(DAT_005054c0 + iVar5 * 0xa9 + 0xa5) = 1;
  iVar5 = FUN_00440210((void *)(DAT_004de6c8 + iVar6),*(int *)(DAT_004de6c8 + 0x6c + iVar6) + -1);
  iVar5 = DAT_005054c0 + iVar5 * 0xa9;
  iVar6 = 0;
  *(undefined4 *)(iVar5 + 0x80) = 0x3f833333;
  *(undefined4 *)(iVar5 + 0x84) = 0x3f833333;
  *(undefined4 *)(iVar5 + 0x88) = 0x3f833333;
  iVar4 = iVar4 * 0xbc;
  if (*(int *)(DAT_00505768 + 0x84 + iVar4) < 1) {
    fVar3 = 0.0;
  }
  else {
    iVar5 = *(int *)(DAT_00505768 + 0x80 + iVar4);
    iVar7 = 0;
    fVar3 = 0.0;
    do {
      *(undefined4 *)(iVar7 + 0x10 + iVar5) = 0x40ffffff;
      iVar5 = *(int *)(DAT_00505768 + 0x80 + iVar4);
      if (param_1 < *(float *)(iVar7 + 0x18 + iVar5)) {
        param_1 = *(float *)(iVar7 + 0x18 + iVar5);
      }
      if (fVar3 < *(float *)(iVar7 + 0x1c + iVar5)) {
        fVar3 = *(float *)(iVar7 + 0x1c + iVar5);
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x20;
    } while (iVar6 < *(int *)(DAT_00505768 + 0x84 + iVar4));
  }
  if (param_1 == 0.0) {
    param_1 = 1.0;
  }
  if (fVar3 == 0.0) {
    fVar3 = 1.0;
  }
  iVar5 = 0;
  if (0 < *(int *)(DAT_00505768 + 0x84 + iVar4)) {
    iVar6 = 0;
    do {
      iVar7 = *(int *)(DAT_00505768 + 0x80 + iVar4);
      iVar5 = iVar5 + 1;
      *(float *)(iVar7 + 0x18 + iVar6) = *(float *)(iVar7 + 0x18 + iVar6) * (1.0 / param_1);
      iVar7 = *(int *)(DAT_00505768 + 0x80 + iVar4);
      pfVar1 = (float *)(iVar7 + 0x1c + iVar6);
      pfVar2 = (float *)(iVar7 + 0x1c + iVar6);
      iVar6 = iVar6 + 0x20;
      *pfVar2 = *pfVar1 * (1.0 / fVar3);
    } while (iVar5 < *(int *)(DAT_00505768 + 0x84 + iVar4));
  }
  return;
}


