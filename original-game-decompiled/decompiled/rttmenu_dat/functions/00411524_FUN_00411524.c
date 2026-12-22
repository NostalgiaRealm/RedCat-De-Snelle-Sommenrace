
/* ==== FUN_00411524 @ 00411524 ==== 
 * signature: undefined4 __stdcall FUN_00411524(HINSTANCE param_1, undefined4 param_2, uint * param_3, int param_4)
 * body: 00411524-0041195b
 */

undefined4 FUN_00411524(HINSTANCE param_1,undefined4 param_2,uint *param_3,int param_4)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_ESI;
  int *piVar5;
  undefined1 uVar6;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449b90;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffff98;
  local_1c = 0;
  ExceptionList = &pvStack_10;
  FUN_00412ee0();
  DAT_0047208d = FUN_004134fe();
  uVar1 = FUN_0041148d();
  if ((uVar1 & 0xff) == 0) {
    FUN_00423d00((byte *)s_De_RedCat_CD_is_niet_gevonden____0045b214);
  }
  local_8 = 0;
  FUN_004064f0();
  FUN_0044980d(param_3);
  uVar6 = (undefined1)unaff_ESI;
  if (1 < DAT_004833a4) {
    for (local_1c = 0; uVar6 = (undefined1)unaff_ESI, local_1c < DAT_004833a4;
        local_1c = local_1c + 1) {
      pvVar2 = (void *)_strlen(*(char **)(DAT_004833a8 + local_1c * 4));
      iVar3 = FUN_00449760(*(byte **)(DAT_004833a8 + local_1c * 4),s__FIRST_0045b238,pvVar2);
      if (iVar3 == 0) {
        DAT_0047208c = 1;
      }
    }
  }
  FUN_004406fb(&local_20);
  FUN_0043f49e(local_20);
  FUN_0042e2a0(4);
  FUN_00423be0(0xff00ff);
  FUN_00423e80(2,0,0);
  FUN_00423e80(0,9,0);
  FUN_00423af0(0,(uint)(DAT_0046d2e4 == 1));
  set_daodb_debugmsg_state(0,(uint)(DAT_0046d2e4 == 1));
  DAT_00463cc8 = 0;
  FUN_0042e0b0(s_De_RedCat_CD_is_niet_gevonden____0045b240);
  FUN_00423b10((byte *)s___________________________0045b264);
  iVar3 = FUN_00425040(param_1,param_4,s_Davilex_Software_0045b294,s_REDCAT_SHELL_0045b284);
  if (iVar3 == 0) {
    FUN_00423b10((byte *)s_error_init_xvga_lib__couldn_t_in_0045b2a8);
    ExceptionList = pvStack_10;
    return 0;
  }
  FUN_00423b10((byte *)s___________________________0045b2e8);
  ShowCursor(0);
  FUN_0042e0f0(s__RTTMENU_0045b314);
  FUN_00412980();
  FUN_00423b10((byte *)s___________________________0045b320);
  FUN_00423b10((byte *)s___xvga_init_fileio___s__0045b350);
  FUN_00412afb();
  FUN_00423b10((byte *)s___________________________0045b36c);
  FUN_00417a12(1,(FILE *)s_wacht_tga_0045b38c);
  FUN_00423d90();
  FUN_00423b10((byte *)s___Init_controls___0045b398);
  FUN_0042dee0();
  FUN_004292e0(0x40,4);
  FUN_00423b10((byte *)s___remove_mouse___0045b3b0);
  ShowCursor(0);
  FUN_00413e38(2);
  FUN_00408ad9();
  FUN_00423b10((byte *)s___Init_mymouse____0045b3c4);
  FUN_00408a60(uVar6);
  FUN_00426a20(1);
  FUN_00423b10((byte *)s___init_ascii_fonts___0045b3dc);
  FUN_0040102f();
  FUN_00423b10((byte *)s___END_INITIALIZING___0045b3f4);
  FUN_004280a0(FUN_0041135a);
  FUN_004280c0();
  DAT_00471b70 = FUN_004113c8();
  FUN_004135c0();
  FUN_00407b6d();
  if (DAT_00471b70 == 0) {
    FUN_00423b10((byte *)s____No_installed_games__check_tha_0045b40c);
    FUN_00423d00((byte *)s_No_installed_games_found_on_this_0045b440);
  }
  local_18 = FUN_0040797f();
  uVar1 = FUN_004071bc(local_18);
  if ((uVar1 & 0xff) == 0) {
    DAT_00472088 = (LPCSTR)0x0;
  }
  else {
    DAT_00472088 = (LPCSTR)FUN_0040786b(local_18);
  }
  FUN_00423b10((byte *)s_Current_game_index___d_0045b46c);
  FUN_00406cff((&DAT_0046f920)[(int)DAT_00472088 * 0x44]);
  FUN_00409787();
  piVar5 = DAT_004734b0;
  iVar3 = (**(code **)(*DAT_004734b0 + 0x60))();
  if (iVar3 == -0x7789fe3e) {
    FUN_00423b10((byte *)s___>_SURFACE_WAS_LOST___<___0045b484);
    (**(code **)(*DAT_004734b0 + 0x6c))(DAT_004734b0);
  }
  DAT_00472084 = FUN_0040b352();
  FUN_004097d8();
  FUN_0042bec0(s_settings_0045b4a8,s_curgame_0045b4a0,DAT_00472088,(uint)piVar5);
  FUN_00409853();
  FUN_00413550();
  FUN_00406d56();
  FUN_00423b10((byte *)s_disable_all_mem_images___0045b4b4);
  FUN_0042a6f0();
  FUN_00423b10((byte *)s_Xvga_exit_fileio___0045b4d0);
  FUN_00412b76();
  FUN_00423b10((byte *)s_exit_xvga_lib___0045b4e8);
  FUN_00423bf0();
  FUN_004134b0(DAT_0047208d);
  uVar4 = FUN_0041197d();
  return uVar4;
}


