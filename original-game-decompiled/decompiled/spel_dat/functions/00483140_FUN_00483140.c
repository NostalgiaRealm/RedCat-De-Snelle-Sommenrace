
/* ==== FUN_00483140 @ 00483140 ==== 
 * signature: undefined __stdcall FUN_00483140(void)
 * body: 00483140-00483207
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00483140(void)

{
  DAT_00530cac = 0;
  _strncpy(&DAT_00530cb4,s_light_ptr_004c4c98,0x19);
  _strncpy(&DAT_00530ccd,s_light_t_004c4c90,0x19);
  if (DAT_00530cac != 0) {
    if (DAT_00530cac == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_00530ca0);
    }
    if (DAT_00530cac != 0) {
      FUN_0048f970(DAT_00530cb0);
      DAT_00530cac = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_00530ca0 = (LPVOID)0x0;
  DAT_00530ca4 = 0;
  _DAT_00530ca8 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_00530cb0 = (LPVOID)0x0;
  DAT_00530cac = 0;
  return;
}


