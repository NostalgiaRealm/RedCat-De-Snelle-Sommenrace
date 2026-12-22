
/* ==== FUN_0041cea0 @ 0041cea0 ==== 
 * signature: undefined __stdcall FUN_0041cea0(void)
 * body: 0041cea0-0041d103
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041cea0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  longlong lVar6;
  char *pcVar7;
  undefined4 *in_stack_ffffffe8;
  undefined1 auStack_8 [8];
  
  FUN_0041af80(1);
  FUN_0041c910();
  if (DAT_004ab458 + 1U < 4) {
    uVar5 = DAT_004c4d5c >> 0x1f;
    switch(DAT_004ab458) {
    case 0:
      iVar1 = (int)(DAT_004c4d5c + (uVar5 & 3)) >> 2;
      iVar2 = FUN_0041f3c0(DAT_004cdca0);
      iVar3 = FUN_0041f390(0xe);
      pcVar7 = s_lo_fnt3_fnt_004ac058 + (iVar2 * 0x17 + iVar3) * 0x94;
      iVar2 = 0x28;
      break;
    case 1:
      iVar1 = (int)(DAT_004c4d5c + (uVar5 & 3)) >> 2;
      iVar2 = FUN_0041f3c0(DAT_004cdca0);
      iVar3 = FUN_0041f390(0xe);
      pcVar7 = s_lo_fnt3_fnt_004ac058 + (iVar2 * 0x17 + iVar3) * 0x94;
      iVar2 = 0x29;
      break;
    case 2:
      iVar1 = (int)(DAT_004c4d5c + (uVar5 & 3)) >> 2;
      iVar2 = FUN_0041f3c0(DAT_004cdca0);
      iVar3 = FUN_0041f390(0xe);
      pcVar7 = s_lo_fnt3_fnt_004ac058 + (iVar2 * 0x17 + iVar3) * 0x94;
      iVar2 = 0x2a;
      break;
    case -1:
      FUN_00483730((byte *)s__s___d__No_game_over_mode_set__004ab67c);
      goto LAB_0041cff8;
    }
    iVar2 = FUN_0043b090(iVar2);
    FUN_0041ca70((undefined4 *)&DAT_004cd610,&DAT_00500c5c + iVar2 * 0x100,(int)pcVar7,iVar1);
  }
  else {
    FUN_00483730((byte *)s__s___d__Illegal_game_over_mode_s_004ab6cc);
  }
LAB_0041cff8:
  iVar1 = DAT_004c4d5c / 2;
  iVar2 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(0xe);
  pcVar7 = s_lo_fnt3_fnt_004ac058 + (iVar2 * 0x17 + iVar3) * 0x94;
  iVar2 = FUN_0043b090(0x2b);
  FUN_0041ca70((undefined4 *)&DAT_004cd650,&DAT_00500c5c + iVar2 * 0x100,(int)pcVar7,iVar1);
  FUN_00464af0(0x509578);
  lVar6 = __ftol();
  _DAT_004cd5c0 = (undefined4)lVar6;
  _DAT_004cd5c8 = 0;
  pfVar4 = (float *)FUN_0046d080((void *)((&DAT_004cd140)[DAT_004cd190] * 0x160 + DAT_0050b4a0),
                                 auStack_8,in_stack_ffffffe8);
  _DAT_004cd5d4 = *pfVar4;
  DAT_004cd5d8 = pfVar4[1];
  _DAT_004cd5dc = pfVar4[2];
  DAT_004cd5cc = 0xfffffc00;
  _DAT_004cd5c4 = SQRT(_DAT_004cd5d4 * _DAT_004cd5d4 + _DAT_004cd5dc * _DAT_004cd5dc);
  lVar6 = __ftol();
  DAT_004cd5d0 = (int)lVar6;
  return;
}


