
/* ==== FUN_0044c180 @ 0044c180 ==== 
 * signature: undefined __stdcall FUN_0044c180(void)
 * body: 0044c180-0044c258
 */

void FUN_0044c180(void)

{
  DAT_004e7e74 = 0;
  _strncpy(&DAT_004e7e7c,s_c_damage__0049c2d4,0x19);
  _strncpy(&DAT_004e7e95,s_g_damages_0049c2c8,0x19);
  if (DAT_004e7e74 != 0) {
    if (DAT_004e7e74 == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0(DAT_004e7e68);
    }
    if (DAT_004e7e74 != 0) {
      FUN_004717a0(DAT_004e7e78);
      DAT_004e7e74 = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  DAT_004e7e68 = (undefined *)0x0;
  DAT_004e7e6c = 0;
  DAT_004e7e70 = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  DAT_004e7e78 = (undefined *)0x0;
  DAT_004e7e74 = 0;
  FUN_004716d0(0x44c260);
  return;
}


