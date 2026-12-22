
/* ==== FUN_10011114 @ 10011114 ==== 
 * signature: undefined __stdcall FUN_10011114(void)
 * body: 10011114-10011136
 */

void FUN_10011114(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_1002f9a0;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_1000ea83((LPVOID)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x1002faa0);
  return;
}


