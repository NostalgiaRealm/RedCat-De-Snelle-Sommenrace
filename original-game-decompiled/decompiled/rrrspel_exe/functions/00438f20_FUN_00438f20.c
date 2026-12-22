
/* ==== FUN_00438f20 @ 00438f20 ==== 
 * signature: undefined __stdcall FUN_00438f20(void)
 * body: 00438f20-00438fde
 */

void FUN_00438f20(void)

{
  DAT_004e5f24 = 0;
  _strncpy(&DAT_004e5f2c,s_di_effects_00498af8,0x19);
  _strncpy(&DAT_004e5f45,s_c_effect___00498aec,0x19);
  if (DAT_004e5f24 != 0) {
    if (DAT_004e5f24 == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0(DAT_004e5f18);
    }
    if (DAT_004e5f24 != 0) {
      FUN_004717a0(DAT_004e5f28);
      DAT_004e5f24 = 0;
    }
  }
  DAT_004e5f18 = (undefined *)0x0;
  DAT_004e5f1c = 0;
  DAT_004e5f20 = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  DAT_004e5f28 = (undefined *)0x0;
  DAT_004e5f24 = 0;
  return;
}


