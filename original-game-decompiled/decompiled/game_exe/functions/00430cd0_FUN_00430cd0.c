
/* ==== FUN_00430cd0 @ 00430cd0 ==== 
 * signature: undefined __cdecl FUN_00430cd0(int param_1, int param_2)
 * body: 00430cd0-00430e91
 */

void __cdecl FUN_00430cd0(int param_1,int param_2)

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
  
  if (DAT_004d5804 != 0) {
    if ((param_1 < 0) || (0xf < param_1)) {
      FUN_004611f0(s__s___d__Index_in_array_incorrect_0048f600);
    }
    iVar6 = param_1 * 0x58;
    uVar8 = (&DAT_0048f0a4)[param_1 * 0x16];
    if (DAT_004d580c == 0) {
      lVar10 = __ftol();
      iVar9 = (int)lVar10;
      lVar10 = __ftol();
      iVar5 = (int)lVar10;
    }
    else {
      iVar9 = 0;
      iVar5 = 0;
    }
    if (DAT_004d57d0 == 0) {
      iVar7 = *(int *)(&DAT_0048f054 + iVar6);
    }
    else {
      iVar7 = *(int *)(&DAT_0048f050 + iVar6);
    }
    iVar1 = *(int *)(&DAT_0048f05c + iVar6);
    iVar9 = *(int *)(&DAT_0048f058 + iVar6) + iVar9;
    if ((param_2 < 0) || (*(int *)(DAT_0050b03c + iVar7 * 0xc) <= param_2)) {
      FUN_004611f0(s__s___d__Incorrect_animation_fram_0048f658);
    }
    iVar6 = FUN_00421a00(s_D__work_rcracer_program_game_pro_0048f6bc,0x81,iVar7,param_2);
    iVar6 = iVar6 * 0x20 + DAT_0050b058;
    piVar2 = *(int **)(iVar6 + 4);
    iVar7 = *(int *)(iVar6 + 8);
    uVar8 = -(uint)(DAT_004d580c != 0) & uVar8;
    iVar3 = *(int *)(iVar6 + 0xc);
    iVar6 = DAT_00505708 + uVar8 * 0x48;
    piVar4 = *(int **)(iVar6 + 4);
    if ((((iVar9 < 0) || (iVar1 + iVar5 < 0)) || (*(int *)(iVar6 + 0x24) <= iVar7 + -1 + iVar9)) ||
       (*(int *)(iVar6 + 0x28) <= iVar3 + -1 + iVar1 + iVar5)) {
      FUN_004611f0(s__s___d__Blitting_texture_outside_0048f71c);
    }
    FUN_00465fd0(piVar2,piVar4,0,0,iVar7 + -1,iVar3 + -1,(byte)iVar9);
    FUN_004537cc(uVar8);
  }
  return;
}


