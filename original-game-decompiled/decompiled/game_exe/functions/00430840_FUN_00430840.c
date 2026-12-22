
/* ==== FUN_00430840 @ 00430840 ==== 
 * signature: undefined __stdcall FUN_00430840(void)
 * body: 00430840-004308be
 */

void FUN_00430840(void)

{
  int iVar1;
  
  iVar1 = FUN_00427010(0);
  if (DAT_004d5828 == 0xfffffff) {
    DAT_004d6750 = 0;
    (&DAT_004d6680)[DAT_004d6754] = iVar1;
    DAT_004d6754 = DAT_004d6754 + 1;
    return;
  }
  if ((DAT_004d6754 < 0) || (9 < DAT_004d6754)) {
    FUN_004611f0(s__s___d__Index_current_time_check_0048eefc);
  }
  (&DAT_004d6680)[DAT_004d6754] = iVar1;
  DAT_004d6750 = iVar1 - (&DAT_004d66a8)[DAT_004d6754];
  DAT_004d6754 = DAT_004d6754 + 1;
  return;
}


