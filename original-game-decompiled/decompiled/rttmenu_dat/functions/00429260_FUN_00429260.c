
/* ==== FUN_00429260 @ 00429260 ==== 
 * signature: undefined __stdcall FUN_00429260(void)
 * body: 00429260-004292dc
 */

void FUN_00429260(void)

{
  FUN_00423b10((byte *)s_Exiting_Sound_Lib_00465cc8);
  if (DAT_00473620 != 0) {
    FUN_00423b10((byte *)s_Deleting_all_sound_buffers_00465cac);
    FUN_00428ff0();
    FUN_00423b10((byte *)s_release_sound_buffers_00465c94);
    (**(code **)(*DAT_004735f4 + 8))(DAT_004735f4);
    FUN_00423b10((byte *)s_Discard_xvga_sound_buffer_00465c78);
    LocalReAlloc(DAT_00473604,0,2);
    DAT_00473620 = 0;
    DAT_00473624 = 0;
    DAT_00473628 = 0;
    DAT_0047362c = 0;
    DAT_00473630 = 0;
  }
  return;
}


