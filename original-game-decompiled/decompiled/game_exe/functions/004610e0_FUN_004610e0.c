
/* ==== FUN_004610e0 @ 004610e0 ==== 
 * signature: undefined __stdcall FUN_004610e0(void)
 * body: 004610e0-004611e4
 */

void FUN_004610e0(void)

{
  int iVar1;
  
  FUN_0046cb60();
  FUN_00467730();
  if (DAT_00505d00 != 0) {
    FUN_0046cae0();
    if (DAT_00505d04 != 0) {
      FUN_00461040(s_Releasing_screen_00499b18);
      (**(code **)(*DAT_00505ce4 + 8))(DAT_00505ce4);
      DAT_00505ce4 = (int *)0x0;
      DAT_00505d04 = 0;
    }
    if ((DAT_00505d08 != 0) && (DAT_0049991c == 0)) {
      FUN_00461040(s_Releasing_buffer_screen_00499afc);
      (**(code **)(*DAT_00505ce8 + 8))(DAT_00505ce8);
      DAT_00505ce8 = (int *)0x0;
      DAT_00505d08 = 0;
    }
    if (DAT_00505d0c != 0) {
      FUN_00461040(s_Releasing_buffer_screen_00499afc);
      (**(code **)(*DAT_00505ccc + 8))(DAT_00505ccc);
      DAT_00505ccc = (int *)0x0;
      DAT_00505d0c = 0;
    }
    FUN_00461040(s_Releasing_dd_object_00499ae4);
    (**(code **)(*DAT_00505cc8 + 8))(DAT_00505cc8);
    DAT_00505cc8 = (int *)0x0;
    DAT_00505d00 = 0;
  }
  FUN_0046ca20();
  FUN_00461040(s_post_quit_00499ad8);
  PostMessageA(DAT_00505cdc,0x10,0,0);
  iVar1 = FUN_0046a2d0();
  while (iVar1 != 0) {
    iVar1 = FUN_0046a2d0();
  }
  return;
}


