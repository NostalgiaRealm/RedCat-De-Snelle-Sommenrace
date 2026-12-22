
/* ==== FUN_004709d0 @ 004709d0 ==== 
 * signature: uint __cdecl FUN_004709d0(char * param_1, byte param_2)
 * body: 004709d0-00470ba4
 */

uint __cdecl FUN_004709d0(char *param_1,byte param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  
  if (DAT_00512cd8 == 0) {
    return 0xffffffff;
  }
  uVar4 = FUN_0046fc40(param_1,0,0,0);
  if (uVar4 == 0xffffffff) {
    uVar5 = FUN_0046fcc0(0);
    if (uVar5 == 0xffffffff) {
      uVar5 = FUN_0046fd20(0xffffffff);
    }
    FUN_004659d0(s_new_buffer_used__d_004a4858);
    iVar6 = FUN_004705e0(param_1,uVar5);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(DAT_00512cbc + 0x30 + uVar5 * 0x44) = 1;
    uVar4 = 0xffffffff;
    do {
      pcVar10 = param_1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar10 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar10;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar10 = pcVar10 + -uVar4;
    pcVar11 = (char *)(DAT_00512cbc + uVar5 * 0x44);
    for (uVar8 = uVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar11 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar11 = pcVar11 + 1;
    }
  }
  else {
    bVar2 = true;
    bVar3 = FUN_0046f920(uVar4);
    uVar5 = uVar4;
    if ((CONCAT31(extraout_var,bVar3) != 0) &&
       (uVar5 = FUN_0046fc40(param_1,0,uVar4 + 1,1), uVar5 == 0xffffffff)) {
      uVar5 = FUN_0046fcc0(0);
      if (uVar5 == 0xffffffff) {
        uVar5 = FUN_0046fd20(uVar4);
      }
      bVar2 = false;
    }
    if (!bVar2) {
      if (uVar5 == uVar4) {
        FUN_00465b80(s__s__d____duplicate_buffers_004a4838);
      }
      FUN_004659d0(s_duplicate_used__d_004a4824);
      iVar6 = uVar5 * 0x44;
      *(undefined4 *)(DAT_00512cbc + 0x30 + iVar6) = 1;
      uVar8 = 0xffffffff;
      do {
        pcVar10 = param_1;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = param_1 + 1;
        cVar1 = *param_1;
        param_1 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar10 = pcVar10 + -uVar8;
      pcVar11 = (char *)(DAT_00512cbc + iVar6);
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = FUN_0046f8e0(*(undefined4 *)(DAT_00512cbc + 0x28 + uVar4 * 0x44));
      *(undefined4 *)(DAT_00512cbc + 0x28 + iVar6) = uVar7;
    }
  }
  if ((param_2 & 4) == 0) {
    *(undefined4 *)(DAT_00512cbc + 0x38 + uVar5 * 0x44) = DAT_00512cb0;
    return uVar5;
  }
  *(undefined4 *)(DAT_00512cbc + 0x38 + uVar5 * 0x44) = 1000000;
  return uVar5;
}


