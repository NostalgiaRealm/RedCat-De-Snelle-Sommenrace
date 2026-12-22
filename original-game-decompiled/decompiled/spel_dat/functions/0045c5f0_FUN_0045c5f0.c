
/* ==== FUN_0045c5f0 @ 0045c5f0 ==== 
 * signature: undefined __cdecl FUN_0045c5f0(int * param_1)
 * body: 0045c5f0-0045c790
 */

void __cdecl FUN_0045c5f0(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined *puVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  char *pcVar14;
  bool bVar15;
  
  iVar3 = FUN_00460590((int)param_1);
  if ((DAT_00540e1c & 1) == 0) {
    DAT_00540e1c = DAT_00540e1c | 1;
    DAT_005092c8 = param_1._0_1_;
    FUN_0040b210(&DAT_005092c8,'\0');
    uVar8 = 0xffffffff;
    pcVar14 = (char *)&DAT_004be964;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8 - 1;
    uVar4 = FUN_0040b320(&DAT_005092c8,uVar8,'\x01');
    if ((char)uVar4 != '\0') {
      puVar7 = &DAT_004be964;
      puVar13 = DAT_005092cc;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar13 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar13 = puVar13 + 1;
      }
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)puVar13 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      DAT_005092d0 = uVar8;
      *(undefined1 *)((int)DAT_005092cc + uVar8) = 0;
    }
    DAT_005092d8 = param_1._0_1_;
    FUN_0040b210(&DAT_005092d8,'\0');
    uVar8 = 0xffffffff;
    pcVar14 = (char *)&DAT_004be95c;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8 - 1;
    uVar4 = FUN_0040b320(&DAT_005092d8,uVar8,'\x01');
    if ((char)uVar4 != '\0') {
      puVar7 = &DAT_004be95c;
      puVar13 = DAT_005092dc;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar13 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar13 = puVar13 + 1;
      }
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)puVar13 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      FUN_0040b300(&DAT_005092d8,uVar8);
    }
    DAT_005092e8 = param_1._0_1_;
    FUN_0040b210(&DAT_005092e8,'\0');
    uVar8 = 0xffffffff;
    pcVar14 = (char *)&DAT_004be954;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    FUN_0040b260(&DAT_005092e8,&DAT_004be954,~uVar8 - 1);
    FUN_0048fc21(0x45c7d0);
  }
  bVar2 = FUN_00464720();
  if (bVar2) {
    puVar11 = &DAT_005092e8;
  }
  else {
    iVar5 = FUN_00464640();
    puVar11 = &DAT_005092c8;
    if (iVar5 != 0) {
      puVar11 = &DAT_005092d8;
    }
  }
  pbVar6 = *(byte **)(iVar3 + 4);
  uVar8 = *(uint *)(iVar3 + 8);
  if (pbVar6 == (byte *)0x0) {
    pbVar6 = &DAT_004a054c;
  }
  uVar9 = *(uint *)(puVar11 + 8);
  uVar10 = uVar9;
  if (uVar8 <= uVar9) {
    uVar10 = uVar8;
  }
  bVar2 = false;
  iVar3 = 0;
  bVar15 = true;
  pbVar12 = *(byte **)(puVar11 + 4);
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    bVar2 = *pbVar12 < *pbVar6;
    bVar15 = *pbVar12 == *pbVar6;
    pbVar12 = pbVar12 + 1;
    pbVar6 = pbVar6 + 1;
  } while (bVar15);
  if (!bVar15) {
    iVar3 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
  }
  if (((iVar3 != 0) || (uVar9 < uVar8)) || (uVar9 != uVar8)) {
    (**(code **)(*param_1 + 0x14))(0);
    puVar7 = (undefined4 *)FUN_004625a0();
    FUN_00462560(puVar7);
  }
  return;
}


