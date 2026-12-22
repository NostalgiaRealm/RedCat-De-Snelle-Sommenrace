
/* ==== FUN_0045cfe0 @ 0045cfe0 ==== 
 * signature: undefined __stdcall FUN_0045cfe0(void)
 * body: 0045cfe0-0045d1a2
 */

void FUN_0045cfe0(void)

{
  char cVar1;
  byte bVar2;
  void *pvVar3;
  char *pcVar4;
  LPCSTR pCVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  LPCSTR pCVar10;
  uint uVar11;
  uint uVar12;
  undefined *puVar13;
  void *this;
  byte *pbVar14;
  undefined1 local_21;
  void *local_20;
  undefined1 local_1c [4];
  byte *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e668;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar3 = (void *)FUN_004625a0();
  pcVar4 = DAT_005092fc;
  if (DAT_005092fc == (char *)0x0) {
    pcVar4 = &DAT_004a054c;
  }
  local_20 = pvVar3;
  FUN_00485460(pcVar4);
  pCVar10 = DAT_0050930c;
  if (DAT_0050930c == (LPCSTR)0x0) {
    pCVar10 = &DAT_004a054c;
  }
  pCVar5 = DAT_0050934c;
  if (DAT_0050934c == (LPCSTR)0x0) {
    pCVar5 = &DAT_004a054c;
  }
  iVar6 = FUN_004855d0(pCVar5,pCVar10);
  if ((iVar6 < 0) || (3 < iVar6)) {
    FUN_00483530((byte *)s__s__d____Invalid_control_type__d_004bea18);
    iVar6 = 0;
  }
  iVar7 = FUN_00464640();
  if (iVar7 == 0) {
    puVar13 = &DAT_00509358 + iVar6 * 0x10;
  }
  else {
    puVar13 = &DAT_00509318 + iVar6 * 0x10;
  }
  FUN_00462b30(pvVar3,puVar13);
  local_1c[0] = local_21;
  uVar11 = 0xffffffff;
  pcVar4 = (char *)&DAT_004bea3c;
  do {
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar11 = ~uVar11 - 1;
  local_18 = (byte *)0x0;
  local_14 = 0;
  local_10 = 0;
  uVar8 = FUN_0040b320(local_1c,uVar11,'\x01');
  pvVar3 = local_20;
  if ((char)uVar8 != '\0') {
    pbVar9 = (byte *)&DAT_004bea3c;
    pbVar14 = local_18;
    for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar9;
      pbVar9 = pbVar9 + 4;
      pbVar14 = pbVar14 + 4;
    }
    for (uVar12 = uVar11 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
      *pbVar14 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      pbVar14 = pbVar14 + 1;
    }
    local_18[uVar11] = 0;
    local_14 = uVar11;
  }
  local_4 = 0;
  this = *(void **)((int)local_20 + 0x6c);
  if (this != *(void **)((int)local_20 + 0x70)) {
    do {
      pbVar9 = local_18;
      if (local_18 == (byte *)0x0) {
        pbVar9 = &DAT_004a054c;
      }
      uVar11 = FUN_004451c0(this,0,*(uint *)((int)this + 8),pbVar9,local_14);
      if (uVar11 == 0) {
        *(code **)(*(int *)((int)this + 0x10) + 0x4c) = FUN_0045d1b0;
        if (local_18 != (byte *)0x0) {
          bVar2 = local_18[-1];
          if ((bVar2 != 0) && (bVar2 != 0xff)) {
            local_18[-1] = bVar2 - 1;
            *(code **)((int)pvVar3 + 0x94) = FUN_0045d1d0;
            ExceptionList = local_c;
            return;
          }
          FUN_0048f970(local_18 + -1);
        }
        *(code **)((int)pvVar3 + 0x94) = FUN_0045d1d0;
        ExceptionList = local_c;
        return;
      }
      this = (void *)((int)this + 0x14);
    } while (this != *(void **)((int)pvVar3 + 0x70));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_21,&DAT_004a3098);
}


