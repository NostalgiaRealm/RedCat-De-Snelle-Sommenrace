
/* ==== FUN_00483616 @ 00483616 ==== 
 * signature: undefined __stdcall FUN_00483616(void)
 * body: 00483616-0048361f
 */

void FUN_00483616(void)

{
  int iVar1;
  
  FUN_0048f890();
  FUN_00489fc0();
  if (DAT_00530d8c != 0) {
    FUN_0048f810();
    if (DAT_00530d90 != 0) {
      FUN_00483530((byte *)s_Releasing_screen_004c4f70);
      (**(code **)(*DAT_00530d6c + 8))(DAT_00530d6c);
      DAT_00530d6c = (int *)0x0;
      DAT_00530d90 = 0;
    }
    if ((DAT_00530d94 != 0) && (DAT_004c4d68 == 0)) {
      FUN_00483530((byte *)s_Releasing_buffer_screen_004c4f54);
      (**(code **)(*DAT_00530d70 + 8))(DAT_00530d70);
      DAT_00530d70 = (int *)0x0;
      DAT_00530d94 = 0;
    }
    if (DAT_00530d98 != 0) {
      FUN_00483530((byte *)s_Releasing_buffer_screen_004c4f54);
      (**(code **)(*DAT_00530d50 + 8))(DAT_00530d50);
      DAT_00530d50 = (int *)0x0;
      DAT_00530d98 = 0;
    }
    FUN_00483530((byte *)s_Releasing_dd_object_004c4f3c);
    (**(code **)(*DAT_00530d4c + 8))(DAT_00530d4c);
    DAT_00530d4c = (int *)0x0;
    DAT_00530d8c = 0;
  }
  FUN_0048f750();
  FUN_00483530((byte *)s_post_quit_004c4f30);
  PostMessageA(DAT_00530d64,0x10,0,0);
  iVar1 = FUN_0048caf0();
  while (iVar1 != 0) {
    iVar1 = FUN_0048caf0();
  }
  return;
}


