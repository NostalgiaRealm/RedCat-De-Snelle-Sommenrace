
/* ==== FUN_00490eb8 @ 00490eb8 ==== 
 * signature: undefined __stdcall FUN_00490eb8(void)
 * body: 00490eb8-00490eec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00490eb8(void)

{
  longlong lVar1;
  _FILETIME local_c;
  
  GetSystemTimeAsFileTime(&local_c);
  lVar1 = __allmul(local_c.dwHighDateTime,0,0,1);
  _DAT_00540b30 = lVar1 + (ulonglong)local_c.dwLowDateTime;
  return;
}


