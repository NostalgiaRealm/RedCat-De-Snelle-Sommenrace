
/* ==== FUN_0048f810 @ 0048f810 ==== 
 * signature: undefined __stdcall FUN_0048f810(void)
 * body: 0048f810-0048f880
 */

void FUN_0048f810(void)

{
  if (DAT_005405e0 != 0) {
    if (DAT_005405e4 != 0) {
      DAT_005405e4 = 0;
      (**(code **)(*DAT_005405d8 + 0x20))(DAT_005405d8);
      (**(code **)(*DAT_005405d8 + 8))(DAT_005405d8);
    }
    if (DAT_005405e8 != 0) {
      DAT_005405e8 = 0;
      (**(code **)(*DAT_005404d4 + 0x20))(DAT_005404d4);
      (**(code **)(*DAT_005404d4 + 8))(DAT_005404d4);
    }
    (**(code **)(*DAT_005405dc + 8))(DAT_005405dc);
    DAT_005405e0 = 0;
  }
  return;
}


