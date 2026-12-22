
/* ==== FUN_00426eb0 @ 00426eb0 ==== 
 * signature: undefined __stdcall FUN_00426eb0(void)
 * body: 00426eb0-00426f39
 */

void FUN_00426eb0(void)

{
  char *pcVar1;
  
  switch(DAT_00491968) {
  case 0:
  case 1:
  case 2:
  case 5:
    FUN_00467aa0(s_Pallow_pcx_004919b9,1);
    pcVar1 = s_loading_lowres_pallet__s_004925e0;
    break;
  case 3:
  case 4:
    FUN_00467aa0(s_Palhigh_pcx_004919c9,1);
    pcVar1 = s_loading_hires_pallet__s_004925fc;
    break;
  default:
    goto switchD_00426eba_default;
  }
  FUN_004659d0(pcVar1);
switchD_00426eba_default:
  FUN_004659d0(s_Locking_Pallette_00492618);
  FUN_00467840(DAT_0050d6a8,0,0xff);
  FUN_004679c0(DAT_0050d6a8,0,0xff,0x40,1);
  return;
}


