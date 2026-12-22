
/* ==== FUN_0041b940 @ 0041b940 ==== 
 * signature: undefined __stdcall FUN_0041b940(void)
 * body: 0041b940-0041bbab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041b940(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  longlong lVar6;
  char *pcVar7;
  undefined4 local_c [3];
  
  FUN_0041a0a0(1);
  FUN_0041b380();
  if (DAT_004867f8 + 1U < 4) {
    uVar5 = DAT_00499910 >> 0x1f;
    switch(DAT_004867f8) {
    case 0:
      iVar1 = (int)(DAT_00499910 + (uVar5 & 3)) >> 2;
      iVar2 = FUN_0041df80(DAT_004a3aa8);
      iVar3 = FUN_0041df50(0xe);
      pcVar7 = s_lo_fnt3_fnt_00487568 + (iVar2 * 0x11 + iVar3) * 0x94;
      iVar2 = 0x28;
      break;
    case 1:
      iVar1 = (int)(DAT_00499910 + (uVar5 & 3)) >> 2;
      iVar2 = FUN_0041df80(DAT_004a3aa8);
      iVar3 = FUN_0041df50(0xe);
      pcVar7 = s_lo_fnt3_fnt_00487568 + (iVar2 * 0x11 + iVar3) * 0x94;
      iVar2 = 0x29;
      break;
    case 2:
      iVar1 = (int)(DAT_00499910 + (uVar5 & 3)) >> 2;
      iVar2 = FUN_0041df80(DAT_004a3aa8);
      iVar3 = FUN_0041df50(0xe);
      pcVar7 = s_lo_fnt3_fnt_00487568 + (iVar2 * 0x11 + iVar3) * 0x94;
      iVar2 = 0x2a;
      break;
    case -1:
      FUN_004611f0(s__s___d__No_game_over_mode_set__00486a1c);
      goto LAB_0041ba9e;
    }
    iVar2 = FUN_00431930(iVar2);
    FUN_0041b4f0((undefined4 *)&DAT_004a33a0,&DAT_004d690c + iVar2 * 0x100,(int)pcVar7,iVar1);
  }
  else {
    FUN_004611f0(s__s___d__Illegal_game_over_mode_s_00486a6c);
  }
LAB_0041ba9e:
  iVar1 = DAT_00499910 / 2;
  iVar2 = FUN_0041df80(DAT_004a3aa8);
  iVar3 = FUN_0041df50(0xe);
  pcVar7 = s_lo_fnt3_fnt_00487568 + (iVar2 * 0x11 + iVar3) * 0x94;
  iVar2 = FUN_00431930(0x2b);
  FUN_0041b4f0((undefined4 *)&DAT_004a33e0,&DAT_004d690c + iVar2 * 0x100,(int)pcVar7,iVar1);
  FUN_00442180(0x4de758);
  lVar6 = __ftol();
  _DAT_004a3350 = (undefined4)lVar6;
  _DAT_004a3358 = 0;
  pfVar4 = (float *)FUN_00446fa0((void *)((&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + DAT_004e0498),
                                 local_c);
  _DAT_004a3364 = *pfVar4;
  DAT_004a3368 = pfVar4[1];
  _DAT_004a336c = pfVar4[2];
  DAT_004a335c = 0xfffffc00;
  _DAT_004a3354 = SQRT(_DAT_004a336c * _DAT_004a336c + _DAT_004a3364 * _DAT_004a3364);
  lVar6 = __ftol();
  DAT_004a3360 = (int)lVar6;
  return;
}


