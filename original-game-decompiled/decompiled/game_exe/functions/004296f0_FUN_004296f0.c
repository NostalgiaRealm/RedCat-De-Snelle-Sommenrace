
/* ==== FUN_004296f0 @ 004296f0 ==== 
 * signature: undefined __stdcall FUN_004296f0(void)
 * body: 004296f0-004298d7
 */

void FUN_004296f0(void)

{
  int iVar1;
  
  FUN_00461040(s_set_game_render_states_0048d370);
  if (DAT_004d580c == 0) {
    if (DAT_00505aec != 7) {
      DAT_00505aec = 7;
      iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x15,7);
      goto joined_r0x00429752;
    }
  }
  else if (DAT_00505aec != 2) {
    DAT_00505aec = 2;
    iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x15,2);
joined_r0x00429752:
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d_____BLENDING__error_settin_00488a78);
    }
  }
  FUN_00464330(s_game_ini_0048d388);
  iVar1 = FUN_004644a0(s_OPTIONS_0048d39c,s_FILTER_0048d394);
  if (iVar1 == 2) {
    if (DAT_004d580c == 0) {
      return;
    }
    if (DAT_00505afc == 2) goto LAB_0042988c;
    DAT_00505afc = 2;
    iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x11,2);
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d_____FILTERING__error_setti_00488a40);
    }
    iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x12,2);
    if (iVar1 == 0) goto LAB_0042988c;
    FUN_004599b0(iVar1);
  }
  else {
    if (DAT_00505afc == 0) goto LAB_0042988c;
    DAT_00505afc = 0;
    iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x11,1);
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d_____FILTERING__error_setti_00488a40);
    }
    iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x12,1);
    if (iVar1 == 0) goto LAB_0042988c;
    FUN_004599b0(iVar1);
  }
  FUN_004611f0(s__s__d_____FILTERING__error_setti_00488a40);
LAB_0042988c:
  if ((DAT_004d580c != 0) && (DAT_00505b08 != 2)) {
    DAT_00505b08 = 2;
    iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,9,2);
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d_____SHADE_MODE__error_sett_0048d7b0);
    }
  }
  return;
}


