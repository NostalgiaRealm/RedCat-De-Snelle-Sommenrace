
/* ==== FUN_00429fe0 @ 00429fe0 ==== 
 * signature: undefined __stdcall FUN_00429fe0(void)
 * body: 00429fe0-0042a1b2
 */

void FUN_00429fe0(void)

{
  int iVar1;
  
  FUN_00483530((byte *)s_set_game_render_states_004b2750);
  if (DAT_005001c6 == 0) {
    if (DAT_00530b14 != 7) {
      DAT_00530b14 = 7;
      iVar1 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x15,7);
      goto joined_r0x0042a042;
    }
  }
  else if (DAT_00530b14 != 2) {
    DAT_00530b14 = 2;
    iVar1 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x15,2);
joined_r0x0042a042:
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____BLENDING__error_settin_004adc50);
    }
  }
  FUN_00485460(s_game_ini_004b2768);
  iVar1 = FUN_004855d0(s_OPTIONS_004b277c,s_FILTER_004b2774);
  if (iVar1 == 2) {
    if (DAT_005001c6 == 0) {
      return;
    }
    if (DAT_00530b24 == 2) goto LAB_0042a16a;
    DAT_00530b24 = 2;
    iVar1 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x11,2);
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____FILTERING__error_setti_004adc18);
    }
    iVar1 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x12,2);
    if (iVar1 == 0) goto LAB_0042a16a;
    FUN_0047e280(iVar1);
  }
  else {
    if (DAT_00530b24 == 0) goto LAB_0042a16a;
    DAT_00530b24 = 0;
    iVar1 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x11,1);
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____FILTERING__error_setti_004adc18);
    }
    iVar1 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x12,1);
    if (iVar1 == 0) goto LAB_0042a16a;
    FUN_0047e280(iVar1);
  }
  FUN_00483730((byte *)s__s__d_____FILTERING__error_setti_004adc18);
LAB_0042a16a:
  if ((DAT_005001c6 != 0) && (DAT_00530b30 != 2)) {
    DAT_00530b30 = 2;
    iVar1 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,9,2);
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____SHADE_MODE__error_sett_004b2cac);
    }
  }
  return;
}


