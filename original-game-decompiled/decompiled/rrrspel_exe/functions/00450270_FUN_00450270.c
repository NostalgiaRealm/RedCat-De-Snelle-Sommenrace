
/* ==== FUN_00450270 @ 00450270 ==== 
 * signature: undefined __fastcall FUN_00450270(int param_1)
 * body: 00450270-004503da
 */

void __fastcall FUN_00450270(int param_1)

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
  FUN_00468cc0((char *)(param_1 + 0x870));
  uVar2 = FUN_00468e30(s_SndGroups_0049cb40,s_count_0049c4ac);
  if (((int)uVar2 < 0) || (0x1f < uVar2)) {
    FUN_0044fc20(param_1);
    FUN_00465b80(s__s___d__Illegal_value_read_for_n_0049caf8);
  }
  if (0 < (int)uVar2) {
    local_114 = (char *)(param_1 + 0x1c);
    do {
      wsprintfA(local_10c,&DAT_0049c48c,iVar6);
      FUN_00468e70(s_SndGroups_0049cb40,local_10c,local_100,0xff);
      iVar3 = -1;
      pcVar7 = local_100;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (iVar3 == -2) {
        FUN_0044fc20(param_1);
        FUN_00465b80(s__s__d__Can_t_find_sound_type__d_i_0049cad0);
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
        FUN_0044fc20(param_1);
        iVar3 = -1;
        pcVar7 = local_100;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        FUN_00465b80(s__s___d__Name_of_sample_type_too_l_0049ca8c);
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


