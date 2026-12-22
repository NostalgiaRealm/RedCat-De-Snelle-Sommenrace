
/* ==== FUN_0040b868 @ 0040b868 ==== 
 * signature: undefined __stdcall FUN_0040b868(void)
 * body: 0040b868-0040b8ff
 */

void FUN_0040b868(void)

{
  if (DAT_0043d690 != 0) {
    if (DAT_0043d694 != 0) {
      DAT_0043d694 = 0;
      (**(code **)(*DAT_0043d688 + 0x20))(DAT_0043d688);
      (**(code **)(*DAT_0043d688 + 8))(DAT_0043d688);
    }
    if (DAT_0043d698 != 0) {
      DAT_0043d698 = 0;
      (**(code **)(*DAT_0043d580 + 0x20))(DAT_0043d580);
      (**(code **)(*DAT_0043d580 + 8))(DAT_0043d580);
    }
    (**(code **)(*DAT_0043d68c + 8))(DAT_0043d68c);
    DAT_0043d690 = 0;
  }
  return;
}


