
/* ==== FUN_00431680 @ 00431680 ==== 
 * signature: undefined __cdecl FUN_00431680(int param_1, int param_2)
 * body: 00431680-00431841
 */

void __cdecl FUN_00431680(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  
  if (DAT_004dcf3c != 0) {
    if ((param_1 < 0) || (0xf < param_1)) {
      FUN_00465b80(s__s___d__Index_in_array_incorrect_004966e8);
    }
    iVar6 = param_1 * 0x58;
    uVar8 = (&DAT_0049618c)[param_1 * 0x16];
    if (DAT_004dcf44 == 0) {
      lVar10 = __ftol();
      iVar9 = (int)lVar10;
      lVar10 = __ftol();
      iVar5 = (int)lVar10;
    }
    else {
      iVar9 = 0;
      iVar5 = 0;
    }
    if (DAT_004dcf08 == 0) {
      iVar7 = *(int *)(&DAT_0049613c + iVar6);
    }
    else {
      iVar7 = *(int *)(&DAT_00496138 + iVar6);
    }
    iVar1 = *(int *)(&DAT_00496144 + iVar6);
    iVar9 = *(int *)(&DAT_00496140 + iVar6) + iVar9;
    if ((param_2 < 0) || (*(int *)(DAT_005129b4 + iVar7 * 0xc) <= param_2)) {
      FUN_00465b80(s__s___d__Incorrect_animation_fram_00496740);
    }
    iVar6 = FUN_00421f20(s_D__work_rc_racer_program_game_pr_004967a4,0x81,iVar7,param_2);
    iVar6 = iVar6 * 0x20 + DAT_005129d0;
    piVar2 = *(int **)(iVar6 + 4);
    iVar7 = *(int *)(iVar6 + 8);
    uVar8 = -(uint)(DAT_004dcf44 != 0) & uVar8;
    iVar3 = *(int *)(iVar6 + 0xc);
    iVar6 = DAT_0050d070 + uVar8 * 0x48;
    piVar4 = *(int **)(iVar6 + 4);
    if ((((iVar9 < 0) || (iVar1 + iVar5 < 0)) || (*(int *)(iVar6 + 0x24) <= iVar7 + -1 + iVar9)) ||
       (*(int *)(iVar6 + 0x28) <= iVar3 + -1 + iVar1 + iVar5)) {
      FUN_00465b80(s__s___d__Blitting_texture_outside_00496804);
    }
    FUN_0046a960(piVar2,piVar4,0,0,iVar7 + -1,iVar3 + -1,(byte)iVar9);
    FUN_0045817e(uVar8);
  }
  return;
}


