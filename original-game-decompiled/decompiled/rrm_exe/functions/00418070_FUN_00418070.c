
/* ==== FUN_00418070 @ 00418070 ==== 
 * signature: undefined __thiscall FUN_00418070(void * this, int param_1, int param_2)
 * body: 00418070-004182c4
 */

void __thiscall FUN_00418070(void *this,int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  LPCSTR pCVar9;
  void *pvVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined1 local_2c [4];
  byte *local_28;
  uint local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  byte *local_18;
  uint local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459610;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = FUN_0041b110();
  FUN_0041c0e0(iVar3);
  iVar3 = param_2;
  iVar4 = FUN_004189d0(this,param_2);
  FUN_00415a20(iVar4);
  FUN_004262e6((byte *)s_SetDebriefingRacerWinImage_____T_004661e4);
  local_1c[0] = (undefined1)param_2;
  FUN_00401cf0(local_1c,'\0');
  uVar7 = 0xffffffff;
  pcVar11 = s_debrief_pic_win_004661d4;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7 - 1;
  uVar5 = FUN_00401de0(local_1c,uVar7,'\x01');
  if ((char)uVar5 != '\0') {
    pbVar6 = (byte *)s_debrief_pic_win_004661d4;
    pbVar12 = local_18;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar6;
      pbVar6 = pbVar6 + 4;
      pbVar12 = pbVar12 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar12 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      pbVar12 = pbVar12 + 1;
    }
    local_18[uVar7] = 0;
    local_14 = uVar7;
  }
  local_2c[0] = (undefined1)param_2;
  local_4 = 0;
  FUN_00401cf0(local_2c,'\0');
  uVar7 = 0xffffffff;
  pcVar11 = (char *)&DAT_00463e44;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7 - 1;
  uVar5 = FUN_00401de0(local_2c,uVar7,'\x01');
  if ((char)uVar5 != '\0') {
    pbVar6 = (byte *)&DAT_00463e44;
    pbVar12 = local_28;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar6;
      pbVar6 = pbVar6 + 4;
      pbVar12 = pbVar12 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar12 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      pbVar12 = pbVar12 + 1;
    }
    local_28[uVar7] = 0;
    local_24 = uVar7;
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar3 = FUN_004189d0(this,iVar3);
  iVar4 = FUN_00415a20(iVar3);
  iVar3 = param_1;
  pCVar9 = "";
  if (*(LPCSTR *)(iVar4 + 4) != (LPCSTR)0x0) {
    pCVar9 = *(LPCSTR *)(iVar4 + 4);
  }
  pvVar10 = *(void **)(param_1 + 0x5e);
  if (pvVar10 != *(void **)(param_1 + 0x62)) {
    do {
      pbVar6 = local_28;
      if (local_28 == (byte *)0x0) {
        pbVar6 = &DAT_0045b3e4;
      }
      uVar7 = FUN_0040ef40(pvVar10,0,*(uint *)((int)pvVar10 + 8),pbVar6,local_24);
      if (uVar7 == 0) {
        iVar3 = *(int *)((int)pvVar10 + 0x10);
        pvVar10 = *(void **)(iVar3 + 0x76);
        if (pvVar10 != *(void **)(iVar3 + 0x7a)) {
          do {
            pbVar6 = local_18;
            if (local_18 == (byte *)0x0) {
              pbVar6 = &DAT_0045b3e4;
            }
            uVar7 = FUN_0040ef40(pvVar10,0,*(uint *)((int)pvVar10 + 8),pbVar6,local_14);
            if (uVar7 == 0) {
              FUN_00444ea0(*(void **)((int)pvVar10 + 0x10),pCVar9);
              if (local_28 != (byte *)0x0) {
                bVar2 = local_28[-1];
                if ((bVar2 == 0) || (bVar2 == 0xff)) {
                  FUN_0044d596(local_28 + -1);
                }
                else {
                  local_28[-1] = bVar2 - 1;
                }
              }
              local_28 = (byte *)0x0;
              local_24 = 0;
              local_20 = 0;
              if (local_18 != (byte *)0x0) {
                bVar2 = local_18[-1];
                if ((bVar2 == 0) || (bVar2 == 0xff)) {
                  FUN_0044d596(local_18 + -1);
                }
                else {
                  local_18[-1] = bVar2 - 1;
                }
              }
              ExceptionList = local_c;
              return;
            }
            pvVar10 = (void *)((int)pvVar10 + 0x14);
          } while (pvVar10 != *(void **)(iVar3 + 0x7a));
        }
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&param_2,&DAT_0045d678);
      }
      pvVar10 = (void *)((int)pvVar10 + 0x14);
    } while (pvVar10 != *(void **)(iVar3 + 0x62));
  }
  param_1 = CONCAT31(param_1._1_3_,(undefined1)param_2);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&param_1,&DAT_0045d678);
}


