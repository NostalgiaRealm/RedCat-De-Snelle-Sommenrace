
/* ==== FUN_00476730 @ 00476730 ==== 
 * signature: undefined __stdcall FUN_00476730(void)
 * body: 00476730-00476812
 */

void FUN_00476730(void)

{
  LPVOID pvVar1;
  
  DAT_0053073c = 0;
  _strncpy(&DAT_00530744,s_c_texture_004c2e18,0x19);
  _strncpy(&DAT_0053075d,s__d3d_texture_ptr_004c2e04,0x19);
  if (DAT_0053073c != 0) {
    if (DAT_0053073c == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      if (DAT_00530730 != 0) {
        pvVar1 = (LPVOID)(DAT_00530730 + -4);
        FUN_0048ff6e(DAT_00530730,0x48,*(int *)(DAT_00530730 + -4),FUN_004777f0);
        FUN_0048f970(pvVar1);
      }
    }
    if (DAT_0053073c != 0) {
      FUN_0048f970(DAT_00530740);
      DAT_0053073c = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_00530730 = 0;
  DAT_00530734 = 0;
  DAT_00530738 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_00530740 = (LPVOID)0x0;
  DAT_0053073c = 0;
  return;
}


