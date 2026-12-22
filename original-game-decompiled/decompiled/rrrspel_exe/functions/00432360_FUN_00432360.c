
/* ==== FUN_00432360 @ 00432360 ==== 
 * signature: undefined __stdcall FUN_00432360(void)
 * body: 00432360-004324dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00432360(void)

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
  
  FUN_00468cc0(s_LANGUAGE_INI_004978ec);
  _DAT_004de03c = FUN_00468e30(s_SETTINGS_00497908,s_language_004978fc);
  if (_DAT_004de03c == 0) {
    pcVar7 = s_NEDERLANDS_00497914;
  }
  else if (_DAT_004de03c == 1) {
    pcVar7 = s_ENGELS_00497920;
  }
  else {
    if (_DAT_004de03c != 2) {
      FUN_00465b80(s__s___d__Illegal_language_set_in_l_00497960);
      goto LAB_004323ee;
    }
    pcVar7 = s_DUITS_00497928;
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
LAB_004323ee:
  iVar2 = FUN_00468e30(s_SETTINGS_004979ac,s_text_count_004979a0);
  if ((iVar2 < 0) || (0x3a < iVar2)) {
    FUN_00465b80(s__s___d__Illegal_value_for_nr__of_004979e8);
  }
  iVar6 = 0;
  DAT_004de040 = iVar2;
  if (0 < iVar2) {
    do {
      wsprintfA(local_154,&DAT_00497a20,iVar6);
      FUN_00468e70(local_140,local_154,local_100,0xff);
      iVar3 = -1;
      pcVar7 = local_100;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (iVar3 == -2) {
        FUN_00465b80(s__s___d__Couldn_t_find_text_for_i_00497a54);
      }
      iVar3 = FUN_00432330(iVar6);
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
      pcVar8 = &DAT_004de044 + iVar3 * 0x100;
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
  _DAT_004de038 = 1;
  return;
}


