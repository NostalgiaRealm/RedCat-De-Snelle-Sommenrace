
/* ==== FUN_00423050 @ 00423050 ==== 
 * signature: undefined __stdcall FUN_00423050(void)
 * body: 00423050-004230b6
 */

void FUN_00423050(void)

{
  char *pcVar1;
  
  FUN_00461040(s_Entry_init_radar_0048a120);
  if (DAT_004d57cc == 0) {
    pcVar1 = s_loradar_pcx_0048a134;
  }
  else {
    if (DAT_004d57cc != 1) {
      FUN_004611f0(s__s___d__Illegal_value_for_displa_0048a17c);
      goto LAB_004230a2;
    }
    pcVar1 = s_hiradar_pcx_0048a140;
  }
  DAT_004a86fc = FUN_00454434(&DAT_004de4c8,pcVar1);
LAB_004230a2:
  FUN_004225c0();
  FUN_00422f30();
  DAT_004a8810 = 1;
  return;
}


