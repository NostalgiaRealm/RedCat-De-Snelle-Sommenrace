
/* ==== FUN_0043b0c0 @ 0043b0c0 ==== 
 * signature: undefined __stdcall FUN_0043b0c0(void)
 * body: 0043b0c0-0043b239
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043b0c0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  CHAR aCStack_150 [16];
  char local_140 [4];
  CHAR aCStack_13c [64];
  CHAR aCStack_fc [252];
  
  FUN_00485460(s_LANGUAGE_INI_004b6db8);
  _DAT_00500c54 = FUN_004855d0(s_SETTINGS_004b6dd4,s_language_004b6dc8);
  if (_DAT_00500c54 == 0) {
    pcVar7 = s_NEDERLANDS_004b6de0;
  }
  else if (_DAT_00500c54 == 1) {
    pcVar7 = s_ENGELS_004b6dec;
  }
  else {
    if (_DAT_00500c54 != 2) {
      FUN_00483730((byte *)s__s___d__Illegal_language_set_in_l_004b6e2c);
      goto LAB_0043b14b;
    }
    pcVar7 = s_DUITS_004b6df4;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar8 + -uVar4;
  pcVar8 = local_140;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
LAB_0043b14b:
  iVar2 = FUN_004855d0(s_SETTINGS_004b6e78,s_text_count_004b6e6c);
  if ((iVar2 < 0) || (0x3a < iVar2)) {
    FUN_00483730((byte *)s__s___d__Illegal_value_for_nr__of_004b6eb4);
  }
  iVar6 = 0;
  DAT_00500c58 = iVar2;
  if (0 < iVar2) {
    do {
      wsprintfA(aCStack_150,&DAT_004b6eec,iVar6);
      FUN_00485610(aCStack_13c,aCStack_150,aCStack_fc,0xff);
      iVar3 = -1;
      pcVar7 = aCStack_fc;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (iVar3 == -2) {
        FUN_00483730((byte *)s__s___d__Couldn_t_find_text_for_i_004b6f20);
      }
      iVar3 = FUN_0043b090(iVar6);
      uVar4 = 0xffffffff;
      pcVar7 = aCStack_fc;
      do {
        pcVar8 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar7 = pcVar8 + -uVar4;
      pcVar8 = &DAT_00500c5c + iVar3 * 0x100;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      iVar6 = iVar6 + 1;
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
    } while (iVar6 < iVar2);
  }
  _DAT_00500c50 = 1;
  return;
}


