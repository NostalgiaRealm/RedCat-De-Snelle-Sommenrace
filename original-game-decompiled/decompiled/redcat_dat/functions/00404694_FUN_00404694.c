
/* ==== FUN_00404694 @ 00404694 ==== 
 * signature: undefined __stdcall FUN_00404694(void)
 * body: 00404694-004046cc
 */

void FUN_00404694(void)

{
  if ((DAT_00408cb8 == 1) || ((DAT_00408cb8 == 0 && (DAT_004082a4 == 1)))) {
    FUN_004046cd(0xfc);
    if (DAT_00408dd0 != (code *)0x0) {
      (*DAT_00408dd0)();
    }
    FUN_004046cd(0xff);
  }
  return;
}


