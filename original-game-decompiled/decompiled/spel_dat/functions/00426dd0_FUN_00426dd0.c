
/* ==== FUN_00426dd0 @ 00426dd0 ==== 
 * signature: undefined __cdecl FUN_00426dd0(char * param_1)
 * body: 00426dd0-00426e75
 */

void __cdecl FUN_00426dd0(char *param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  
  if (DAT_004afc65 == 1) {
    FUN_00483730((byte *)s__s__d____Function___s___Unable_t_004aff20);
  }
  _strncpy(s_Resource_img_004afc25,param_1,8);
  uVar4 = 0xffffffff;
  pcVar7 = s_Resource_img_004afc25;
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
  pcVar8 = s_Resource_ind_004afc15;
  for (uVar5 = uVar4 >> 2; uVar3 = DAT_004aff7c, uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; cVar1 = DAT_004aff78, uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  s_Resource_img_004afc25[9] = '\0';
  s_Resource_ind_004afc15[9] = '\0';
  iVar6 = -1;
  pcVar7 = s_Resource_img_004afc25;
  do {
    pcVar8 = pcVar7;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar8 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar2 != '\0');
  *(undefined4 *)(pcVar8 + -1) = DAT_004aff74;
  pcVar8[3] = cVar1;
  cVar1 = DAT_004aff80;
  iVar6 = -1;
  pcVar7 = s_Resource_ind_004afc15;
  do {
    pcVar8 = pcVar7;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar8 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar2 != '\0');
  *(undefined4 *)(pcVar8 + -1) = uVar3;
  pcVar8[3] = cVar1;
  return;
}


