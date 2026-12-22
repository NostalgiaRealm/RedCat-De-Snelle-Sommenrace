
/* ==== FUN_0045c270 @ 0045c270 ==== 
 * signature: undefined __stdcall FUN_0045c270(void)
 * body: 0045c270-0045c43c
 */

void FUN_0045c270(void)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined *puVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  char *pcVar13;
  byte *pbVar14;
  bool bVar15;
  undefined1 local_9;
  byte *local_8;
  int local_4;
  
  if ((DAT_00540e1c & 1) == 0) {
    DAT_00540e1c = DAT_00540e1c | 1;
    DAT_005092c8 = local_9;
    FUN_0040b210(&DAT_005092c8,'\0');
    uVar5 = 0xffffffff;
    pcVar13 = (char *)&DAT_004be964;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    uVar3 = FUN_0040b320(&DAT_005092c8,uVar5,'\x01');
    if ((char)uVar3 != '\0') {
      puVar9 = &DAT_004be964;
      puVar12 = DAT_005092cc;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar12 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      DAT_005092d0 = uVar5;
      *(undefined1 *)((int)DAT_005092cc + uVar5) = 0;
    }
    DAT_005092d8 = local_9;
    FUN_0040b210(&DAT_005092d8,'\0');
    uVar5 = 0xffffffff;
    pcVar13 = (char *)&DAT_004be95c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    uVar3 = FUN_0040b320(&DAT_005092d8,uVar5,'\x01');
    if ((char)uVar3 != '\0') {
      puVar9 = &DAT_004be95c;
      puVar12 = DAT_005092dc;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar12 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      FUN_0040b300(&DAT_005092d8,uVar5);
    }
    DAT_005092e8 = local_9;
    FUN_0040b210(&DAT_005092e8,'\0');
    uVar5 = 0xffffffff;
    pcVar13 = (char *)&DAT_004be954;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    FUN_0040b260(&DAT_005092e8,&DAT_004be954,~uVar5 - 1);
    FUN_0048fc21(0x45c7d0);
  }
  bVar2 = FUN_00464720();
  if (bVar2) {
    puVar10 = &DAT_005092e8;
  }
  else {
    iVar8 = FUN_00464640();
    puVar10 = &DAT_005092c8;
    if (iVar8 != 0) {
      puVar10 = &DAT_005092d8;
    }
  }
  iVar4 = FUN_004625a0();
  iVar8 = *(int *)(iVar4 + 0x6c);
  local_4 = *(int *)(iVar4 + 0x70);
  if (iVar8 != local_4) {
    uVar5 = *(uint *)(puVar10 + 8);
    local_8 = *(byte **)(puVar10 + 4);
    do {
      pbVar14 = &DAT_004a054c;
      if (local_8 != (byte *)0x0) {
        pbVar14 = local_8;
      }
      uVar6 = *(uint *)(iVar8 + 8);
      uVar7 = uVar6;
      if (uVar5 <= uVar6) {
        uVar7 = uVar5;
      }
      bVar2 = false;
      iVar4 = 0;
      bVar15 = true;
      pbVar11 = *(byte **)(iVar8 + 4);
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        bVar2 = *pbVar11 < *pbVar14;
        bVar15 = *pbVar11 == *pbVar14;
        pbVar11 = pbVar11 + 1;
        pbVar14 = pbVar14 + 1;
      } while (bVar15);
      if (!bVar15) {
        iVar4 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
      }
      if (((iVar4 == 0) && (uVar5 <= uVar6)) && (uVar6 == uVar5)) {
        (**(code **)(**(int **)(iVar8 + 0x10) + 0x14))(2);
        return;
      }
      iVar8 = iVar8 + 0x14;
    } while (iVar8 != local_4);
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_9,&DAT_004a3098);
}


