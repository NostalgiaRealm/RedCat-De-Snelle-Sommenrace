
/* ==== FUN_0047af80 @ 0047af80 ==== 
 * signature: undefined __stdcall FUN_0047af80(void)
 * body: 0047af80-0047b065
 */

void FUN_0047af80(void)

{
  LPVOID pvVar1;
  
  DAT_0053079c = 0;
  _strncpy(&DAT_005307a4,s_c_mesh_004c3544,0x19);
  _strncpy(&DAT_005307bd,s__d3d_mesh_ptr_004c3534,0x19);
  if (DAT_0053079c != 0) {
    if (DAT_0053079c == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      if (DAT_00530790 != 0) {
        pvVar1 = (LPVOID)(DAT_00530790 + -4);
        FUN_0048ff6e(DAT_00530790,0xbc,*(int *)(DAT_00530790 + -4),FUN_0047bb30);
        FUN_0048f970(pvVar1);
      }
    }
    if (DAT_0053079c != 0) {
      FUN_0048f970(DAT_005307a0);
      DAT_0053079c = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_00530790 = 0;
  DAT_00530794 = 0;
  DAT_00530798 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_005307a0 = (LPVOID)0x0;
  DAT_0053079c = 0;
  return;
}


