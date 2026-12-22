
/* ==== FUN_00480d20 @ 00480d20 ==== 
 * signature: undefined __stdcall FUN_00480d20(void)
 * body: 00480d20-00480de7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00480d20(void)

{
  DAT_00530bfc = 0;
  _strncpy(&DAT_00530c04,s_vertex_ptr_004c4564,0x19);
  _strncpy(&DAT_00530c1d,s_vertex_t_004c4558,0x19);
  if (DAT_00530bfc != 0) {
    if (DAT_00530bfc == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_00530bf0);
    }
    if (DAT_00530bfc != 0) {
      FUN_0048f970(DAT_00530c00);
      DAT_00530bfc = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_00530bf0 = (LPVOID)0x0;
  DAT_00530bf4 = 0;
  _DAT_00530bf8 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_00530c00 = (LPVOID)0x0;
  DAT_00530bfc = 0;
  return;
}


