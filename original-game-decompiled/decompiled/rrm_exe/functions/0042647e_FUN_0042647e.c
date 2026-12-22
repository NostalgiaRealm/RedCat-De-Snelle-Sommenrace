
/* ==== FUN_0042647e @ 0042647e ==== 
 * signature: undefined __stdcall FUN_0042647e(void)
 * body: 0042647e-004265b9
 */

void FUN_0042647e(void)

{
  int iVar1;
  
  FUN_00434d10();
  FUN_004346c0();
  if (DAT_004778c4 != 0) {
    FUN_00433498();
    if (DAT_004778c8 != 0) {
      FUN_004262e6((byte *)s_Releasing_screen_00468b48);
      (**(code **)(*DAT_004778a4 + 8))(DAT_004778a4);
      DAT_004778a4 = (int *)0x0;
      DAT_004778c8 = 0;
    }
    if ((DAT_004778cc != 0) && (DAT_00468990 == 0)) {
      FUN_004262e6((byte *)s_Releasing_buffer_screen_00468b5c);
      (**(code **)(*DAT_004778a8 + 8))(DAT_004778a8);
      DAT_004778a8 = (int *)0x0;
      DAT_004778cc = 0;
    }
    if (DAT_004778d0 != 0) {
      FUN_004262e6((byte *)s_Releasing_buffer_screen_00468b78);
      (**(code **)(*DAT_00477888 + 8))(DAT_00477888);
      DAT_00477888 = (int *)0x0;
      DAT_004778d0 = 0;
    }
    FUN_004262e6((byte *)s_Releasing_dd_object_00468b94);
    (**(code **)(*DAT_00477884 + 8))(DAT_00477884);
    DAT_00477884 = (int *)0x0;
    DAT_004778c4 = 0;
  }
  FUN_004330c2();
  FUN_004262e6((byte *)s_post_quit_00468bac);
  PostMessageA(DAT_0047789c,0x10,0,0);
  do {
    iVar1 = FUN_0042c163();
  } while (iVar1 != 0);
  return;
}


