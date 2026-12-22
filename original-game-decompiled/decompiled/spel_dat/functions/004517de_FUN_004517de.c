
/* ==== FUN_004517de @ 004517de ==== 
 * signature: undefined __fastcall FUN_004517de(int param_1)
 * body: 004517de-004517df
 */

void __fastcall FUN_004517de(int param_1)

{
  bool bVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  byte abStack_64 [100];
  
  DVar2 = GetTickCount();
  iVar8 = DVar2 - *(int *)(param_1 + 0xc0c);
  if (*(int *)(param_1 + 0xe96) < iVar8) {
    iVar8 = *(int *)(param_1 + 0xe96);
  }
  FUN_00484400(*(int **)(param_1 + 0xf7a),*(undefined4 *)(param_1 + 0xeca));
  iVar3 = FUN_00447e10();
  iVar3 = FUN_004487b0(iVar3);
  if (iVar3 != 0) {
    if (*(char *)(param_1 + 0xc18) == '\0') {
      iVar3 = ((*(int *)(param_1 + 0xe96) - iVar8) * *(int *)(param_1 + 0x810)) /
              *(int *)(param_1 + 0xe96);
    }
    else {
      iVar3 = (*(int *)(param_1 + 0x810) * iVar8) / *(int *)(param_1 + 0xe96);
    }
    FUN_00488a00(*(int **)(param_1 + 0x18),*(int **)(param_1 + 0xf76),0,0,*(int *)(param_1 + 0x414),
                 iVar3,(char)((int)(DAT_004c4d58 + (DAT_004c4d58 >> 0x1f & 3U)) >> 2) -
                       (char)(*(int *)(param_1 + 0x414) / 2));
    FUN_00488a00(*(int **)(param_1 + 0x1c),*(int **)(param_1 + 0xf76),0,0,*(int *)(param_1 + 0x418),
                 iVar3,(char)((int)(DAT_004c4d58 * 3 + (DAT_004c4d58 * 3 >> 0x1f & 3U)) >> 2) -
                       (char)(*(int *)(param_1 + 0x418) / 2));
    bVar1 = FUN_00464720();
    if (bVar1) {
      iVar3 = FUN_0041f3c0(DAT_004cdca0);
      iVar4 = FUN_0041f390(5);
      pcVar9 = s_lo_fnt3_fnt_004ac058 + (iVar3 * 0x17 + iVar4) * 0x94;
    }
    else {
      iVar3 = FUN_00464640();
      if (iVar3 == 0) {
        iVar3 = FUN_0041f3c0(DAT_004cdca0);
        iVar4 = FUN_0041f390(0x11);
        pcVar9 = s_lo_fnt3_fnt_004ac058 + (iVar3 * 0x17 + iVar4) * 0x94;
      }
      else {
        iVar3 = FUN_0041f3c0(DAT_004cdca0);
        iVar4 = FUN_0041f390(0x13);
        pcVar9 = s_lo_fnt3_fnt_004ac058 + (iVar3 * 0x17 + iVar4) * 0x94;
      }
    }
    FUN_00488ca0((int)pcVar9);
    if (*(char *)(param_1 + 0xc18) != '\0') {
      iVar3 = (((DAT_004c4d5c - *(int *)(param_1 + 0x814)) - *(int *)(param_1 + 0x7f8)) *
              (*(int *)(param_1 + 0xe96) - iVar8)) / *(int *)(param_1 + 0xe96) +
              *(int *)(param_1 + 0xe9e);
      if (iVar3 < (DAT_004c4d5c - *(int *)(param_1 + 0x7f8)) + -0x14) {
        iVar4 = FUN_00447e10();
        FUN_004487c0(iVar4);
        FUN_0048fe9b(abStack_64,100,&DAT_004bc79c);
        iVar4 = *(int *)(param_1 + 0xe9a);
        pbVar10 = abStack_64;
        iVar6 = iVar3;
        iVar5 = FUN_004271b0();
        FUN_00488f60(iVar5,iVar4,iVar6,pbVar10);
        iVar4 = FUN_00447e10();
        FUN_004487d0(iVar4);
        FUN_0048fe9b(abStack_64,100,&DAT_004bc7a0);
        iVar4 = *(int *)(param_1 + 0xea2);
        pbVar10 = abStack_64;
        iVar6 = FUN_004271b0();
        FUN_00488f60(iVar6,iVar4,iVar3,pbVar10);
      }
      iVar3 = 1;
      pvVar7 = (void *)FUN_00447e10();
      FUN_004487e0(pvVar7,iVar3);
      iVar3 = FUN_00447e10();
      FUN_00448800(iVar3);
      iVar3 = 0;
      pvVar7 = (void *)FUN_00447e10();
      FUN_004487e0(pvVar7,iVar3);
      FUN_0048fe9b(abStack_64,100,(byte *)s__d__c__d___004bc7a4);
      FUN_0044e680(*(int **)(param_1 + 0xf7a),*(int *)(param_1 + 0xec2),
                   *(int *)(param_1 + 0xec6) + *(int *)(param_1 + 0xeb6),abStack_64);
    }
  }
  FUN_0048fe9b(abStack_64,100,(byte *)s__d_004bc7b0);
  bVar1 = FUN_00464720();
  if (bVar1) {
    iVar3 = FUN_0041f3c0(DAT_004cdca0);
    iVar4 = FUN_0041f390(5);
    pcVar9 = s_lo_fnt3_fnt_004ac058 + (iVar3 * 0x17 + iVar4) * 0x94;
  }
  else {
    iVar3 = FUN_00464640();
    if (iVar3 == 0) {
      iVar3 = FUN_0041f3c0(DAT_004cdca0);
      iVar4 = FUN_0041f390(0x11);
      pcVar9 = s_lo_fnt3_fnt_004ac058 + (iVar3 * 0x17 + iVar4) * 0x94;
    }
    else {
      iVar3 = FUN_0041f3c0(DAT_004cdca0);
      iVar4 = FUN_0041f390(0x13);
      pcVar9 = s_lo_fnt3_fnt_004ac058 + (iVar3 * 0x17 + iVar4) * 0x94;
    }
  }
  FUN_00488ca0((int)pcVar9);
  FUN_0044e680(*(int **)(param_1 + 0xf7a),*(int *)(param_1 + 0xec2),*(int *)(param_1 + 0xec6),
               abStack_64);
  if (DAT_00509008 != *(char *)(param_1 + 0xc18)) {
    FUN_00451d70(param_1);
    DAT_00509008 = *(char *)(param_1 + 0xc18);
  }
  if (*(char *)(param_1 + 0xc18) == '\0') {
    iVar3 = *(int *)(param_1 + 0xeb6);
    iVar8 = ((*(int *)(param_1 + 0xe96) - iVar8) * iVar3) / *(int *)(param_1 + 0xe96);
  }
  else {
    iVar3 = *(int *)(param_1 + 0xeb6);
    iVar8 = (iVar3 * iVar8) / *(int *)(param_1 + 0xe96);
  }
  FUN_00488a00(*(int **)(param_1 + 0xf7a),*(int **)(param_1 + 0xf76),0,iVar8,
               *(int *)(param_1 + 0xeb2),iVar3 + iVar8,(byte)*(undefined4 *)(param_1 + 0xeba));
  if (DAT_00500196 == 3) {
    FUN_00488a00(*(int **)(param_1 + 0x50 + DAT_005005e8 * 4),*(int **)(param_1 + 0xf76),0,0,
                 *(int *)(param_1 + 0x44c + DAT_005005e8 * 4),
                 *(int *)(param_1 + 0x848 + DAT_005005e8 * 4),
                 (char)(DAT_004c4d58 / 2) - (char)(*(int *)(param_1 + 0x44c + DAT_005005e8 * 4) / 2)
                );
  }
  return;
}


