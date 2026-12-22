
/* ==== FUN_00417e40 @ 00417e40 ==== 
 * signature: undefined __cdecl FUN_00417e40(float param_1)
 * body: 00417e40-00418146
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00417e40(float param_1)

{
  void *this;
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = (int)param_1 * 0xb0;
  this = (void *)(DAT_004de6c8 + iVar3);
  fVar4 = FUN_00442180(0x4de758);
  fVar4 = (((float10)_DAT_00496290 * (float10)10.0) / ((float10)3.1415927 * (float10)7.4)) * fVar4 *
          (float10)*(float *)((int)this + 0x84);
  param_1 = (float)fVar4;
  if ((float10)(_DAT_00496290 * 0.497213) < fVar4) {
    param_1 = _DAT_00496290 * 0.497213;
  }
  iVar2 = FUN_00440210(this,0);
  *(float *)(DAT_005054c0 + iVar2 + 0x74 + iVar2 * 0xa8) =
       *(float *)(DAT_005054c0 + iVar2 + 0x74 + iVar2 * 0xa8) - param_1;
  iVar2 = FUN_00440210((void *)(DAT_004de6c8 + iVar3),1);
  *(float *)(DAT_005054c0 + iVar2 + 0x74 + iVar2 * 0xa8) =
       *(float *)(DAT_005054c0 + iVar2 + 0x74 + iVar2 * 0xa8) - param_1;
  iVar2 = FUN_00440210((void *)(DAT_004de6c8 + iVar3),2);
  *(float *)(DAT_005054c0 + iVar2 + 0x74 + iVar2 * 0xa8) =
       *(float *)(DAT_005054c0 + iVar2 + 0x74 + iVar2 * 0xa8) - param_1;
  iVar2 = FUN_00440210((void *)(DAT_004de6c8 + iVar3),3);
  *(float *)(DAT_005054c0 + iVar2 + 0x74 + iVar2 * 0xa8) =
       *(float *)(DAT_005054c0 + iVar2 + 0x74 + iVar2 * 0xa8) - param_1;
  param_1 = *(float *)(DAT_004de6c8 + 0x8c + iVar3) * 400.0;
  if (500.0 < param_1) {
    param_1 = 500.0;
  }
  if (param_1 < -500.0) {
    param_1 = -500.0;
  }
  iVar2 = FUN_00440210((void *)(DAT_004de6c8 + iVar3),0);
  *(float *)(DAT_005054c0 + iVar2 * 0xa9 + 0x78) = param_1;
  iVar2 = FUN_00440210((void *)(DAT_004de6c8 + iVar3),1);
  *(float *)(DAT_005054c0 + iVar2 * 0xa9 + 0x78) = param_1;
  iVar2 = *(int *)(DAT_004de6c8 + 8 + iVar3);
  fVar4 = FUN_004434b0(DAT_004e03c8 +
                       *(int *)(DAT_004dfb14 + *(int *)(DAT_004de6c8 + 0x18 + iVar3) * 4) * 0x184,
                       *(float *)(DAT_005054c0 + iVar2 + iVar2 * 0xa8 + 0x50),
                       *(float *)(DAT_005054c0 + iVar2 + 0x58 + iVar2 * 0xa8));
  fVar4 = fVar4 - (float10)*(float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + iVar3 + 8) * 0xa9 +
                                     0x54);
  param_1 = (float)fVar4;
  if ((float10)0.0 < fVar4) {
    param_1 = 0.0;
  }
  if (param_1 < -1.11) {
    param_1 = -1.11;
  }
  iVar2 = FUN_00440210((void *)(DAT_004de6c8 + iVar3),0);
  fVar1 = param_1 - -3.7;
  *(float *)(DAT_005054c0 + iVar2 * 0xa9 + 0x54) = fVar1;
  iVar2 = FUN_00440210((void *)(DAT_004de6c8 + iVar3),1);
  *(float *)(DAT_005054c0 + iVar2 * 0xa9 + 0x54) = fVar1;
  iVar2 = FUN_00440210((void *)(DAT_004de6c8 + iVar3),2);
  *(float *)(DAT_005054c0 + iVar2 * 0xa9 + 0x54) = fVar1;
  iVar3 = FUN_00440210((void *)(DAT_004de6c8 + iVar3),3);
  *(float *)(DAT_005054c0 + iVar3 * 0xa9 + 0x54) = fVar1;
  return;
}


