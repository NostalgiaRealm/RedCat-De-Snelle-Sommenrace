
/* ==== FUN_0045dab0 @ 0045dab0 ==== 
 * signature: undefined __stdcall FUN_0045dab0(void)
 * body: 0045dab0-0045dc94
 */

void FUN_0045dab0(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  char *pcVar9;
  byte *pbVar10;
  undefined1 local_2d;
  undefined1 local_2c [4];
  byte *local_28;
  uint local_24;
  undefined1 local_1c [4];
  byte *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e6f0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = FUN_004625a0();
  local_1c[0] = local_2d;
  uVar6 = 0xffffffff;
  pcVar9 = &DAT_004beb44;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  local_18 = (byte *)0x0;
  local_14 = 0;
  local_10 = 0;
  FUN_0040b260(local_1c,(undefined4 *)&DAT_004beb44,~uVar6 - 1);
  pvVar8 = *(void **)(iVar3 + 0x6c);
  local_4 = 0;
  if (pvVar8 != *(void **)(iVar3 + 0x70)) {
    do {
      pbVar4 = local_18;
      if (local_18 == (byte *)0x0) {
        pbVar4 = &DAT_004a054c;
      }
      uVar6 = FUN_004451c0(pvVar8,0,*(uint *)((int)pvVar8 + 8),pbVar4,local_14);
      if (uVar6 == 0) {
        local_4 = 0xffffffff;
        *(code **)(*(int *)((int)pvVar8 + 0x10) + 0x4c) = FUN_0045dca0;
        if (local_18 != (byte *)0x0) {
          bVar2 = local_18[-1];
          if ((bVar2 == 0) || (bVar2 == 0xff)) {
            FUN_0048f970(local_18 + -1);
          }
          else {
            local_18[-1] = bVar2 - 1;
          }
        }
        local_2c[0] = local_2d;
        FUN_0040b210(local_2c,'\0');
        uVar6 = 0xffffffff;
        pcVar9 = (char *)&DAT_004beb4c;
        goto code_r0x0045dbae;
      }
      pvVar8 = (void *)((int)pvVar8 + 0x14);
    } while (pvVar8 != *(void **)(iVar3 + 0x70));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_2d,&DAT_004a3098);
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == '\0') break;
code_r0x0045dbae:
    if (uVar6 == 0) break;
  }
  uVar6 = ~uVar6 - 1;
  uVar5 = FUN_0040b320(local_2c,uVar6,'\x01');
  if ((char)uVar5 != '\0') {
    pbVar4 = (byte *)&DAT_004beb4c;
    pbVar10 = local_28;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pbVar10 = *(undefined4 *)pbVar4;
      pbVar4 = pbVar4 + 4;
      pbVar10 = pbVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pbVar10 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      pbVar10 = pbVar10 + 1;
    }
    local_28[uVar6] = 0;
    local_24 = uVar6;
  }
  pvVar8 = *(void **)(iVar3 + 0x6c);
  local_4 = 1;
  if (pvVar8 != *(void **)(iVar3 + 0x70)) {
    do {
      pbVar4 = local_28;
      if (local_28 == (byte *)0x0) {
        pbVar4 = &DAT_004a054c;
      }
      uVar6 = FUN_004451c0(pvVar8,0,*(uint *)((int)pvVar8 + 8),pbVar4,local_24);
      if (uVar6 == 0) {
        *(code **)(*(int *)((int)pvVar8 + 0x10) + 0x4c) = FUN_0045dcb0;
        if (local_28 != (byte *)0x0) {
          bVar2 = local_28[-1];
          if ((bVar2 == 0) || (bVar2 == 0xff)) {
            FUN_0048f970(local_28 + -1);
          }
          else {
            local_28[-1] = bVar2 - 1;
          }
        }
        *(code **)(iVar3 + 0x94) = FUN_0045dcd0;
        *(code **)(iVar3 + 0x90) = FUN_0045de30;
        ExceptionList = local_c;
        return;
      }
      pvVar8 = (void *)((int)pvVar8 + 0x14);
    } while (pvVar8 != *(void **)(iVar3 + 0x70));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_2d,&DAT_004a3098);
}


