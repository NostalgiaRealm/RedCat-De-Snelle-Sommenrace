
/* ==== FUN_0040e05e @ 0040e05e ==== 
 * signature: int __stdcall FUN_0040e05e(void)
 * body: 0040e05e-0040e0c2
 */

int FUN_0040e05e(void)

{
  size_t _MaxCount;
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (9 < local_8) {
      return -1;
    }
    _MaxCount = _strlen(&DAT_00471d80 + local_8 * 0x4d);
    iVar1 = _strncmp(&DAT_00471d80 + local_8 * 0x4d,&DAT_0046e11c,_MaxCount);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


