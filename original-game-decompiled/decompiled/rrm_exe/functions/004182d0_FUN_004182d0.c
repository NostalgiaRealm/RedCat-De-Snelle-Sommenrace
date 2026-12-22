
/* ==== FUN_004182d0 @ 004182d0 ==== 
 * signature: undefined __stdcall FUN_004182d0(int param_1)
 * body: 004182d0-004184d7
 */

void FUN_004182d0(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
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
  undefined4 local_110;
  CHAR local_10c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459636;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar4 = (undefined4 *)FUN_0041b110();
  FUN_00410f00(puVar4);
  FUN_0044e295(local_10c,0x100,(byte *)s_<font_face__arial__size_5_color__00466250);
  local_11c[0] = local_12e;
  uVar7 = 0xffffffff;
  pcVar10 = s_debrief_par_euro_0046623c;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  local_118 = (byte *)0x0;
  local_114 = 0;
  local_110 = 0;
  FUN_00401d40(local_11c,(undefined4 *)s_debrief_par_euro_0046623c,~uVar7 - 1);
  local_4 = 0;
  local_12c[0] = local_12e;
  FUN_00401cf0(local_12c,'\0');
  uVar7 = 0xffffffff;
  pcVar10 = (char *)&DAT_00463e44;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7 - 1;
  uVar5 = FUN_00401de0(local_12c,uVar7,'\x01');
  if ((char)uVar5 != '\0') {
    pbVar6 = (byte *)&DAT_00463e44;
    pbVar11 = local_128;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar11 = *(undefined4 *)pbVar6;
      pbVar6 = pbVar6 + 4;
      pbVar11 = pbVar11 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar11 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      pbVar11 = pbVar11 + 1;
    }
    local_128[uVar7] = 0;
    local_124 = uVar7;
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  pvVar9 = *(void **)(param_1 + 0x5e);
  if (pvVar9 != *(void **)(param_1 + 0x62)) {
    do {
      pbVar6 = local_128;
      if (local_128 == (byte *)0x0) {
        pbVar6 = &DAT_0045b3e4;
      }
      uVar7 = FUN_0040ef40(pvVar9,0,*(uint *)((int)pvVar9 + 8),pbVar6,local_124);
      if (uVar7 == 0) {
        iVar3 = *(int *)((int)pvVar9 + 0x10);
        pvVar9 = *(void **)(iVar3 + 0x96);
        if (pvVar9 != *(void **)(iVar3 + 0x9a)) {
          do {
            pbVar6 = local_118;
            if (local_118 == (byte *)0x0) {
              pbVar6 = &DAT_0045b3e4;
            }
            uVar7 = FUN_0040ef40(pvVar9,0,*(uint *)((int)pvVar9 + 8),pbVar6,local_114);
            if (uVar7 == 0) {
              FUN_00446290(*(void **)((int)pvVar9 + 0x10),local_10c);
              if (local_128 != (byte *)0x0) {
                bVar2 = local_128[-1];
                if ((bVar2 == 0) || (bVar2 == 0xff)) {
                  FUN_0044d596(local_128 + -1);
                }
                else {
                  local_128[-1] = bVar2 - 1;
                }
              }
              local_128 = (byte *)0x0;
              local_124 = 0;
              local_120 = 0;
              if (local_118 != (byte *)0x0) {
                bVar2 = local_118[-1];
                if ((bVar2 == 0) || (bVar2 == 0xff)) {
                  FUN_0044d596(local_118 + -1);
                }
                else {
                  local_118[-1] = bVar2 - 1;
                }
              }
              ExceptionList = local_c;
              return;
            }
            pvVar9 = (void *)((int)pvVar9 + 0x14);
          } while (pvVar9 != *(void **)(iVar3 + 0x9a));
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


