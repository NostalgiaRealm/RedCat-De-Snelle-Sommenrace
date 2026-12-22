
/* ==== FUN_004284e0 @ 004284e0 ==== 
 * signature: undefined __stdcall FUN_004284e0(void)
 * body: 004284e0-00428651
 */

void FUN_004284e0(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  CHAR aCStack_108 [12];
  CHAR aCStack_fc [252];
  
  FUN_00485460(s_RASER_INI_004b118c);
  if ((DAT_00500186 != 0) && (DAT_00500186 != 1)) {
    FUN_00483730((byte *)s__s___d__Unknown_resolution__Reso_004b11c8);
  }
  iVar6 = 0;
  if (0 < DAT_004fef18) {
    pcVar7 = (char *)&DAT_004d090c;
    do {
      FUN_00490062(aCStack_108,&DAT_004b11f8);
      if (DAT_00500186 == 0) {
        pcVar2 = s_wait_lo_004b23a8;
      }
      else if (DAT_00500186 == 1) {
        pcVar2 = s_wait_hi_004b23b0;
      }
      else {
        FUN_00483730((byte *)s__s__d____Unsupported_game_info_d_004b23b8);
        pcVar2 = (LPCSTR)0x0;
      }
      FUN_00485610(pcVar2,aCStack_108,aCStack_fc,199);
      iVar3 = -1;
      pcVar2 = aCStack_fc;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      if (iVar3 == -2) {
        FUN_00483730((byte *)s__s___d__No_fname_found_for_PCX__E_004b122c);
      }
      uVar4 = 0xffffffff;
      pcVar2 = aCStack_fc;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      if (0xc < (int)(~uVar4 - 1)) {
        iVar3 = -1;
        pcVar2 = aCStack_fc;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        FUN_00483730((byte *)s__s___d__Filename_too_long_in_ini_004b1298);
      }
      uVar4 = 0xffffffff;
      pcVar2 = aCStack_fc;
      do {
        pcVar8 = pcVar2;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar2 = pcVar8 + -uVar4;
      pcVar8 = pcVar7;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar8 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar8 = pcVar8 + 1;
      }
      FUN_00483530((byte *)s__s__d____Wait_screen_etappe__s_004b12fc);
      iVar6 = iVar6 + 1;
      pcVar7 = pcVar7 + 0xd;
    } while (iVar6 < DAT_004fef18);
  }
  return;
}


