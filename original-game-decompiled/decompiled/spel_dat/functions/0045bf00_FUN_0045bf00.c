
/* ==== FUN_0045bf00 @ 0045bf00 ==== 
 * signature: undefined __cdecl FUN_0045bf00(int * param_1)
 * body: 0045bf00-0045c108
 */

void __cdecl FUN_0045bf00(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  DWORD DVar8;
  DWORD DVar9;
  void *this;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined *puVar13;
  byte *pbVar14;
  char *pcVar15;
  undefined4 *puVar16;
  bool bVar17;
  undefined1 *puVar18;
  
  iVar3 = FUN_00460590((int)param_1);
  if ((DAT_00540e1c & 1) == 0) {
    DAT_00540e1c = DAT_00540e1c | 1;
    DAT_005092c8 = param_1._0_1_;
    FUN_0040b210(&DAT_005092c8,'\0');
    uVar10 = 0xffffffff;
    pcVar15 = (char *)&DAT_004be964;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar1 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10 - 1;
    uVar4 = FUN_0040b320(&DAT_005092c8,uVar10,'\x01');
    if ((char)uVar4 != '\0') {
      puVar7 = &DAT_004be964;
      puVar16 = DAT_005092cc;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *puVar16 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar16 = puVar16 + 1;
      }
      for (uVar11 = uVar10 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined1 *)puVar16 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar16 = (undefined4 *)((int)puVar16 + 1);
      }
      FUN_0040b300(&DAT_005092c8,uVar10);
    }
    DAT_005092d8 = param_1._0_1_;
    FUN_0040b210(&DAT_005092d8,'\0');
    uVar10 = 0xffffffff;
    pcVar15 = (char *)&DAT_004be95c;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar1 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10 - 1;
    uVar4 = FUN_0040b320(&DAT_005092d8,uVar10,'\x01');
    if ((char)uVar4 != '\0') {
      puVar7 = &DAT_004be95c;
      puVar16 = DAT_005092dc;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *puVar16 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar16 = puVar16 + 1;
      }
      for (uVar11 = uVar10 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined1 *)puVar16 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar16 = (undefined4 *)((int)puVar16 + 1);
      }
      FUN_0040b300(&DAT_005092d8,uVar10);
    }
    DAT_005092e8 = param_1._0_1_;
    FUN_0040b210(&DAT_005092e8,'\0');
    uVar10 = 0xffffffff;
    pcVar15 = (char *)&DAT_004be954;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar1 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10 - 1;
    uVar4 = FUN_0040b320(&DAT_005092e8,uVar10,'\x01');
    if ((char)uVar4 != '\0') {
      puVar7 = &DAT_004be954;
      puVar16 = DAT_005092ec;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *puVar16 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar16 = puVar16 + 1;
      }
      for (uVar11 = uVar10 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined1 *)puVar16 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar16 = (undefined4 *)((int)puVar16 + 1);
      }
      FUN_0040b300(&DAT_005092e8,uVar10);
    }
    FUN_0048fc21(0x45c7d0);
  }
  bVar2 = FUN_00464720();
  if (bVar2) {
    puVar13 = &DAT_005092e8;
  }
  else {
    iVar5 = FUN_00464640();
    puVar13 = &DAT_005092c8;
    if (iVar5 != 0) {
      puVar13 = &DAT_005092d8;
    }
  }
  pbVar6 = *(byte **)(iVar3 + 4);
  uVar10 = *(uint *)(iVar3 + 8);
  if (pbVar6 == (byte *)0x0) {
    pbVar6 = &DAT_004a054c;
  }
  uVar11 = *(uint *)(puVar13 + 8);
  uVar12 = uVar11;
  if (uVar10 <= uVar11) {
    uVar12 = uVar10;
  }
  bVar2 = false;
  iVar3 = 0;
  bVar17 = true;
  pbVar14 = *(byte **)(puVar13 + 4);
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    bVar2 = *pbVar14 < *pbVar6;
    bVar17 = *pbVar14 == *pbVar6;
    pbVar14 = pbVar14 + 1;
    pbVar6 = pbVar6 + 1;
  } while (bVar17);
  if (!bVar17) {
    iVar3 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
  }
  if (((iVar3 != 0) || (uVar11 < uVar10)) || (uVar11 != uVar10)) {
    (**(code **)(*param_1 + 0x14))(2);
    puVar7 = (undefined4 *)FUN_004625a0();
    FUN_00462560(puVar7);
    DVar8 = GetTickCount();
    DVar9 = GetTickCount();
    uVar10 = DVar9 - DVar8;
    while (uVar10 < 500) {
      FUN_0048ca70();
      DVar9 = GetTickCount();
      uVar10 = DVar9 - DVar8;
    }
  }
  iVar3 = 3;
  puVar13 = FUN_0045ae90();
  FUN_0045af50(puVar13,iVar3);
  puVar18 = &DAT_005094d0;
  this = (void *)FUN_004625a0();
  FUN_00462880(this,puVar18);
  return;
}


