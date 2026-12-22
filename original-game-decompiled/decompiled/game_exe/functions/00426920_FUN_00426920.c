
/* ==== FUN_00426920 @ 00426920 ==== 
 * signature: undefined __stdcall FUN_00426920(void)
 * body: 00426920-004269a9
 */

void FUN_00426920(void)

{
  char *pcVar1;
  
  switch(DAT_0048a898) {
  case 0:
  case 1:
  case 2:
  case 5:
    FUN_00463110(s_Pallow_pcx_0048a8e9,1);
    pcVar1 = s_loading_lowres_pallet__s_0048b50c;
    break;
  case 3:
  case 4:
    FUN_00463110(s_Palhigh_pcx_0048a8f9,1);
    pcVar1 = s_loading_hires_pallet__s_0048b528;
    break;
  default:
    goto switchD_0042692a_default;
  }
  FUN_00461040(pcVar1);
switchD_0042692a_default:
  FUN_00461040(s_Locking_Pallette_0048b544);
  FUN_00462eb0(DAT_00505d30,0,0xff);
  FUN_00463030(DAT_00505d30,0,0xff,0x40,1);
  return;
}


