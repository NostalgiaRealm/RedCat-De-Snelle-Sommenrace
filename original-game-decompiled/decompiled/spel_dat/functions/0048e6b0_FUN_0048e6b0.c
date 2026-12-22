
/* ==== FUN_0048e6b0 @ 0048e6b0 ==== 
 * signature: undefined __stdcall FUN_0048e6b0(void)
 * body: 0048e6b0-0048e72c
 */

void FUN_0048e6b0(void)

{
  FUN_00483530((byte *)s_Exiting_Sound_Lib_004c83e4);
  if (DAT_005404b4 != 0) {
    FUN_00483530((byte *)s_Deleting_all_sound_buffers_004c83c8);
    FUN_0048e3b0();
    FUN_00483530((byte *)s_release_sound_buffers_004c83b0);
    (**(code **)(*DAT_00540488 + 8))(DAT_00540488);
    FUN_00483530((byte *)s_Discard_xvga_sound_buffer_004c8394);
    LocalReAlloc(DAT_00540498,0,2);
    DAT_005404b4 = 0;
    DAT_005404b8 = 0;
    DAT_005404bc = 0;
    DAT_005404c0 = 0;
    DAT_005404c4 = 0;
  }
  return;
}


