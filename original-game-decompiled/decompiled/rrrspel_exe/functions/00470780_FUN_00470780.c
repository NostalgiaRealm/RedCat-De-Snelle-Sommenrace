
/* ==== FUN_00470780 @ 00470780 ==== 
 * signature: uint __cdecl FUN_00470780(char * param_1, int param_2, uint param_3)
 * body: 00470780-004709c9
 */

uint __cdecl FUN_00470780(char *param_1,int param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined3 extraout_var;
  undefined4 uVar8;
  undefined3 extraout_var_00;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  
  if (DAT_00512cd8 == 0) {
    return 0xffffffff;
  }
  uVar5 = FUN_0046fc40(param_1,0,0,0);
  if (uVar5 == 0xffffffff) {
    uVar6 = FUN_0046fcc0(0);
    if (uVar6 == 0xffffffff) {
      uVar6 = FUN_0046fd20(0xffffffff);
    }
    FUN_004659d0(s_new_buffer_used__d_004a4858);
    iVar7 = FUN_004705e0(param_1,uVar6);
    if (iVar7 != 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(DAT_00512cbc + 0x30 + uVar6 * 0x44) = 1;
    uVar5 = 0xffffffff;
    do {
      pcVar11 = param_1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar11 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar11;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar11 = pcVar11 + -uVar5;
    pcVar12 = (char *)(DAT_00512cbc + uVar6 * 0x44);
    for (uVar9 = uVar5 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar12 = pcVar12 + 1;
    }
  }
  else {
    bVar4 = true;
    bVar3 = FUN_0046f920(uVar5);
    uVar6 = uVar5;
    if ((CONCAT31(extraout_var,bVar3) != 0) &&
       (uVar6 = FUN_0046fc40(param_1,0,uVar5 + 1,1), uVar6 == 0xffffffff)) {
      uVar6 = FUN_0046fcc0(0);
      if (uVar6 == 0xffffffff) {
        uVar6 = FUN_0046fd20(uVar5);
      }
      bVar4 = false;
    }
    if (!bVar4) {
      if (uVar6 == uVar5) {
        FUN_00465b80(s__s__d____duplicate_buffers_004a4838);
      }
      FUN_004659d0(s_duplicate_used__d_004a4824);
      iVar7 = uVar6 * 0x44;
      *(undefined4 *)(DAT_00512cbc + 0x30 + iVar7) = 1;
      uVar9 = 0xffffffff;
      do {
        pcVar11 = param_1;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar11 = param_1 + 1;
        cVar1 = *param_1;
        param_1 = pcVar11;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar11 = pcVar11 + -uVar9;
      pcVar12 = (char *)(DAT_00512cbc + iVar7);
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar12 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar12 = pcVar12 + 1;
      }
      uVar8 = FUN_0046f8e0(*(undefined4 *)(DAT_00512cbc + 0x28 + uVar5 * 0x44));
      *(undefined4 *)(DAT_00512cbc + 0x28 + iVar7) = uVar8;
    }
  }
  if ((param_3 & 4) == 0) {
    *(undefined4 *)(DAT_00512cbc + 0x38 + uVar6 * 0x44) = DAT_00512cb0;
  }
  else {
    param_3 = param_3 - 4;
    *(undefined4 *)(DAT_00512cbc + 0x38 + uVar6 * 0x44) = 1000000;
  }
  bVar4 = FUN_0046f920(uVar6);
  if (CONCAT31(extraout_var_00,bVar4) == 0) {
    FUN_00470300(uVar6,param_2);
    piVar2 = *(int **)(DAT_00512cbc + 0x28 + uVar6 * 0x44);
    iVar7 = (**(code **)(*piVar2 + 0x30))(piVar2,0,0,param_3);
    if (iVar7 != 0) {
      FUN_0046f2c0(iVar7);
      FUN_00465b80(s__s__d____error_playing_sound__d___004a47e4);
    }
  }
  FUN_004659d0(s_playing__s_buffer__d_004a480c);
  return uVar6;
}


