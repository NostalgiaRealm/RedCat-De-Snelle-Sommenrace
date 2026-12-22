
/* ==== FUN_00468eb0 @ 00468eb0 ==== 
 * signature: undefined __stdcall FUN_00468eb0(void)
 * body: 00468eb0-00468f8d
 */

void FUN_00468eb0(void)

{
  DAT_0050b434 = 0;
  _strncpy(&DAT_0050b43c,s_g_chunks_004c149c,0x19);
  _strncpy(&DAT_0050b455,s_c_chunk_004c1494,0x19);
  if (DAT_0050b434 != 0) {
    if (DAT_0050b434 == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      if (DAT_0050b428 != 0) {
        FUN_0048f970((LPVOID)(DAT_0050b428 + -4));
      }
    }
    if (DAT_0050b434 != 0) {
      FUN_0048f970(DAT_0050b438);
      DAT_0050b434 = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_0050b428 = 0;
  DAT_0050b42c = 0;
  DAT_0050b430 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_0050b438 = (LPVOID)0x0;
  DAT_0050b434 = 0;
  FUN_0048fc21(0x468f90);
  return;
}


