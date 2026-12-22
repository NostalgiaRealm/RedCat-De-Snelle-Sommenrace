
/* ==== FUN_00429d00 @ 00429d00 ==== 
 * signature: undefined __stdcall FUN_00429d00(void)
 * body: 00429d00-00429ee7
 */

void FUN_00429d00(void)

{
  int iVar1;
  
  FUN_004659d0(s_set_game_render_states_00494458);
  if (DAT_004dcf44 == 0) {
    if (DAT_0050d464 != 7) {
      DAT_0050d464 = 7;
      iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x15,7);
      goto joined_r0x00429d62;
    }
  }
  else if (DAT_0050d464 != 2) {
    DAT_0050d464 = 2;
    iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x15,2);
joined_r0x00429d62:
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____BLENDING__error_settin_0048fb48);
    }
  }
  FUN_00468cc0(s_game_ini_00494470);
  iVar1 = FUN_00468e30(s_OPTIONS_00494484,s_FILTER_0049447c);
  if (iVar1 == 2) {
    if (DAT_004dcf44 == 0) {
      return;
    }
    if (DAT_0050d474 == 2) goto LAB_00429e9c;
    DAT_0050d474 = 2;
    iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x11,2);
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____FILTERING__error_setti_0048fb10);
    }
    iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x12,2);
    if (iVar1 == 0) goto LAB_00429e9c;
    FUN_0045e410(iVar1);
  }
  else {
    if (DAT_0050d474 == 0) goto LAB_00429e9c;
    DAT_0050d474 = 0;
    iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x11,1);
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____FILTERING__error_setti_0048fb10);
    }
    iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x12,1);
    if (iVar1 == 0) goto LAB_00429e9c;
    FUN_0045e410(iVar1);
  }
  FUN_00465b80(s__s__d_____FILTERING__error_setti_0048fb10);
LAB_00429e9c:
  if ((DAT_004dcf44 != 0) && (DAT_0050d480 != 2)) {
    DAT_0050d480 = 2;
    iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,9,2);
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____SHADE_MODE__error_sett_00494898);
    }
  }
  return;
}


