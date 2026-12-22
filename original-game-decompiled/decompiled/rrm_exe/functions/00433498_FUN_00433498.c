
/* ==== FUN_00433498 @ 00433498 ==== 
 * signature: undefined __stdcall FUN_00433498(void)
 * body: 00433498-0043352f
 */

void FUN_00433498(void)

{
  if (DAT_0047cb08 != 0) {
    if (DAT_0047cb0c != 0) {
      DAT_0047cb0c = 0;
      (**(code **)(*DAT_0047cb00 + 0x20))(DAT_0047cb00);
      (**(code **)(*DAT_0047cb00 + 8))(DAT_0047cb00);
    }
    if (DAT_0047cb10 != 0) {
      DAT_0047cb10 = 0;
      (**(code **)(*DAT_0047c9f8 + 0x20))(DAT_0047c9f8);
      (**(code **)(*DAT_0047c9f8 + 8))(DAT_0047c9f8);
    }
    (**(code **)(*DAT_0047cb04 + 8))(DAT_0047cb04);
    DAT_0047cb08 = 0;
  }
  return;
}


