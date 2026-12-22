
/* ==== FUN_0041be30 @ 0041be30 ==== 
 * signature: undefined __stdcall FUN_0041be30(void)
 * body: 0041be30-0041c09b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041be30(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  longlong lVar6;
  char *pcVar7;
  undefined4 local_c [3];
  
  FUN_0041a750(1);
  FUN_0041b870();
  if (DAT_0048d8c8 + 1U < 4) {
    uVar5 = DAT_004a0fc8 >> 0x1f;
    switch(DAT_0048d8c8) {
    case 0:
      iVar1 = (int)(DAT_004a0fc8 + (uVar5 & 3)) >> 2;
      iVar2 = FUN_0041e470(DAT_004ab1e0);
      iVar3 = FUN_0041e440(0xe);
      pcVar7 = s_lo_fnt3_fnt_0048e638 + (iVar2 * 0x11 + iVar3) * 0x94;
      iVar2 = 0x28;
      break;
    case 1:
      iVar1 = (int)(DAT_004a0fc8 + (uVar5 & 3)) >> 2;
      iVar2 = FUN_0041e470(DAT_004ab1e0);
      iVar3 = FUN_0041e440(0xe);
      pcVar7 = s_lo_fnt3_fnt_0048e638 + (iVar2 * 0x11 + iVar3) * 0x94;
      iVar2 = 0x29;
      break;
    case 2:
      iVar1 = (int)(DAT_004a0fc8 + (uVar5 & 3)) >> 2;
      iVar2 = FUN_0041e470(DAT_004ab1e0);
      iVar3 = FUN_0041e440(0xe);
      pcVar7 = s_lo_fnt3_fnt_0048e638 + (iVar2 * 0x11 + iVar3) * 0x94;
      iVar2 = 0x2a;
      break;
    case -1:
      FUN_00465b80(s__s___d__No_game_over_mode_set__0048daec);
      goto LAB_0041bf8e;
    }
    iVar2 = FUN_00432330(iVar2);
    FUN_0041b9e0((undefined4 *)&DAT_004aaad8,&DAT_004de044 + iVar2 * 0x100,(int)pcVar7,iVar1);
  }
  else {
    FUN_00465b80(s__s___d__Illegal_game_over_mode_s_0048db3c);
  }
LAB_0041bf8e:
  iVar1 = DAT_004a0fc8 / 2;
  iVar2 = FUN_0041e470(DAT_004ab1e0);
  iVar3 = FUN_0041e440(0xe);
  pcVar7 = s_lo_fnt3_fnt_0048e638 + (iVar2 * 0x11 + iVar3) * 0x94;
  iVar2 = FUN_00432330(0x2b);
  FUN_0041b9e0((undefined4 *)&DAT_004aab18,&DAT_004de044 + iVar2 * 0x100,(int)pcVar7,iVar1);
  FUN_00445e10(0x4e60c0);
  lVar6 = __ftol();
  _DAT_004aaa88 = (undefined4)lVar6;
  _DAT_004aaa90 = 0;
  pfVar4 = (float *)FUN_0044b5e0((void *)((&DAT_004aa608)[DAT_004aa658] * 0x160 + DAT_004e7df0),
                                 local_c);
  _DAT_004aaa9c = *pfVar4;
  DAT_004aaaa0 = pfVar4[1];
  _DAT_004aaaa4 = pfVar4[2];
  DAT_004aaa94 = 0xfffffc00;
  _DAT_004aaa8c = SQRT(_DAT_004aaaa4 * _DAT_004aaaa4 + _DAT_004aaa9c * _DAT_004aaa9c);
  lVar6 = __ftol();
  DAT_004aaa98 = (int)lVar6;
  return;
}


