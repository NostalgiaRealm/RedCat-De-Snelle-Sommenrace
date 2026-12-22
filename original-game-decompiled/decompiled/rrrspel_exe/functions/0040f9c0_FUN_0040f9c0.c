
/* ==== FUN_0040f9c0 @ 0040f9c0 ==== 
 * signature: undefined __stdcall FUN_0040f9c0(void)
 * body: 0040f9c0-0040fe92
 */

void FUN_0040f9c0(void)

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
  
  FUN_004659d0(s_ADAC_ACTIVATING__0048a494);
  FUN_004659d0(s_obj_chunk_player_____d__obj_wayp_0048a4a8);
  FUN_00446720(DAT_004a9174);
  iVar5 = DAT_004e6030 + DAT_004dd320 * 0xb0;
  FUN_00402920(*(int *)(iVar5 + 0x18),*(int *)(iVar5 + 0x20),&local_24,&local_1c);
  iVar5 = 1;
  if (local_24 == 1) {
    iVar7 = *(int *)(DAT_004e7d30 + 0xe8 +
                    *(int *)(DAT_004dd320 * 0xb0 + 0x18 + DAT_004e6030) * 0x984);
  }
  else {
    iVar7 = *(int *)(DAT_004e7d30 + 0xe4 +
                    *(int *)(DAT_004dd320 * 0xb0 + 0x18 + DAT_004e6030) * 0x984);
  }
  FUN_004659d0(s_lane____d__side____d__0048a4dc);
  pfVar1 = (float *)(DAT_004e7d30 + 0x48 +
                    *(int *)(DAT_004dd320 * 0xb0 + 0x18 + DAT_004e6030) * 0x984);
  local_18 = *pfVar1;
  local_14 = pfVar1[1];
  local_10 = pfVar1[2];
  FUN_004541d0(local_c,(void *)(DAT_0050ce28 +
                                *(int *)(DAT_004dd320 * 0xb0 + DAT_004e6030 + 8) * 0xa9 + 0x10));
  if (0.0 <= local_4 * local_10 + local_c[0] * local_18) {
    iVar8 = -1;
    local_28 = *(uint *)(DAT_004dd320 * 0xb0 + 0x18 + DAT_004e6030);
  }
  else {
    iVar8 = 1;
    local_28 = *(uint *)(DAT_004dd320 * 0xb0 + 0x18 + DAT_004e6030);
  }
  FUN_0040ff10(&local_28,&local_20,local_24,iVar8,(uint)(iVar7 / 2 <= local_1c + 1));
  if (local_24 == 1) {
    if (DAT_004dcf5c == 0) {
      FUN_004659d0(s_On_the_right__0048a4f4);
      pcVar9 = s_Startchunk____d__0048a504;
    }
    else {
      FUN_004659d0(s_On_the_right__0048a518);
      iVar5 = 0;
      pcVar9 = s_Startchunk____d__0048a528;
    }
  }
  else if (DAT_004dcf5c == 0) {
    FUN_004659d0(s_On_the_left__0048a53c);
    iVar5 = 0;
    pcVar9 = s_Startchunk____d__0048a54c;
  }
  else {
    FUN_004659d0(s_On_the_left__0048a560);
    pcVar9 = s_Startchunk____d__0048a570;
  }
  FUN_004659d0(pcVar9);
  uVar4 = local_28;
  FUN_004659d0(s_real_chunk____d__real_lane____d__0048a584);
  puVar6 = (undefined4 *)FUN_004462a0(&local_18,uVar4,local_20,local_24);
  uVar2 = *puVar6;
  uVar3 = puVar6[1];
  local_10 = (float)puVar6[2];
  FUN_004463f0(DAT_004a9174,uVar4,iVar5);
  *(uint *)(DAT_004a9174 * 0xb0 + 0x1c + DAT_004e6030) = uVar4;
  *(uint *)(DAT_004a9174 * 0xb0 + 0x18 + DAT_004e6030) = uVar4;
  *(int *)(DAT_004a9174 * 0xb0 + 0x28 + DAT_004e6030) = local_24;
  iVar7 = DAT_004a9174 * 0xb0 + DAT_004e6030;
  iVar5 = FUN_00446300(uVar4,local_20,local_24);
  *(int *)(iVar7 + 0x20) = iVar5;
  iVar5 = DAT_0050ce28 + *(int *)(DAT_004a9174 * 0xb0 + 8 + DAT_004e6030) * 0xa9;
  *(undefined4 *)(iVar5 + 0x50) = uVar2;
  *(undefined4 *)(iVar5 + 0x54) = uVar3;
  *(float *)(iVar5 + 0x58) = local_10;
  FUN_004466a0(DAT_004a9174);
  FUN_00443d90(DAT_004a9174 * 0xb0 + DAT_004e6030);
  FUN_004521f4(DAT_0050ce28 + *(int *)(DAT_004a9174 * 0xb0 + 8 + DAT_004e6030) * 0xa9);
  FUN_004659d0(s_Activating_adac__0048a5a8);
  *(undefined4 *)(DAT_004a9174 * 0xb0 + 0x2c + DAT_004e6030) = 1;
  *(undefined4 *)(DAT_004a9174 * 0xb0 + 0x34 + DAT_004e6030) = 1;
  *(code **)(DAT_004a9174 * 0xb0 + 0x44 + DAT_004e6030) = FUN_00401000;
  iVar8 = DAT_004a9174 * 0xb0 + DAT_004e6030;
  iVar7 = *(int *)(iVar8 + 0xc) * 0x6c;
  iVar5 = *(int *)(DAT_004a87c0 + 0x24 + iVar7);
  *(undefined4 *)(DAT_004a87c0 + iVar7) = *(undefined4 *)(iVar8 + 0x20);
  *(undefined4 *)(DAT_004a87c0 + 4 + iVar7) =
       *(undefined4 *)(DAT_004a9174 * 0xb0 + 0x20 + DAT_004e6030);
  *(int *)(DAT_004a87c0 + 0x14 + iVar7) = local_20;
  *(undefined4 *)(DAT_004a87c0 + 0x18 + iVar7) = *(undefined4 *)(DAT_004a8808 + 0x14 + iVar5 * 0x2c)
  ;
  *(undefined4 *)(DAT_004a9174 * 0xb0 + 0x38 + DAT_004e6030) = 1;
  DAT_004a9170 = 0;
  FUN_0040f850(DAT_004a9174,1);
  return;
}


