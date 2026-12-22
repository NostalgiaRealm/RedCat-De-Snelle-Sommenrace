
/* ==== FUN_0042d7b0 @ 0042d7b0 ==== 
 * signature: undefined __stdcall FUN_0042d7b0(void)
 * body: 0042d7b0-0042d820
 */

void FUN_0042d7b0(void)

{
  if (DAT_00482944 != 0) {
    if (DAT_00482948 != 0) {
      DAT_00482948 = 0;
      (**(code **)(*DAT_0048293c + 0x20))(DAT_0048293c);
      (**(code **)(*DAT_0048293c + 8))(DAT_0048293c);
    }
    if (DAT_0048294c != 0) {
      DAT_0048294c = 0;
      (**(code **)(*DAT_00482838 + 0x20))(DAT_00482838);
      (**(code **)(*DAT_00482838 + 8))(DAT_00482838);
    }
    (**(code **)(*DAT_00482940 + 8))(DAT_00482940);
    DAT_00482944 = 0;
  }
  return;
}


