
/* ==== FUN_00431960 @ 00431960 ==== 
 * signature: undefined __stdcall FUN_00431960(void)
 * body: 00431960-00431adc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00431960(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  CHAR local_154 [20];
  char local_140 [64];
  CHAR local_100 [256];
  
  FUN_00464330(s_LANGUAGE_INI_00490804);
  _DAT_004d6904 = FUN_004644a0(s_SETTINGS_00490820,s_language_00490814);
  if (_DAT_004d6904 == 0) {
    pcVar7 = s_NEDERLANDS_0049082c;
  }
  else if (_DAT_004d6904 == 1) {
    pcVar7 = s_ENGELS_00490838;
  }
  else {
    if (_DAT_004d6904 != 2) {
      FUN_004611f0(s__s___d__Illegal_language_set_in_l_00490878);
      goto LAB_004319ee;
    }
    pcVar7 = s_DUITS_00490840;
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
LAB_004319ee:
  iVar2 = FUN_004644a0(s_SETTINGS_004908c4,s_text_count_004908b8);
  if ((iVar2 < 0) || (0x38 < iVar2)) {
    FUN_004611f0(s__s___d__Illegal_value_for_nr__of_00490900);
  }
  iVar6 = 0;
  DAT_004d6908 = iVar2;
  if (0 < iVar2) {
    do {
      wsprintfA(local_154,&DAT_00490938,iVar6);
      FUN_004644e0(local_140,local_154,local_100,0xff);
      iVar3 = -1;
      pcVar7 = local_100;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (iVar3 == -2) {
        FUN_004611f0(s__s___d__Couldn_t_find_text_for_i_0049096c);
      }
      iVar3 = FUN_00431930(iVar6);
      uVar4 = 0xffffffff;
      pcVar7 = local_100;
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
      pcVar8 = &DAT_004d690c + iVar3 * 0x100;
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
  _DAT_004d6900 = 1;
  return;
}


