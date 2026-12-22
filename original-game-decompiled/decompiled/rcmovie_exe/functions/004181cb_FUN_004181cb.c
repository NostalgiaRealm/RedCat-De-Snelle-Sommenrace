
/* ==== FUN_004181cb @ 004181cb ==== 
 * signature: undefined __stdcall FUN_004181cb(void)
 * body: 004181cb-00418232
 */

void FUN_004181cb(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    if (*(int *)(&DAT_004357f0 + local_8 * 0x10) != 0) {
      DeleteObject(*(HGDIOBJ *)(&DAT_004357f0 + local_8 * 0x10));
      *(undefined4 *)(&DAT_004357f0 + local_8 * 0x10) = 0;
    }
  }
  DAT_0043dc70 = 0;
  DAT_004357e8 = 0xffffffff;
  return;
}


