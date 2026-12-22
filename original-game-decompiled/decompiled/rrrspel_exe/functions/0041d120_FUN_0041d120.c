
/* ==== FUN_0041d120 @ 0041d120 ==== 
 * signature: undefined __stdcall FUN_0041d120(void)
 * body: 0041d120-0041d1eb
 */

void FUN_0041d120(void)

{
  DAT_004ab19c = 0;
  _strncpy(&DAT_004ab1a4,s_g_3d_effect_object_0048e444,0x19);
  _strncpy(&DAT_004ab1bd,s_________t_3d_effect_object_0048e428 + 8,0x19);
  if (DAT_004ab19c != 0) {
    if (DAT_004ab19c == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0(DAT_004ab190);
    }
    if (DAT_004ab19c != 0) {
      FUN_004717a0(DAT_004ab1a0);
      DAT_004ab19c = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  DAT_004ab190 = (undefined *)0x0;
  DAT_004ab194 = 0;
  DAT_004ab198 = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  DAT_004ab1a0 = (undefined *)0x0;
  DAT_004ab19c = 0;
  return;
}


