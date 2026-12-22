
/* ==== FUN_00401a63 @ 00401a63 ==== 
 * signature: undefined __register FUN_00401a63(void)
 * body: 00401a63-00401a64
 */

void FUN_00401a63(void)

{
  if (DAT_00411041 != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  return;
}


