
/* ==== FUN_00428bda @ 00428bda ==== 
 * signature: undefined __stdcall FUN_00428bda(void)
 * body: 00428bda-00428c7f
 */

void FUN_00428bda(void)

{
  if (DAT_004778d0 != 0) {
    FUN_004262e6((byte *)s_release_buffer_screen_0046a018);
    (**(code **)(*DAT_00477888 + 8))(DAT_00477888);
    DAT_004778d0 = 0;
  }
  if ((DAT_004778cc != 0) && (DAT_00468990 == 0)) {
    FUN_004262e6((byte *)s_release_back_screen_0046a030);
    (**(code **)(*DAT_004778a8 + 8))(DAT_004778a8);
    DAT_004778cc = 0;
  }
  if (DAT_004778c8 != 0) {
    FUN_004262e6((byte *)s_release_primary_surface_0046a048);
    (**(code **)(*DAT_004778a4 + 8))(DAT_004778a4);
    DAT_004778c8 = 0;
  }
  FUN_004355b0();
  return;
}


