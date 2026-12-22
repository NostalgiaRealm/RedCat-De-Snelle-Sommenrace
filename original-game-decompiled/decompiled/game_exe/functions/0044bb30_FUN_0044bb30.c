
/* ==== FUN_0044bb30 @ 0044bb30 ==== 
 * signature: undefined __fastcall FUN_0044bb30(int param_1)
 * body: 0044bb30-0044bc9a
 */

void __fastcall FUN_0044bb30(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *local_114;
  CHAR local_10c [12];
  CHAR local_100 [256];
  
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0x81c) = 0;
  FUN_00464330((char *)(param_1 + 0x870));
  uVar2 = FUN_004644a0(s_SndGroups_00495520,s_count_00494e94);
  if (((int)uVar2 < 0) || (0x1f < uVar2)) {
    FUN_0044b4e0(param_1);
    FUN_004611f0(s__s___d__Illegal_value_read_for_n_004954d8);
  }
  if (0 < (int)uVar2) {
    local_114 = (char *)(param_1 + 0x1c);
    do {
      wsprintfA(local_10c,&DAT_00494e74,iVar6);
      FUN_004644e0(s_SndGroups_00495520,local_10c,local_100,0xff);
      iVar3 = -1;
      pcVar7 = local_100;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (iVar3 == -2) {
        FUN_0044b4e0(param_1);
        FUN_004611f0(s__s__d__Can_t_find_sound_type__d_i_004954b0);
      }
      uVar4 = 0xffffffff;
      pcVar7 = local_100;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (0x3f < ~uVar4 - 1) {
        FUN_0044b4e0(param_1);
        iVar3 = -1;
        pcVar7 = local_100;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        FUN_004611f0(s__s___d__Name_of_sample_type_too_l_0049546c);
      }
      uVar4 = 0xffffffff;
      pcVar7 = local_100;
      do {
        pcVar8 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar7 = pcVar8 + -uVar4;
      pcVar8 = local_114;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      iVar6 = iVar6 + 1;
      *(int *)(param_1 + 0x81c) = *(int *)(param_1 + 0x81c) + 1;
      local_114 = local_114 + 0x40;
    } while (iVar6 < (int)uVar2);
  }
  return;
}


