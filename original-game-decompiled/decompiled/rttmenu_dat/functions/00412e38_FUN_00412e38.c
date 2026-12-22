
/* ==== FUN_00412e38 @ 00412e38 ==== 
 * signature: undefined __stdcall FUN_00412e38(void)
 * body: 00412e38-00412edf
 */

void FUN_00412e38(void)

{
  if (DAT_004720bc != (int *)0x0) {
    FUN_00423b10((byte *)s__s__d____Restoring_background_0045bba0);
    FUN_00427d40(DAT_004720bc,DAT_004734ac,0,0,200,DAT_004720b8,(byte)DAT_004720c0);
    FUN_00423b10((byte *)s__s__d____Releasing_surface_0045bbf4);
    (**(code **)(*DAT_004720bc + 8))(DAT_004720bc);
    DAT_004720bc = (int *)0x0;
  }
  return;
}


