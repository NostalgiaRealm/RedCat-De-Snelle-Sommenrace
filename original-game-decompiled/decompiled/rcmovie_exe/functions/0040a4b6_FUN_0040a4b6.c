
/* ==== FUN_0040a4b6 @ 0040a4b6 ==== 
 * signature: undefined __stdcall FUN_0040a4b6(void)
 * body: 0040a4b6-0040a565
 */

void FUN_0040a4b6(void)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  do {
    if (0x13 < local_8) {
      return;
    }
    if ((*(int *)(&DAT_0043d438 + local_8 * 8) != -1) &&
       (iVar1 = FUN_00413340(*(uint *)(&DAT_0043d438 + local_8 * 8)), iVar1 != 0)) {
      if (*(int *)(&DAT_0043d43c + local_8 * 8) == 1) {
        DAT_0043d4e4 = 0;
        return;
      }
      if (*(int *)(&DAT_0043d43c + local_8 * 8) == 2) {
        DAT_0043d4e0 = (uint)(DAT_0043d4e0 == 0);
        return;
      }
      do {
        iVar1 = FUN_00413340(*(uint *)(&DAT_0043d438 + local_8 * 8));
      } while (iVar1 != 0);
    }
    local_8 = local_8 + 1;
  } while( true );
}


