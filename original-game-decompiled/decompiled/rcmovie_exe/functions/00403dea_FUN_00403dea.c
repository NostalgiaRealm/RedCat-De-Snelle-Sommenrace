
/* ==== FUN_00403dea @ 00403dea ==== 
 * signature: undefined __stdcall FUN_00403dea(void)
 * body: 00403dea-00403e8f
 */

void FUN_00403dea(void)

{
  if (DAT_00438428 != 0) {
    FUN_004014f6((byte *)s_release_buffer_screen_0042d9b8);
    (**(code **)(*DAT_004383e0 + 8))(DAT_004383e0);
    DAT_00438428 = 0;
  }
  if ((DAT_00438424 != 0) && (DAT_0042c330 == 0)) {
    FUN_004014f6((byte *)s_release_back_screen_0042d9d0);
    (**(code **)(*DAT_00438400 + 8))(DAT_00438400);
    DAT_00438424 = 0;
  }
  if (DAT_00438420 != 0) {
    FUN_004014f6((byte *)s_release_primary_surface_0042d9e8);
    (**(code **)(*DAT_004383fc + 8))(DAT_004383fc);
    DAT_00438420 = 0;
  }
  FUN_0040e730();
  return;
}


