
/* ==== FUN_00411240 @ 00411240 ==== 
 * signature: undefined __stdcall FUN_00411240(void)
 * body: 00411240-00411359
 */

void FUN_00411240(void)

{
  FUN_0042d830();
  FUN_0042a6f0();
  if (DAT_004734cc != 0) {
    FUN_0042d7b0();
    if (DAT_004734d0 != 0) {
      FUN_00423b10((byte *)s_Releasing_screen_0045b0d4);
      (**(code **)(*DAT_004734ac + 8))(DAT_004734ac);
      DAT_004734ac = (int *)0x0;
      DAT_004734d0 = 0;
    }
    if ((DAT_004734d4 != 0) && (DAT_00463cc8 == 0)) {
      FUN_00423b10((byte *)s_Releasing_buffer_screen_0045b0e8);
      (**(code **)(*DAT_004734b0 + 8))(DAT_004734b0);
      DAT_004734b0 = (int *)0x0;
      DAT_004734d4 = 0;
    }
    if (DAT_004734d8 != 0) {
      FUN_00423b10((byte *)s_Releasing_buffer_screen_0045b104);
      (**(code **)(*DAT_00473490 + 8))(DAT_00473490);
      DAT_00473490 = (int *)0x0;
      DAT_004734d8 = 0;
    }
    FUN_00423b10((byte *)s_Releasing_dd_object_0045b120);
    (**(code **)(*DAT_0047348c + 8))(DAT_0047348c);
    DAT_0047348c = (int *)0x0;
    DAT_004734cc = 0;
  }
  FUN_00423b10((byte *)s_post_quit_0045b138);
  return;
}


