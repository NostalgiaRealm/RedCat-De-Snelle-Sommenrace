
/* ==== FUN_00460f50 @ 00460f50 ==== 
 * signature: undefined __stdcall FUN_00460f50(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00460f50-00461011
 */

void FUN_00460f50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  
  iVar6 = 0;
  if (DAT_00509468 != 0) {
    piVar5 = &DAT_00509464;
    do {
      pcVar7 = &DAT_004a054c;
      if ((char *)*piVar5 != (char *)0x0) {
        pcVar7 = (char *)*piVar5;
      }
      pcVar2 = *(char **)(param_1 + 4);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = &DAT_004a054c;
      }
      iVar3 = __strcmpi(pcVar2,pcVar7);
      if (iVar3 == 0) {
        puVar4 = *(undefined1 **)(param_1 + 4);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_004a054c;
        }
        uVar8 = 0xa2;
        pcVar2 = s_D__work_rcracer_program_game_pro_004bf428;
        pcVar7 = s__s__d____Creating_item__s_004bf464;
        FUN_00483530((byte *)s__s__d____Creating_item__s_004bf464);
        (*(code *)(&DAT_00509470)[iVar6 * 5])(param_2,param_3,param_4,pcVar7,pcVar2,uVar8,puVar4);
        return;
      }
      piVar1 = piVar5 + 6;
      piVar5 = piVar5 + 5;
      iVar6 = iVar6 + 1;
    } while (*piVar1 != 0);
  }
  uVar8 = 0x96;
  pcVar2 = s_D__work_rcracer_program_game_pro_004bf3cc;
  pcVar7 = s__s__d____Creating_default_item_004bf408;
  FUN_00483530((byte *)s__s__d____Creating_default_item_004bf408);
  (*(code *)(&DAT_00509470)[iVar6 * 5])(param_2,param_3,param_4,pcVar7,pcVar2,uVar8);
  return;
}


