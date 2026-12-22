
/* ==== FUN_0040f7c0 @ 0040f7c0 ==== 
 * signature: undefined __stdcall FUN_0040f7c0(void)
 * body: 0040f7c0-0040fc89
 */

void FUN_0040f7c0(void)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c [2];
  float local_4;
  
  FUN_00461040(s_ADAC_ACTIVATING__00483404);
  FUN_00461040(s_obj_chunk_player_____d__obj_wayp_00483418);
  FUN_00442a80(DAT_004a1a34);
  iVar5 = DAT_004de6c8 + DAT_004d5be8 * 0xb0;
  FUN_004028b0(*(int *)(iVar5 + 0x18),*(int *)(iVar5 + 0x20),&local_24,&local_1c);
  iVar5 = 1;
  if (local_24 == 1) {
    iVar7 = *(int *)(DAT_004e03c8 + 0xe8 +
                    *(int *)(DAT_004d5be8 * 0xb0 + 0x18 + DAT_004de6c8) * 0x184);
  }
  else {
    iVar7 = *(int *)(DAT_004e03c8 + 0xe4 +
                    *(int *)(DAT_004d5be8 * 0xb0 + 0x18 + DAT_004de6c8) * 0x184);
  }
  FUN_00461040(s_lane____d__side____d__0048344c);
  pfVar1 = (float *)(DAT_004e03c8 + 0x48 +
                    *(int *)(DAT_004d5be8 * 0xb0 + 0x18 + DAT_004de6c8) * 0x184);
  local_18 = *pfVar1;
  local_14 = pfVar1[1];
  local_10 = pfVar1[2];
  FUN_0044fa20(local_c,(void *)(DAT_005054c0 +
                                *(int *)(DAT_004d5be8 * 0xb0 + DAT_004de6c8 + 8) * 0xa9 + 0x10));
  if (0.0 <= local_4 * local_10 + local_c[0] * local_18) {
    iVar8 = -1;
    local_28 = *(uint *)(DAT_004d5be8 * 0xb0 + 0x18 + DAT_004de6c8);
  }
  else {
    iVar8 = 1;
    local_28 = *(uint *)(DAT_004d5be8 * 0xb0 + 0x18 + DAT_004de6c8);
  }
  FUN_0040fd00(&local_28,&local_20,local_24,iVar8,(uint)(iVar7 / 2 <= local_1c + 1));
  if (local_24 == 1) {
    if (DAT_004d5824 == 0) {
      FUN_00461040(s_On_the_right__00483464);
      pcVar9 = s_Startchunk____d__00483474;
    }
    else {
      FUN_00461040(s_On_the_right__00483488);
      iVar5 = 0;
      pcVar9 = s_Startchunk____d__00483498;
    }
  }
  else if (DAT_004d5824 == 0) {
    FUN_00461040(s_On_the_left__004834ac);
    iVar5 = 0;
    pcVar9 = s_Startchunk____d__004834bc;
  }
  else {
    FUN_00461040(s_On_the_left__004834d0);
    pcVar9 = s_Startchunk____d__004834e0;
  }
  FUN_00461040(pcVar9);
  uVar4 = local_28;
  FUN_00461040(s_real_chunk____d__real_lane____d__004834f4);
  puVar6 = (undefined4 *)FUN_00442610(&local_18,uVar4,local_20,local_24);
  uVar2 = *puVar6;
  uVar3 = puVar6[1];
  local_10 = (float)puVar6[2];
  FUN_00442750(DAT_004a1a34,uVar4,iVar5);
  *(uint *)(DAT_004a1a34 * 0xb0 + 0x1c + DAT_004de6c8) = uVar4;
  *(uint *)(DAT_004a1a34 * 0xb0 + 0x18 + DAT_004de6c8) = uVar4;
  *(int *)(DAT_004a1a34 * 0xb0 + 0x28 + DAT_004de6c8) = local_24;
  iVar7 = DAT_004a1a34 * 0xb0 + DAT_004de6c8;
  iVar5 = FUN_00442670(uVar4,local_20,local_24);
  *(int *)(iVar7 + 0x20) = iVar5;
  iVar5 = DAT_005054c0 + *(int *)(DAT_004a1a34 * 0xb0 + 8 + DAT_004de6c8) * 0xa9;
  *(undefined4 *)(iVar5 + 0x50) = uVar2;
  *(undefined4 *)(iVar5 + 0x54) = uVar3;
  *(float *)(iVar5 + 0x58) = local_10;
  FUN_00442a00(DAT_004a1a34);
  FUN_004401f0(DAT_004a1a34 * 0xb0 + DAT_004de6c8);
  FUN_0044dab4(DAT_005054c0 + *(int *)(DAT_004a1a34 * 0xb0 + 8 + DAT_004de6c8) * 0xa9);
  FUN_00461040(s_Activating_adac__00483518);
  *(undefined4 *)(DAT_004a1a34 * 0xb0 + 0x2c + DAT_004de6c8) = 1;
  *(undefined4 *)(DAT_004a1a34 * 0xb0 + 0x34 + DAT_004de6c8) = 1;
  *(code **)(DAT_004a1a34 * 0xb0 + 0x44 + DAT_004de6c8) = FUN_00401000;
  iVar8 = DAT_004a1a34 * 0xb0 + DAT_004de6c8;
  iVar7 = *(int *)(iVar8 + 0xc) * 0x6c;
  iVar5 = *(int *)(DAT_004a1080 + 0x24 + iVar7);
  *(undefined4 *)(DAT_004a1080 + iVar7) = *(undefined4 *)(iVar8 + 0x20);
  *(undefined4 *)(DAT_004a1080 + 4 + iVar7) =
       *(undefined4 *)(DAT_004a1a34 * 0xb0 + 0x20 + DAT_004de6c8);
  *(int *)(DAT_004a1080 + 0x14 + iVar7) = local_20;
  *(undefined4 *)(DAT_004a1080 + 0x18 + iVar7) = *(undefined4 *)(DAT_004a10c8 + 0x14 + iVar5 * 0x2c)
  ;
  *(undefined4 *)(DAT_004a1a34 * 0xb0 + 0x38 + DAT_004de6c8) = 1;
  DAT_004a1a30 = 0;
  FUN_0040f650(DAT_004a1a34,1);
  return;
}


