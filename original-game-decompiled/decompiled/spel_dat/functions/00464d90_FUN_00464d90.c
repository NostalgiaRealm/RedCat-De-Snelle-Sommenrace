
/* ==== FUN_00464d90 @ 00464d90 ==== 
 * signature: undefined __stdcall FUN_00464d90(void)
 * body: 00464d90-00464e6d
 */

void FUN_00464d90(void)

{
  DAT_00509734 = 0;
  _strncpy(&DAT_0050973c,s_main_objects_004c08f8,0x19);
  _strncpy(&DAT_00509755,s_c_obj_main_004c08ec,0x19);
  if (DAT_00509734 != 0) {
    if (DAT_00509734 == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      if (DAT_00509728 != 0) {
        FUN_0048f970((LPVOID)(DAT_00509728 + -4));
      }
    }
    if (DAT_00509734 != 0) {
      FUN_0048f970(DAT_00509738);
      DAT_00509734 = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_00509728 = 0;
  DAT_0050972c = 0;
  DAT_00509730 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_00509738 = (LPVOID)0x0;
  DAT_00509734 = 0;
  FUN_0048fc21(0x464e70);
  return;
}


