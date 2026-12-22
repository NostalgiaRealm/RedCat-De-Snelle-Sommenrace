
/* ==== FUN_0041a960 @ 0041a960 ==== 
 * signature: undefined __stdcall FUN_0041a960(void)
 * body: 0041a960-0041abbc
 */

void FUN_0041a960(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  float *unaff_EDI;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 local_40 [16];
  
  iVar3 = FUN_00486eb0(0x31);
  if ((iVar3 != 0) && (DAT_00500196 == 0)) {
    FUN_0041af80(1);
  }
  iVar3 = FUN_00486eb0(0x32);
  if (iVar3 != 0) {
    iVar3 = FUN_00486eb0(0x11);
    if (iVar3 != 0) {
      iVar3 = FUN_00486eb0(0x20);
      if ((iVar3 != 0) && (DAT_00500196 == 0)) {
        FUN_0041af80(3);
      }
    }
  }
  if ((&DAT_004cd140)[DAT_004cd190] == 7) {
    FUN_0041b580();
  }
  puVar4 = (undefined4 *)((&DAT_004cd140)[DAT_004cd190] * 0x160 + 8 + DAT_0050b4a0);
  DAT_004cd194 = FUN_0046bea0(&DAT_0050ab18,(&DAT_004cd168)[DAT_004cd190],*puVar4,(float)puVar4[1],
                              puVar4[2],(float)unaff_EDI);
  iVar3 = DAT_0050b4a0;
  (&DAT_004cd168)[DAT_004cd190] = DAT_004cd194;
  FUN_0046d200((&DAT_004cd140)[DAT_004cd190] * 0x160 + iVar3);
  iVar3 = (&DAT_004cd140)[DAT_004cd190] * 0x160 + DAT_0050b4a0;
  if (DAT_005307d8 == 0) {
    puVar4 = (undefined4 *)
             FUN_004757b0(local_40,(float *)(iVar3 + 8),(float *)(iVar3 + 0x54),iVar3 + 0x60,
                          (float *)0x0,(float)unaff_EDI);
  }
  else {
    puVar4 = (undefined4 *)
             FUN_00475ad0(local_40,(float *)(iVar3 + 8),(float *)(iVar3 + 0x54),iVar3 + 0x60,
                          unaff_EDI);
  }
  puVar5 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar4 = local_40;
  puVar5 = &DAT_00530a4c;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar3 = (**(code **)(*DAT_00530acc + 0x68))(DAT_00530acc,2,&DAT_00530a4c);
  if (iVar3 != 0) {
    FUN_0047e280(iVar3);
    FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
  }
  iVar3 = (&DAT_004cd140)[DAT_004cd190] * 0x160 + DAT_0050b4a0;
  fVar1 = *(float *)(iVar3 + 0x54) - *(float *)(iVar3 + 8);
  fVar2 = *(float *)(iVar3 + 0x5c) - *(float *)(iVar3 + 0x10);
  fVar6 = SQRT((float10)fVar1 * (float10)fVar1 + (float10)fVar2 * (float10)fVar2);
  fpatan((float10)fVar2 / fVar6,(float10)(float)((float10)fVar1 / fVar6));
  __ftol();
  FUN_00425450();
  return;
}


