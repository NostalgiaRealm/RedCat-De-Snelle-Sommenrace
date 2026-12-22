
/* ==== FUN_00423bf0 @ 00423bf0 ==== 
 * signature: undefined __stdcall FUN_00423bf0(void)
 * body: 00423bf0-00423cf4
 */

void FUN_00423bf0(void)

{
  int iVar1;
  
  FUN_0042d830();
  FUN_0042a6f0();
  if (DAT_004734cc != 0) {
    FUN_0042d7b0();
    if (DAT_004734d0 != 0) {
      FUN_00423b10((byte *)s_Releasing_screen_00463ea8);
      (**(code **)(*DAT_004734ac + 8))(DAT_004734ac);
      DAT_004734ac = (int *)0x0;
      DAT_004734d0 = 0;
    }
    if ((DAT_004734d4 != 0) && (DAT_00463cc8 == 0)) {
      FUN_00423b10((byte *)s_Releasing_buffer_screen_00463e8c);
      (**(code **)(*DAT_004734b0 + 8))(DAT_004734b0);
      DAT_004734b0 = (int *)0x0;
      DAT_004734d4 = 0;
    }
    if (DAT_004734d8 != 0) {
      FUN_00423b10((byte *)s_Releasing_buffer_screen_00463e8c);
      (**(code **)(*DAT_00473490 + 8))(DAT_00473490);
      DAT_00473490 = (int *)0x0;
      DAT_004734d8 = 0;
    }
    FUN_00423b10((byte *)s_Releasing_dd_object_00463e74);
    (**(code **)(*DAT_0047348c + 8))(DAT_0047348c);
    DAT_0047348c = (int *)0x0;
    DAT_004734cc = 0;
  }
  FUN_0042f400();
  FUN_00423b10((byte *)s_post_quit_00463e68);
  PostMessageA(DAT_004734a4,0x10,0,0);
  iVar1 = FUN_00428140();
  while (iVar1 != 0) {
    iVar1 = FUN_00428140();
  }
  return;
}


