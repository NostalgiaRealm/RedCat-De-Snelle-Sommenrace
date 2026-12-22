
/* ==== FUN_00465a70 @ 00465a70 ==== 
 * signature: undefined __stdcall FUN_00465a70(void)
 * body: 00465a70-00465b74
 */

void FUN_00465a70(void)

{
  int iVar1;
  
  FUN_004714f0();
  FUN_0046c0c0();
  if (DAT_0050d678 != 0) {
    FUN_00471470();
    if (DAT_0050d67c != 0) {
      FUN_004659d0(s_Releasing_screen_004a11d0);
      (**(code **)(*DAT_0050d65c + 8))(DAT_0050d65c);
      DAT_0050d65c = (int *)0x0;
      DAT_0050d67c = 0;
    }
    if ((DAT_0050d680 != 0) && (DAT_004a0fd4 == 0)) {
      FUN_004659d0(s_Releasing_buffer_screen_004a11b4);
      (**(code **)(*DAT_0050d660 + 8))(DAT_0050d660);
      DAT_0050d660 = (int *)0x0;
      DAT_0050d680 = 0;
    }
    if (DAT_0050d684 != 0) {
      FUN_004659d0(s_Releasing_buffer_screen_004a11b4);
      (**(code **)(*DAT_0050d644 + 8))(DAT_0050d644);
      DAT_0050d644 = (int *)0x0;
      DAT_0050d684 = 0;
    }
    FUN_004659d0(s_Releasing_dd_object_004a119c);
    (**(code **)(*DAT_0050d640 + 8))(DAT_0050d640);
    DAT_0050d640 = (int *)0x0;
    DAT_0050d678 = 0;
  }
  FUN_004713b0();
  FUN_004659d0(s_post_quit_004a1190);
  PostMessageA(DAT_0050d654,0x10,0,0);
  iVar1 = FUN_0046ec60();
  while (iVar1 != 0) {
    iVar1 = FUN_0046ec60();
  }
  return;
}


