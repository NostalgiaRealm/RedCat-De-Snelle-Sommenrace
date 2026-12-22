
/* ==== FUN_0043d90b @ 0043d90b ==== 
 * signature: undefined __stdcall FUN_0043d90b(void)
 * body: 0043d90b-0043d972
 */

void FUN_0043d90b(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    if (*(int *)(&DAT_00471fa0 + local_8 * 0x10) != 0) {
      DeleteObject(*(HGDIOBJ *)(&DAT_00471fa0 + local_8 * 0x10));
      *(undefined4 *)(&DAT_00471fa0 + local_8 * 0x10) = 0;
    }
  }
  DAT_0047d1c0 = 0;
  DAT_00471f98 = 0xffffffff;
  return;
}


