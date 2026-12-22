
/* ==== FUN_00423570 @ 00423570 ==== 
 * signature: undefined __stdcall FUN_00423570(void)
 * body: 00423570-004235d6
 */

void FUN_00423570(void)

{
  char *pcVar1;
  
  FUN_004659d0(s_Entry_init_radar_004911f0);
  if (DAT_004dcf04 == 0) {
    pcVar1 = s_loradar_pcx_00491204;
  }
  else {
    if (DAT_004dcf04 != 1) {
      FUN_00465b80(s__s___d__Illegal_value_for_displa_0049124c);
      goto LAB_004235c2;
    }
    pcVar1 = s_hiradar_pcx_00491210;
  }
  DAT_004afe34 = FUN_00458dc8(&DAT_004e5e00,pcVar1);
LAB_004235c2:
  FUN_00422ae0();
  FUN_00423450();
  DAT_004aff48 = 1;
  return;
}


