
/* ==== FUN_004800e0 @ 004800e0 ==== 
 * signature: undefined __stdcall FUN_004800e0(void)
 * body: 004800e0-004800fe
 */

void FUN_004800e0(void)

{
  if (DAT_00530b90 != 0) {
    (**(code **)(*DAT_00530b88 + 8))(DAT_00530b88);
    DAT_00530b90 = 0;
  }
  return;
}


