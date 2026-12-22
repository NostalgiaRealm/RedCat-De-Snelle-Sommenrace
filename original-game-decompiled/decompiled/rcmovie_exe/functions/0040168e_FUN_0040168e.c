
/* ==== FUN_0040168e @ 0040168e ==== 
 * signature: undefined __stdcall FUN_0040168e(void)
 * body: 0040168e-004017c9
 */

void FUN_0040168e(void)

{
  int iVar1;
  
  FUN_0040d0e0();
  FUN_0040ca90();
  if (DAT_0043841c != 0) {
    FUN_0040b868();
    if (DAT_00438420 != 0) {
      FUN_004014f6((byte *)s_Releasing_screen_0042c4e8);
      (**(code **)(*DAT_004383fc + 8))(DAT_004383fc);
      DAT_004383fc = (int *)0x0;
      DAT_00438420 = 0;
    }
    if ((DAT_00438424 != 0) && (DAT_0042c330 == 0)) {
      FUN_004014f6((byte *)s_Releasing_buffer_screen_0042c4fc);
      (**(code **)(*DAT_00438400 + 8))(DAT_00438400);
      DAT_00438400 = (int *)0x0;
      DAT_00438424 = 0;
    }
    if (DAT_00438428 != 0) {
      FUN_004014f6((byte *)s_Releasing_buffer_screen_0042c518);
      (**(code **)(*DAT_004383e0 + 8))(DAT_004383e0);
      DAT_004383e0 = (int *)0x0;
      DAT_00438428 = 0;
    }
    FUN_004014f6((byte *)s_Releasing_dd_object_0042c534);
    (**(code **)(*DAT_004383dc + 8))(DAT_004383dc);
    DAT_004383dc = (int *)0x0;
    DAT_0043841c = 0;
  }
  FUN_0040b492();
  FUN_004014f6((byte *)s_post_quit_0042c54c);
  PostMessageA(DAT_004383f4,0x10,0,0);
  do {
    iVar1 = FUN_0040a923();
  } while (iVar1 != 0);
  return;
}


