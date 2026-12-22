
/* ==== FUN_0044d700 @ 0044d700 ==== 
 * signature: int __cdecl FUN_0044d700(char * param_1, char * param_2, int param_3, int param_4)
 * body: 0044d700-0044d9c4
 */

int __cdecl FUN_0044d700(char *param_1,char *param_2,int param_3,int param_4)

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
  
  FUN_004659d0(s___s__d_0049c4ec);
  iVar8 = 0;
  piVar2 = &DAT_004e7f60;
  do {
    if (*piVar2 < 0) break;
    piVar2 = piVar2 + 0x22;
    iVar8 = iVar8 + 1;
  } while ((int)piVar2 < 0x5092a0);
  FUN_004659d0(s___s__d_0049c4ec);
  if (iVar8 == 1000) {
    return -1;
  }
  FUN_004659d0(s___s__d_0049c4ec);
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
  pcVar9 = &DAT_0049c4e8;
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
  FUN_004659d0(s___s__d_0049c4ec);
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
  FUN_0044d4d0(param_1,param_2,(char *)local_80,(char *)local_100);
  FUN_004659d0(s___s__d_0049c4ec);
  iVar5 = 0;
  if (0 < DAT_0050d0e4) {
    iVar7 = 0;
    iVar3 = DAT_0050d0e4;
    do {
      if ((iVar7 < 0) || (iVar3 <= iVar5)) {
        FUN_00465b80(s__s__d____T_ARRAY__get_used___ill_0048e5b0);
        iVar3 = DAT_0050d0e4;
      }
      if (*(char *)(iVar5 + DAT_0050d0f0) == '\x01') {
        iVar3 = DAT_0050d0e0 + 0xa8;
        if (*(int *)(DAT_0050d0e0 + 0xac + iVar7) == 0) {
          FUN_00465b80(s__s__d____string_is_not_initialis_004997e0);
        }
        __strcmpi((char *)local_80,*(char **)(iVar3 + iVar7));
        iVar3 = DAT_0050d0e4;
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0xbc;
    } while (iVar5 < iVar3);
  }
  iVar5 = FUN_00459e5a(2,local_80);
  (&DAT_004e7f60)[iVar8 * 0x22] = iVar5;
  FUN_004659d0(s___s__d_0049c4ec);
  iVar5 = FUN_0044d360((char *)local_100);
  if (iVar5 == -1) {
    if (param_3 == 0) {
      iVar5 = FUN_004573cf(local_100);
    }
    else if (param_4 == 0) {
      iVar5 = FUN_004572fc(local_100);
    }
    else {
      iVar5 = FUN_0045721a(local_100);
    }
  }
  (&DAT_004e7f64)[iVar8 * 0x22] = iVar5;
  FUN_004659d0(s___s__d_0049c4ec);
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
  pcVar12 = (char *)(&DAT_004e7ee0 + iVar8 * 0x22);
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
  FUN_004659d0(s_Created_ANIM__s_with_index__d__M_0049c4b4);
  return iVar8;
}


