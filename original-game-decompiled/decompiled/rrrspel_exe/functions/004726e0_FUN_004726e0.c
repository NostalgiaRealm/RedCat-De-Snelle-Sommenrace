
/* ==== FUN_004726e0 @ 004726e0 ==== 
 * signature: int __stdcall FUN_004726e0(void)
 * body: 004726e0-00472725
 */

int FUN_004726e0(void)

{
  int local_c;
  uint local_8;
  
  FUN_00477d70(&local_c);
  return ((local_c - DAT_0051d590) * 1000 - (DAT_0051d594 & 0xffff)) + (local_8 & 0xffff);
}


