
/* ==== FUN_004490d0 @ 004490d0 ==== 
 * signature: int __cdecl FUN_004490d0(char * param_1, char * param_2, int param_3)
 * body: 004490d0-004492da
 */

int __cdecl FUN_004490d0(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  uint *puVar11;
  char *pcVar12;
  uint local_100 [32];
  uint local_80 [32];
  
  piVar2 = &DAT_004e0608;
  iVar8 = 0;
  do {
    if (*piVar2 < 0) break;
    piVar2 = piVar2 + 0x22;
    iVar8 = iVar8 + 1;
  } while ((int)piVar2 < 0x501948);
  if (iVar8 == 1000) {
    return -1;
  }
  uVar4 = 0xffffffff;
  pcVar9 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  pcVar9 = param_2 + (~uVar4 - 4);
  pcVar9[0] = '\0';
  pcVar9[1] = '\0';
  pcVar9[2] = '\0';
  uVar4 = 0xffffffff;
  pcVar9 = &DAT_00494ed0;
  do {
    pcVar12 = pcVar9;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar12 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar12;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar9 = param_2;
  do {
    pcVar10 = pcVar9;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  pcVar9 = pcVar12 + -uVar4;
  pcVar12 = pcVar10 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar12 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar12 = pcVar12 + 1;
  }
  puVar11 = local_80;
  for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  puVar11 = local_100;
  for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  FUN_00448ea0(param_1,param_2,(char *)local_80,(char *)local_100);
  iVar5 = 0;
  if (0 < DAT_0050576c) {
    iVar7 = 0;
    iVar3 = DAT_0050576c;
    do {
      if ((iVar7 < 0) || (iVar3 <= iVar5)) {
        FUN_004611f0(s__s__d____T_ARRAY__get_used___ill_004874e0);
        iVar3 = DAT_0050576c;
      }
      if (*(char *)(iVar5 + DAT_00505778) == '\x01') {
        iVar3 = DAT_00505768 + 0xa8;
        if (*(int *)(DAT_00505768 + 0xac + iVar7) == 0) {
          FUN_004611f0(s__s__d____string_is_not_initialis_00492290);
        }
        __strcmpi((char *)local_80,*(char **)(iVar3 + iVar7));
        iVar3 = DAT_0050576c;
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0xbc;
    } while (iVar5 < iVar3);
  }
  iVar5 = FUN_0045530a(2,local_80);
  (&DAT_004e0608)[iVar8 * 0x22] = iVar5;
  iVar5 = FUN_00448d30((char *)local_100);
  if (iVar5 == -1) {
    if (param_3 == 0) {
      iVar5 = FUN_00452a4b(local_100);
    }
    else {
      iVar5 = FUN_00452969(local_100);
    }
  }
  (&DAT_004e060c)[iVar8 * 0x22] = iVar5;
  uVar4 = 0xffffffff;
  do {
    pcVar9 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar9 = pcVar9 + -uVar4;
  pcVar12 = (char *)(&DAT_004e0588 + iVar8 * 0x22);
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar12 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar12 = pcVar12 + 1;
  }
  FUN_00461040(s_Created_ANIM__s_with_index__d__M_00494e9c);
  return iVar8;
}


