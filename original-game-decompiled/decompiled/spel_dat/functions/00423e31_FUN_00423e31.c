
/* ==== FUN_00423e31 @ 00423e31 ==== 
 * signature: undefined __stdcall FUN_00423e31(void)
 * body: 00423e31-00423ea6
 */

void FUN_00423e31(void)

{
  char *pcVar1;
  
  FUN_00483530((byte *)s_Entry_init_radar_004af478);
  if (DAT_00500186 == 0) {
    pcVar1 = s_loradar_pcx_004af48c;
  }
  else {
    if (DAT_00500186 != 1) {
      FUN_00483730((byte *)s__s___d__Illegal_value_for_displa_004af4d4);
      goto LAB_00423e92;
    }
    pcVar1 = s_hiradar_pcx_004af498;
  }
  DAT_004d2a0c = FUN_00479c60(&DAT_00508a70,pcVar1);
LAB_00423e92:
  FUN_00423440();
  FUN_00423d20();
  DAT_004d2b20 = 1;
  return;
}


