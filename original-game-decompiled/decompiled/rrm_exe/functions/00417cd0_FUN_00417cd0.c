
/* ==== FUN_00417cd0 @ 00417cd0 ==== 
 * signature: undefined __thiscall FUN_00417cd0(void * this, int param_1, undefined4 param_2, int param_3)
 * body: 00417cd0-00417f46
 */

void __thiscall FUN_00417cd0(void *this,int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  LPCSTR pCVar8;
  void *pvVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined1 local_12e;
  undefined1 local_12d;
  undefined1 local_12c [4];
  byte *local_128;
  uint local_124;
  undefined4 local_120;
  undefined1 local_11c [4];
  byte *local_118;
  uint local_114;
  byte local_10c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004595f6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0044e295(local_10c,0x100,(byte *)s_debrief_pic_place_d_004661b4);
  iVar3 = FUN_004189d0(this,param_3);
  FUN_004158d0(iVar3);
  FUN_004262e6((byte *)s_SetDebriefingRacerPosImages_____T_00466178);
  local_11c[0] = local_12e;
  FUN_00401cf0(local_11c,'\0');
  uVar6 = 0xffffffff;
  pbVar5 = local_10c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (bVar1 != 0);
  uVar6 = ~uVar6 - 1;
  uVar4 = FUN_00401de0(local_11c,uVar6,'\x01');
  if ((char)uVar4 != '\0') {
    pbVar5 = local_10c;
    pbVar11 = local_118;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pbVar11 = *(undefined4 *)pbVar5;
      pbVar5 = pbVar5 + 4;
      pbVar11 = pbVar11 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pbVar11 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      pbVar11 = pbVar11 + 1;
    }
    local_118[uVar6] = 0;
    local_114 = uVar6;
  }
  local_12c[0] = local_12e;
  local_4 = 0;
  FUN_00401cf0(local_12c,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = (char *)&DAT_00463e44;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar4 = FUN_00401de0(local_12c,uVar6,'\x01');
  if ((char)uVar4 != '\0') {
    pbVar5 = (byte *)&DAT_00463e44;
    pbVar11 = local_128;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pbVar11 = *(undefined4 *)pbVar5;
      pbVar5 = pbVar5 + 4;
      pbVar11 = pbVar11 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pbVar11 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      pbVar11 = pbVar11 + 1;
    }
    local_128[uVar6] = 0;
    local_124 = uVar6;
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar3 = FUN_004189d0(this,param_3);
  iVar3 = FUN_004158d0(iVar3);
  pCVar8 = "";
  if (*(LPCSTR *)(iVar3 + 4) != (LPCSTR)0x0) {
    pCVar8 = *(LPCSTR *)(iVar3 + 4);
  }
  pvVar9 = *(void **)(param_1 + 0x5e);
  if (pvVar9 != *(void **)(param_1 + 0x62)) {
    do {
      pbVar5 = local_128;
      if (local_128 == (byte *)0x0) {
        pbVar5 = &DAT_0045b3e4;
      }
      uVar6 = FUN_0040ef40(pvVar9,0,*(uint *)((int)pvVar9 + 8),pbVar5,local_124);
      if (uVar6 == 0) {
        iVar3 = *(int *)((int)pvVar9 + 0x10);
        pvVar9 = *(void **)(iVar3 + 0x76);
        if (pvVar9 != *(void **)(iVar3 + 0x7a)) {
          do {
            pbVar5 = local_118;
            if (local_118 == (byte *)0x0) {
              pbVar5 = &DAT_0045b3e4;
            }
            uVar6 = FUN_0040ef40(pvVar9,0,*(uint *)((int)pvVar9 + 8),pbVar5,local_114);
            if (uVar6 == 0) {
              FUN_00444ea0(*(void **)((int)pvVar9 + 0x10),pCVar8);
              if (local_128 != (byte *)0x0) {
                bVar1 = local_128[-1];
                if ((bVar1 == 0) || (bVar1 == 0xff)) {
                  FUN_0044d596(local_128 + -1);
                }
                else {
                  local_128[-1] = bVar1 - 1;
                }
              }
              local_128 = (byte *)0x0;
              local_124 = 0;
              local_120 = 0;
              if (local_118 != (byte *)0x0) {
                bVar1 = local_118[-1];
                if ((bVar1 == 0) || (bVar1 == 0xff)) {
                  FUN_0044d596(local_118 + -1);
                }
                else {
                  local_118[-1] = bVar1 - 1;
                }
              }
              ExceptionList = local_c;
              return;
            }
            pvVar9 = (void *)((int)pvVar9 + 0x14);
          } while (pvVar9 != *(void **)(iVar3 + 0x7a));
        }
        local_12d = local_12e;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_12d,&DAT_0045d678);
      }
      pvVar9 = (void *)((int)pvVar9 + 0x14);
    } while (pvVar9 != *(void **)(param_1 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_12e,&DAT_0045d678);
}


