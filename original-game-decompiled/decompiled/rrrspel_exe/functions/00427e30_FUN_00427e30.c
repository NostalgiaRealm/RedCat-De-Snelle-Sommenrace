
/* ==== FUN_00427e30 @ 00427e30 ==== 
 * signature: undefined __stdcall FUN_00427e30(void)
 * body: 00427e30-00427f61
 */

void FUN_00427e30(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *local_114 [2];
  CHAR local_10c [12];
  CHAR local_100 [256];
  
  local_114[0] = s_wait_lo_00492e98;
  local_114[1] = s_wait_hi_00492ea0;
  FUN_00468cc0(s_RASER_INI_00492ea8);
  if ((DAT_004dcf04 != 0) && (DAT_004dcf04 != 1)) {
    FUN_00465b80(s__s___d__Unknown_resolution__Reso_00492ee4);
  }
  pcVar5 = (char *)&DAT_004ade48;
  do {
    FUN_004721c0(local_10c,&DAT_00492f14);
    FUN_00468e70(local_114[DAT_004dcf08 == 0],local_10c,local_100,199);
    iVar2 = -1;
    pcVar7 = local_100;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    if (iVar2 == -2) {
      FUN_00465b80(s__s___d__No_fname_found_for_PCX__E_00492f48);
    }
    uVar3 = 0xffffffff;
    pcVar7 = local_100;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    if (0xc < (int)(~uVar3 - 1)) {
      iVar2 = -1;
      pcVar7 = local_100;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_00465b80(s__s___d__Filename_too_long_in_ini_00492fb4);
    }
    uVar3 = 0xffffffff;
    pcVar7 = local_100;
    do {
      pcVar8 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar6 = pcVar5 + 0xd;
    pcVar7 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar5 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar5 = pcVar5 + 1;
    }
    pcVar5 = pcVar6;
    if (0x4adebc < (int)pcVar6) {
      return;
    }
  } while( true );
}


