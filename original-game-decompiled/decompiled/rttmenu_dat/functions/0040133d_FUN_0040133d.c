
/* ==== FUN_0040133d @ 0040133d ==== 
 * signature: undefined __stdcall FUN_0040133d(int param_1, int param_2)
 * body: 0040133d-00401451
 */

void FUN_0040133d(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_var;
  uint uVar5;
  
  if (param_1 == 2) {
    FUN_00423d00((byte *)s___s__d_____BUFFER_SCREEN_004524a8);
  }
  else {
    if (param_1 == 0) {
      FUN_00423b10((byte *)s_frame_0_004524c4);
      FUN_00426cc0(0,1,0,0,DAT_00463cb8,DAT_00463cbc,0);
      FUN_00423b10((byte *)s_frame_1_004524d0);
      FUN_00426a20(1);
      FUN_00423b10((byte *)s_frame_2_004524dc);
    }
    FUN_00423b10((byte *)s_frame_3_004524e8);
    uVar4 = 6;
    iVar3 = *(int *)(*(int *)(extraout_var + 4) + 4);
    uVar2 = **(undefined4 **)(extraout_var + 4);
    uVar5 = extraout_var;
    iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ca_004524f4,0x58,
                         *(int *)(*(int *)(extraout_var + 4) + 8),param_2);
    FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,uVar5);
    FUN_00423b10((byte *)s_frame_4_00452524);
    if (param_1 == 0) {
      FUN_00423b10((byte *)s_frame_5_00452530);
      FUN_00426ab0(1);
      FUN_00423b10((byte *)s_frame_6_0045253c);
      FUN_00423d90();
      FUN_00423b10((byte *)s_frame_7_00452548);
    }
  }
  return;
}


