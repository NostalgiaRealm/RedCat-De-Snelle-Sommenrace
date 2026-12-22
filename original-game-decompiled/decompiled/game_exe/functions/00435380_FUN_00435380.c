
/* ==== FUN_00435380 @ 00435380 ==== 
 * signature: undefined __stdcall FUN_00435380(void)
 * body: 00435380-0043543e
 */

void FUN_00435380(void)

{
  DAT_004de5bc = 0;
  _strncpy(&DAT_004de5c4,s_di_effects_004915a8,0x19);
  _strncpy(&DAT_004de5dd,s_c_effect___0049159c,0x19);
  if (DAT_004de5bc != 0) {
    if (DAT_004de5bc == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30(DAT_004de5b0);
    }
    if (DAT_004de5bc != 0) {
      FUN_0046cd30(DAT_004de5c0);
      DAT_004de5bc = 0;
    }
  }
  DAT_004de5b0 = (undefined *)0x0;
  DAT_004de5b4 = 0;
  DAT_004de5b8 = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  DAT_004de5c0 = (undefined *)0x0;
  DAT_004de5bc = 0;
  return;
}


