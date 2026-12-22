
/* ==== FUN_0046cae0 @ 0046cae0 ==== 
 * signature: undefined __stdcall FUN_0046cae0(void)
 * body: 0046cae0-0046cb50
 */

void FUN_0046cae0(void)

{
  if (DAT_00515698 != 0) {
    if (DAT_0051569c != 0) {
      DAT_0051569c = 0;
      (**(code **)(*DAT_00515690 + 0x20))(DAT_00515690);
      (**(code **)(*DAT_00515690 + 8))(DAT_00515690);
    }
    if (DAT_005156a0 != 0) {
      DAT_005156a0 = 0;
      (**(code **)(*DAT_00515588 + 0x20))(DAT_00515588);
      (**(code **)(*DAT_00515588 + 8))(DAT_00515588);
    }
    (**(code **)(*DAT_00515694 + 8))(DAT_00515694);
    DAT_00515698 = 0;
  }
  return;
}


